// 功能：实现 properties：处理相关业务逻辑；调用 QFontEngine::properties、QString::toUtf8_helper、convertToPostscriptFontFamilyName、FUN_41adc2cc、QByteArray::append，读写参数对象字段，返回处理结果。
// 名称：properties
// 地址：0x41b0ec30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::properties() const */

void QFontEngine::properties(void)

{
  QByteArray *in_r0;
  undefined4 uVar1;
  int *in_r1;
  code *pcVar2;
  uint in_fpscr;
  float fVar3;
  QFontEngine aQStack_30 [4];
  QString aQStack_2c [8];

  *(undefined4 *)(in_r0 + 8) = 0;
  *(undefined4 *)(in_r0 + 0xc) = 0;
  *(undefined4 **)in_r0 = &QArrayData::shared_null;
  *(undefined4 **)(in_r0 + 4) = &QArrayData::shared_null;
  *(undefined4 *)(in_r0 + 0x10) = 0;
  *(undefined4 *)(in_r0 + 0x14) = 0;
  *(undefined4 *)(in_r0 + 0x18) = 0;
  *(undefined4 *)(in_r0 + 0x1c) = 0;
  *(undefined4 *)(in_r0 + 0x20) = 0;
  *(undefined4 *)(in_r0 + 0x24) = 0;
  *(undefined4 *)(in_r0 + 0x28) = 0;
  *(undefined4 *)(in_r0 + 0x2c) = 0;
  *(undefined4 *)(in_r0 + 0x30) = 0;
  QString::toUtf8_helper(aQStack_2c);
  convertToPostscriptFontFamilyName(aQStack_30,(QByteArray *)aQStack_2c);
  FUN_41adc2cc(aQStack_2c);
  QByteArray::append((char)aQStack_30);
  QByteArray::number((uint)aQStack_2c,*(byte *)(in_r1 + 9) & 3);
  QByteArray::append((QByteArray *)aQStack_30);
  FUN_41adc2cc(aQStack_2c);
  QByteArray::append((char)aQStack_30);
  QByteArray::number((uint)aQStack_2c,*(byte *)((int)in_r1 + 0x23) & 0x7f);
  QByteArray::append((QByteArray *)aQStack_30);
  FUN_41adc2cc(aQStack_2c);
  QByteArray::operator=(in_r0,(QByteArray *)aQStack_30);
  uVar1 = (**(code **)(*in_r1 + 0x78))();
  pcVar2 = *(code **)(*in_r1 + 0x7c);
  *(undefined4 *)(in_r0 + 0x1c) = uVar1;
  uVar1 = (*pcVar2)();
  pcVar2 = *(code **)(*in_r1 + 0x80);
  *(undefined4 *)(in_r0 + 0x20) = uVar1;
  uVar1 = (*pcVar2)();
  *(undefined4 *)(in_r0 + 0x18) = *(undefined4 *)(in_r0 + 0x1c);
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(in_r0 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
  pcVar2 = *(code **)(*in_r1 + 0x94);
  *(undefined4 *)(in_r0 + 0x24) = uVar1;
  uVar1 = (*pcVar2)();
  *(float *)(in_r0 + 0xc) = -(fVar3 * 0.015625);
  *(undefined4 *)(in_r0 + 8) = 0;
  *(undefined4 *)(in_r0 + 0x28) = 0;
  *(int *)(in_r0 + 0x2c) = *(int *)(in_r0 + 0x1c);
  fVar3 = (float)VectorSignedToFloat(*(int *)(in_r0 + 0x1c) + *(int *)(in_r0 + 0x20),
                                     (byte)(in_fpscr >> 0x16) & 3);
  pcVar2 = *(code **)(*in_r1 + 0x8c);
  *(float *)(in_r0 + 0x14) = fVar3 * 0.015625;
  *(undefined4 *)(in_r0 + 0x10) = uVar1;
  uVar1 = (*pcVar2)();
  *(undefined4 *)(in_r0 + 0x30) = uVar1;
  FUN_41adc2cc(aQStack_30);
  return;
}
