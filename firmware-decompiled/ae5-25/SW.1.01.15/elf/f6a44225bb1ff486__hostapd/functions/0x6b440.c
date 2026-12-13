// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x910 处的操作。
// 名称：FUN_0006b440
// 地址：0x6b440
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b440(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x910);
  if (iVar2 != 0) {
    FUN_000337a0(2,"DPP: Configuration exchange completed (ok=%d)",param_2,param_4,param_1,param_2,
                 param_3);
    FUN_00032538(0x6b205,param_1,0);
    FUN_00032538(&LAB_00069f30_1,param_1,0);
    FUN_00032538(0x69eb5,param_1,0);
    FUN_00032538(0x6b1db,param_1,0);
    if (((param_2 == 0) || (*(byte *)(iVar2 + 8) < 2)) || (*(int *)(iVar2 + 0x50) != 0)) {
      FUN_00069e9e(param_1);
      if (param_2 == 0) {
        pcVar1 = "DPP-CONF-FAILED ";
      }
      else {
        pcVar1 = "DPP-CONF-SENT ";
      }
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,pcVar1);
      FUN_0005cec4(*(undefined4 *)(param_1 + 0x910));
      *(undefined4 *)(param_1 + 0x910) = 0;
    }
    else {
      FUN_000337a0(2,"DPP: Wait for Configuration Result");
      *(undefined4 *)(iVar2 + 0x38c) = 1;
      FUN_00032538(&LAB_00069fac_1,param_1,0);
      FUN_0003247e(2,0,&LAB_00069fac_1,param_1,0);
    }
  }
  return;
}
