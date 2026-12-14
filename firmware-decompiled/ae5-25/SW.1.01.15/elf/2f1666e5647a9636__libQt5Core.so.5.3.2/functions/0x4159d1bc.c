// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4159cdca、QMetaObject::methodOffset，根据条件分支处理，返回处理结果。
// 名称：FUN_4159d1bc
// 地址：0x4159d1bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159d1bc(QMetaObject *param_1)

{
  int iVar1;
  int iVar2;
  QMetaObject *local_c;

  local_c = param_1;
  iVar1 = FUN_4159cdca(&local_c);
  if (-1 < iVar1) {
    iVar2 = QMetaObject::methodOffset(local_c);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}
