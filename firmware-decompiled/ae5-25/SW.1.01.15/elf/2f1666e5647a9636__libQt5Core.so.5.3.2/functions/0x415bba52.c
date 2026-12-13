// 功能：功能未能确认；可见函数指针操作。
// 名称：toUnicode
// 地址：0x415bba52
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::toUnicode(QByteArray const&) const */

QByteArray * QTextCodec::toUnicode(QByteArray *param_1)

{
  int *in_r1;
  int *in_r2;
  int iVar1;

  iVar1 = *in_r2;
  (**(code **)(*in_r1 + 0xc))
            (param_1,in_r1,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0);
  return param_1;
}
