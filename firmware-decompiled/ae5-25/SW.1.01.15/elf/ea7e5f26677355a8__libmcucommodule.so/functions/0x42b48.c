// 功能：功能未能确认；函数体调用了 FUN_00041e78。
// 名称：deref
// 地址：0x42b48
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MCUCOMModule>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<MCUCOMModule>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_00041e78();
  return;
}
