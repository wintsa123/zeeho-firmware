// 功能：实现 _IO_wdefault_uflow：处理相关业务逻辑；调用 FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_wdefault_uflow
// 地址：0x41dbb364
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_wdefault_uflow(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x98);
  if (0x5e7 < iVar2 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  iVar2 = (**(code **)(iVar2 + 0x10))(param_1);
  if (iVar2 != -1) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x5c);
    **(undefined4 **)(param_1 + 0x5c) = piVar1 + 1;
    iVar2 = *piVar1;
  }
  return iVar2;
}
