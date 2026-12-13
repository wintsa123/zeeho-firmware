// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：contains
// 地址：0x20296
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::contains(QString const&) const */

bool QDomNamedNodeMap::contains(QString *param_1)

{
  int iVar1;

  if (*(int *)param_1 == 0) {
    return false;
  }
  iVar1 = FUN_00022264(*(int *)param_1 + 4);
  return iVar1 != 0;
}
