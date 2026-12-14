// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00031dec、FUN_0002cfdc、FUN_0002ceb0、FUN_0002cfcc、FUN_0002b48c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b4b8
// 地址：0x2b4b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b4b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  thunk_FUN_00031dec();
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
  FUN_0002ceb0(iVar1,param_2,param_3);
  FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 0x30) = iVar1;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
  FUN_0002b48c(param_1);
  return;
}
