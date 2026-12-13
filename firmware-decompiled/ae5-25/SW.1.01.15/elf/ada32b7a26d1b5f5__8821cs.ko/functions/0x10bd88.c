// 功能：功能未能确认；可见对 rtw_mdelay_os 的调用。
// 名称：FUN_0010bd88
// 地址：0x10bd88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_0010bd88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = 0;
  do {
    uVar1 = (**(code **)(param_1 + 0x370))
                      (param_1,0x1703,param_3,*(code **)(param_1 + 0x370),param_4);
    if ((uVar1 & 0x20) != 0) {
      return iVar2;
    }
    rtw_mdelay_os(10);
    iVar2 = iVar2 + 1;
    param_3 = extraout_r2;
  } while (iVar2 != 10);
  return 10;
}
