// 功能：实现 text：处理相关业务逻辑；调用 QXmlStreamReader::text，返回处理结果。
// 名称：text
// 地址：0x415d2038
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::text() const */

void QXmlStreamReader::text(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *in_r1;
  *in_r0 = *(undefined4 *)(iVar1 + 0xf0);
  uVar2 = *(undefined4 *)(iVar1 + 0xf8);
  in_r0[1] = *(undefined4 *)(iVar1 + 0xf4);
  in_r0[2] = uVar2;
  return;
}
