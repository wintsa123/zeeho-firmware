// 功能：实现 _IO_default_uflow：处理相关业务逻辑；调用 FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_default_uflow
// 地址：0x41dc19dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_default_uflow(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x98);
  if (0x5e7 < iVar3 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  uVar1 = (**(code **)(iVar3 + 0x10))(param_1);
  if (uVar1 != 0xffffffff) {
    pbVar2 = *(byte **)(param_1 + 4);
    *(byte **)(param_1 + 4) = pbVar2 + 1;
    uVar1 = (uint)*pbVar2;
  }
  return uVar1;
}
