// 功能：析构 QDomNamedNodeMap 对象。
// 名称：~QDomNamedNodeMap
// 地址：0x1f766
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::~QDomNamedNodeMap() */

QDomNamedNodeMap * __thiscall QDomNamedNodeMap::~QDomNamedNodeMap(QDomNamedNodeMap *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_00021d8c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_0001f724(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
