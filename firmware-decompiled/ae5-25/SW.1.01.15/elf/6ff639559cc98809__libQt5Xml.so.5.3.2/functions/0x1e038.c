// 功能：实现 text：处理相关业务逻辑；调用 QDomElement::text、FUN_0001dfce，根据条件分支处理，返回处理结果。
// 名称：text
// 地址：0x1e038
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::text() const */

void QDomElement::text(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    FUN_0001dfce();
  }
  return;
}
