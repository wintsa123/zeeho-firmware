// 功能：BW2231 内嵌 QCA 补丁 0x25c4c，构造 60 字节临时记录，按需分配存储区，写入记录后更新总项数及分类计数。
// 名称：FUN_000ae3c0
// 地址：0xae3c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x25c4c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000ae3c0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint auStack_54 [16];

  if (((param_3 != 0) && (param_1 != (int *)0x0)) &&
     (iVar2 = FUN_000ae206(param_2,auStack_54,param_3,param_4,param_5), puVar1 = _DAT_000260f8,
     iVar2 != 0)) {
    if (*param_1 == 0) {
      iVar5 = (*(code *)*_DAT_000260f8)((uint)*(byte *)(param_1 + 2) * 0x3c);
      iVar2 = _DAT_000260fc;
      *param_1 = iVar5;
      iVar5 = (*(code *)*puVar1)(*(undefined1 *)(iVar2 + 4));
      param_1[1] = iVar5;
      if ((*param_1 != 0) && (iVar5 != 0)) {
        *(undefined1 *)((int)param_1 + 9) = 0;
        uVar6 = 0;
        func_0x000272c8(iVar5,*(byte *)(iVar2 + 4) + 3 & 0xfffffffc);
        goto LAB_00025d2a;
      }
    }
    else {
      uVar3 = (uint)*(byte *)((int)param_1 + 9);
      if (uVar3 < *(byte *)(param_1 + 2)) {
        uVar6 = 0;
        if (uVar3 != 0) {
          do {
            uVar4 = 0;
            do {
              uVar7 = *(uint *)(*param_1 + uVar6 * 0x3c + uVar4 * 4);
              if (auStack_54[uVar4] < uVar7) goto LAB_00025d2a;
            } while ((auStack_54[uVar4] <= uVar7) && (uVar4 = uVar4 + 1 & 0xff, uVar4 < 0xf));
            uVar6 = uVar6 + 1 & 0xff;
          } while (uVar6 < uVar3);
        }
LAB_00025d2a:
        if (uVar6 < *(byte *)((int)param_1 + 9)) {
          func_0x00027430(*param_1 + uVar6 * 0x3c + 0x3c,*param_1 + uVar6 * 0x3c,
                          (*(byte *)((int)param_1 + 9) - uVar6) * 0x3c);
        }
        func_0x000272a4(*param_1 + uVar6 * 0x3c,auStack_54,0x3c);
        *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + '\x01';
        *(char *)(param_1[1] + param_5) = *(char *)(param_1[1] + param_5) + '\x01';
        return uVar6;
      }
    }
  }
  return 0xff;
}
