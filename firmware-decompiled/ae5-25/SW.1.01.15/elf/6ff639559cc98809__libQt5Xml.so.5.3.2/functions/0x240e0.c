// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// 名称：reset
// 地址：0x240e0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::reset() */

void __thiscall QXmlNamespaceSupport::reset(QXmlNamespaceSupport *this)

{
  void *pvVar1;
  void *pvVar2;

  pvVar1 = operator_new(8);
  FUN_0002a258();
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    FUN_0002a0e6((int)pvVar2 + 4);
    FUN_0002a0fc(pvVar2);
    operator_delete(pvVar2);
  }
  *(void **)this = pvVar1;
  return;
}
