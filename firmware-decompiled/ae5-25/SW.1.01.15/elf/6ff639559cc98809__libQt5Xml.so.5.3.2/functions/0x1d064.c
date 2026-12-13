// 功能：功能未能确认；函数体调用了 FUN_00021d28。
// 名称：systemId
// 地址：0x1d064
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomEntity::systemId() const */

void QDomEntity::systemId(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x38);
    FUN_00021d28();
  }
  return;
}
