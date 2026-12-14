// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021e0e、FUN_00022e74、FUN_00022ea8、FUN_00022f08、FUN_00021de4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000221a4
// 地址：0x221a4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000221a4(int param_1)

{
  int iVar1;
  int iStack_20;
  undefined4 *local_1c [3];

  iVar1 = FUN_00021e0e();
  iStack_20 = iVar1;
  local_1c[0] = (undefined4 *)param_1;
  FUN_00022e74(&iStack_20,iVar1 + 8);
  if (param_1 == 0) {
    local_1c[0] = &QArrayData::shared_null;
  }
  else {
    local_1c[0] = *(undefined4 **)(param_1 + 0x10);
    FUN_00022ea8();
  }
  QString::operator=((QString *)(iVar1 + 0xc),(QString *)local_1c);
  FUN_00022f08((QString *)local_1c);
  FUN_00021de4(&iStack_20);
  return;
}
