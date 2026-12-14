// 功能：实现 notationDeclarations：处理相关业务逻辑；调用 QXmlStreamReader::notationDeclarations、FUN_415d4212、FUN_415d84ae，根据条件分支处理，返回处理结果。
// 名称：notationDeclarations
// 地址：0x415d445c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::notationDeclarations() const */

void QXmlStreamReader::notationDeclarations(void)

{
  int *in_r1;

  if (*(int *)(*in_r1 + 0xd0) != -1) {
    FUN_415d4212(*in_r1);
  }
  FUN_415d84ae();
  return;
}
