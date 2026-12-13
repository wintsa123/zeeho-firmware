// 功能：功能未能确认；可见对 sqlite3_initialize 的调用。
// 名称：sqlite3_malloc64
// 地址：0x29af8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_malloc64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = sqlite3_initialize();
  if (iVar1 == 0) {
    uVar2 = FUN_0001c430(param_1,param_2,extraout_r2,param_4);
    return uVar2;
  }
  return 0;
}
