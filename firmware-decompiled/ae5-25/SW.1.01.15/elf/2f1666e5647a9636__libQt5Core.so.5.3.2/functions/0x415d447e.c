// 功能：实现 entityDeclarations：处理相关业务逻辑；调用 QXmlStreamReader::entityDeclarations、FUN_415d4212、FUN_415d86f0，根据条件分支处理，返回处理结果。
// 名称：entityDeclarations
// 地址：0x415d447e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::entityDeclarations() const */

void QXmlStreamReader::entityDeclarations(void)

{
  int *in_r1;

  if (*(int *)(*in_r1 + 0xe4) != -1) {
    FUN_415d4212(*in_r1);
  }
  FUN_415d86f0();
  return;
}
