// 功能：实现 fromEncoded：处理相关业务逻辑；调用 QUrl::fromEncoded、FUN_414f54e2、QUrl、FUN_414d7bdc，返回处理结果。
// 名称：fromEncoded
// 地址：0x41565940
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::fromEncoded(QByteArray const&, QUrl::ParsingMode) */

QUrl * __thiscall QUrl::fromEncoded(QUrl *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  int *piStack_14;

  iVar1 = *param_1;
  piStack_14 = param_1;
  FUN_414f54e2(&piStack_14,*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4),iVar1,this);
  QUrl(this,&piStack_14,param_3);
  FUN_414d7bdc(&piStack_14);
  return this;
}
