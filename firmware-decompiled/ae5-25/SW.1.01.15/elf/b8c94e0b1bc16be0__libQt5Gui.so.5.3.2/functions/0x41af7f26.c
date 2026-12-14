// 功能：实现 scaledClipRect：处理相关业务逻辑；调用 QImageReader::scaledClipRect，返回处理结果。
// 名称：scaledClipRect
// 地址：0x41af7f26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::scaledClipRect() const */

void QImageReader::scaledClipRect(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *in_r1;
  uVar1 = *(undefined4 *)(iVar3 + 0x30);
  uVar2 = *(undefined4 *)(iVar3 + 0x34);
  uVar4 = *(undefined4 *)(iVar3 + 0x38);
  *in_r0 = *(undefined4 *)(iVar3 + 0x2c);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
