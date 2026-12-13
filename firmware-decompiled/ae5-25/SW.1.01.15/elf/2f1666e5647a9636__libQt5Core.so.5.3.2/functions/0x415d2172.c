// 功能：功能未能确认。
// 名称：prefix
// 地址：0x415d2172
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::prefix() const */

void QXmlStreamReader::prefix(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *in_r1;
  *in_r0 = *(undefined4 *)(iVar1 + 0xfc);
  uVar2 = *(undefined4 *)(iVar1 + 0x104);
  in_r0[1] = *(undefined4 *)(iVar1 + 0x100);
  in_r0[2] = uVar2;
  return;
}
