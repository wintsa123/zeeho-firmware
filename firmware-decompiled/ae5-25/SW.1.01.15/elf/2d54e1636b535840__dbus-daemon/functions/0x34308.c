// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003406c、FUN_000341bc、FUN_0003407c，操作全局量 DAT_0005987c、DAT_00059890，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034308
// 地址：0x34308
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00034308(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0003406c();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((DAT_0005987c == 0) && (iVar1 = FUN_000341bc(), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *param_1 = &DAT_00059890;
    }
    FUN_0003407c();
  }
  return uVar2;
}
