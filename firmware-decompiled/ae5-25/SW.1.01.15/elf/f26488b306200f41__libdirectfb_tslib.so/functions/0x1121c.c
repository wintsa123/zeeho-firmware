// 功能：功能未能确认；可见对 ts_open、ts_config 的调用。
// 名称：FUN_0001121c
// 地址：0x1121c
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001121c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = ts_open(param_1,0);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = ts_config();
    if (iVar2 != 0) {
      ts_close(iVar1);
      return 0;
    }
    ts_close(iVar1);
    uVar3 = 1;
  }
  return uVar3;
}
