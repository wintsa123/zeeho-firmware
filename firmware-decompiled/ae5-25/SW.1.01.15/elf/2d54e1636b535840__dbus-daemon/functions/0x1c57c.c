// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa04、FUN_0002cf8c、FUN_0002cdb8、FUN_0002cdbc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c57c
// 地址：0x1c57c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c57c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0002fa04();
  iVar1 = FUN_0002cf8c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0002cdb8(uVar2,0);
    FUN_0002cdbc(uVar2,1);
    return;
  }
  return;
}
