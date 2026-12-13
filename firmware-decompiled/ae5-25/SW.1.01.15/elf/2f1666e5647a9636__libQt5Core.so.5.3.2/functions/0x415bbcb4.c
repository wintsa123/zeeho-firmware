// 功能：功能未能确认；函数体调用了 FUN_415bc7b0。
// 名称：toUnicode
// 地址：0x415bbcb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDecoder::toUnicode(QByteArray const&) */

QByteArray * QTextDecoder::toUnicode(QByteArray *param_1)

{
  undefined4 *in_r1;
  int *in_r2;
  int iVar1;

  iVar1 = *in_r2;
  FUN_415bc7b0(param_1,*in_r1,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),in_r1 + 1);
  return param_1;
}
