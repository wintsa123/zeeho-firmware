// 功能：从用户输入字符串解析有符号长整数：处理负号、调用 simple_strtoul，并校验分隔符属于集合，成功更新缓冲区游标。
// 名称：proc_get_long.constprop.0
// 地址：0xc0422964
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_get_long_constprop_0
          (int *param_1,uint *param_2,undefined4 *param_3,undefined1 *param_4,void *param_5,
          byte *param_6)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  byte *pbStack_3c;
  byte abStack_36 [22];

  uVar4 = *param_2;
  if (uVar4 != 0) {
    uVar5 = uVar4;
    if (0x14 < (int)uVar4) {
      uVar5 = 0x15;
    }
    mmiocpy(abStack_36,(void *)*param_1,uVar5);
    abStack_36[uVar5] = 0;
    uVar5 = (uint)abStack_36[0];
    if (uVar5 == 0x2d && 1 < uVar4) {
      pbStack_3c = abStack_36 + 1;
      uVar5 = (uint)abStack_36[1];
      *param_4 = 1;
    }
    else {
      *param_4 = 0;
      pbStack_3c = abStack_36;
    }
    if (uVar5 - 0x30 < 10) {
      uVar2 = simple_strtoul(pbStack_3c,&pbStack_3c,0);
      *param_3 = uVar2;
      uVar4 = (int)pbStack_3c - (int)abStack_36;
      if (uVar4 != 0x15) {
        if (uVar4 < *param_2) {
          bVar1 = *pbStack_3c;
          pvVar3 = memchr(param_5,(uint)bVar1,3);
          if (pvVar3 == (void *)0x0) {
            return 0xffffffea;
          }
          if (param_6 != (byte *)0x0) {
            *param_6 = bVar1;
          }
        }
        *param_1 = *param_1 + uVar4;
        *param_2 = *param_2 - uVar4;
        return 0;
      }
    }
  }
  return 0xffffffea;
}
