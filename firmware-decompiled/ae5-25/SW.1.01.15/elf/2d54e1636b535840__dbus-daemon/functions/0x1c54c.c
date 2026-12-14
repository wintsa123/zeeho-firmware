// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9b8、FUN_0002cf8c、FUN_0002cdb8、FUN_0002cdbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c54c
// 地址：0x1c54c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001c54c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002f9b8();
  if ((iVar1 == 0) || (iVar2 = FUN_0002cf8c(*(undefined4 *)(param_1 + 4)), iVar2 != 0)) {
    return iVar1;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  FUN_0002cdb8(uVar3,0);
  FUN_0002cdbc(uVar3,1);
  return iVar1;
}
