// 功能：功能未能确认；可见调用方 QXmlStreamReader::~QXmlStreamReader。
// 名称：FUN_415d848c
// 地址：0x415d848c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d848c(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_415d313e();
  operator_delete(param_1);
  return;
}
