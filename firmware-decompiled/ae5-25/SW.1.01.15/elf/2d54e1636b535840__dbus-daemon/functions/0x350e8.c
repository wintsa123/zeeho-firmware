// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000291b8、FUN_000279b8、FUN_00027f6c、FUN_00026440，操作全局量 DAT_00046bf4，根据条件分支处理，返回处理结果。
// 名称：FUN_000350e8
// 地址：0x350e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000350e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000291b8();
  if (iVar1 != 0) {
    FUN_000279b8(iVar1,param_2);
    iVar2 = FUN_00027f6c(param_2,0x61,&DAT_00046bf4,param_3);
    if (iVar2 == 0) {
      FUN_00026440(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
