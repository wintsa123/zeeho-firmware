// 功能：功能未能确认；函数体调用了 FUN_0003406c、FUN_000342b4。
// 名称：FUN_00034344
// 地址：0x34344
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00034344(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_14 [2];

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_000342b4();
  if (((iVar1 == 0) || (iVar1 = FUN_000341a8(iVar1,param_1,local_14,0), iVar1 == 0)) ||
     (iVar1 = FUN_00030b60(param_2,*(undefined4 *)(local_14[0] + 0x14)), iVar1 == 0)) {
    FUN_0003407c();
    return 0;
  }
  FUN_0003407c();
  return 1;
}
