// 功能：功能未能确认。
// 名称：namespaceUri
// 地址：0x415d2146
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::namespaceUri() const */

void QXmlStreamReader::namespaceUri(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *in_r1;
  *in_r0 = *(undefined4 *)(iVar1 + 0x108);
  uVar2 = *(undefined4 *)(iVar1 + 0x110);
  in_r0[1] = *(undefined4 *)(iVar1 + 0x10c);
  in_r0[2] = uVar2;
  return;
}
