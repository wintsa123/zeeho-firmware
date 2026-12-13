// 功能：功能未能确认；函数体调用了 FUN_00034e24、FUN_00072284。
// 名称：FUN_000722fc
// 地址：0x722fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

undefined4 FUN_000722fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 7;
  iVar1 = FUN_00034e24(param_1,param_3);
  if (iVar1 != 0) {
    uVar2 = FUN_00072284(param_1,param_2,iVar1);
    FUN_0001cfe0(param_1,iVar1);
  }
  return uVar2;
}
