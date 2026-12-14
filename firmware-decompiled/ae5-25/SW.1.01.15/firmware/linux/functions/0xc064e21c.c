// 功能：校验用户下发的 xt match 描述：按名称与协议族匹配 match，核对 matchsize/revision 与 hooks 掩码，调用 match 的 checkentry 回调验证参数，失败打印原因并返回 -EINVAL/-ENOENT，hook 不匹配时用 textify_hooks 输出。
// 名称：xt_check_match
// 地址：0xc064e21c
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_check_match(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *__s1;
  undefined4 uVar6;
  char *__s2;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [68];

  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(int *)(iVar4 + 0x3c) + 7U & 0xfffffff8;
  if (*(int *)(iVar4 + 0x3c) == -1 || uVar5 == param_2) {
    __s1 = *(char **)(iVar4 + 0x38);
    if (__s1 != (char *)0x0) {
      __s2 = *(char **)(param_1 + 4);
      iVar1 = strcmp(__s1,__s2);
      if (iVar1 != 0) {
        printk(&DAT_c07861bc,*(undefined4 *)(&DAT_c06f9424 + (uint)*(byte *)(param_1 + 0x18) * 4),
               iVar4 + 8,__s1,__s2);
        return -0x16;
      }
    }
    if ((*(uint *)(iVar4 + 0x40) == 0) ||
       ((*(uint *)(param_1 + 0x14) & ~*(uint *)(iVar4 + 0x40)) == 0)) {
      if (*(ushort *)(iVar4 + 0x44) != 0) {
        if (param_3 != *(ushort *)(iVar4 + 0x44)) {
          param_4 = param_4 | 1;
        }
        if (param_4 != 0) {
          printk(&DAT_c0786250,*(undefined4 *)(&DAT_c06f9424 + (uint)*(byte *)(param_1 + 0x18) * 4),
                 iVar4 + 8);
          return -0x16;
        }
      }
      if (*(code **)(iVar4 + 0x2c) != (code *)0x0) {
        iVar4 = (**(code **)(iVar4 + 0x2c))(param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
        if (iVar4 != 0) {
          return -5;
        }
      }
      iVar4 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(&DAT_c06f9424 + (uint)*(byte *)(param_1 + 0x18) * 4);
      uVar2 = textify_hooks_constprop_0(auStack_a0);
      uVar3 = textify_hooks_constprop_0
                        (auStack_60,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x40),
                         *(undefined1 *)(param_1 + 0x18));
      printk(&DAT_c0786200,uVar6,iVar4 + 8,uVar2,uVar3);
      iVar4 = -0x16;
    }
  }
  else {
    printk(&DAT_c0786170,*(undefined4 *)(&DAT_c06f9424 + (uint)*(byte *)(param_1 + 0x18) * 4),
           iVar4 + 8,*(undefined1 *)(iVar4 + 0x25),uVar5,param_2);
    iVar4 = -0x16;
  }
  return iVar4;
}
