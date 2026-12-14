// 功能：实现 contains：处理相关业务逻辑；调用 QDomNamedNodeMap::contains、FUN_00022264，根据条件分支处理，读写参数对象字段，返回处理结果。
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
