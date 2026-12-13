// 功能：QTextCodec：设置 CodecForLocale。
// 名称：setCodecForLocale
// 地址：0x415bba26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::setCodecForLocale(QTextCodec*) */

void QTextCodec::setCodecForLocale(QTextCodec *param_1)

{
  int iVar1;

  iVar1 = FUN_415b78b8();
  DataMemoryBarrier(0x1f);
  *(QTextCodec **)(iVar1 + 0xc) = param_1;
  return;
}
