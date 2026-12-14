// 功能：实现 tagName：处理相关业务逻辑；调用 QDomElement::tagName、FUN_00021d28，根据条件分支处理，返回处理结果。
// 名称：tagName
// 地址：0x1ce04
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::tagName() const */

void QDomElement::tagName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x1c);
    FUN_00021d28();
  }
  return;
}
