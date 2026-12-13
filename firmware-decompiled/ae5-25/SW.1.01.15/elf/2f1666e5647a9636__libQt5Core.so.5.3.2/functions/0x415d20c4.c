// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：errorString
// 地址：0x415d20c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::errorString() const */

void QXmlStreamReader::errorString(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(int *)(*in_r1 + 0x7c) == 1) {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x84);
    FUN_414d5462();
  }
  else {
    *in_r0 = QArrayData::shared_null;
  }
  return;
}
