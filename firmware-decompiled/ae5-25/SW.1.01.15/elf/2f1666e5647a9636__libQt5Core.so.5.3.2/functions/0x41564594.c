// 功能：实现 fromAce：处理相关业务逻辑；调用 QUrl::fromAce、FUN_41501c00、FUN_41569074、FUN_414d7bdc，返回处理结果。
// 名称：fromAce
// 地址：0x41564594
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::fromAce(QByteArray const&) */

QByteArray * QUrl::fromAce(QByteArray *param_1)

{
  QByteArray *pQVar1;
  undefined1 auStack_14 [8];

  pQVar1 = param_1;
  FUN_41501c00(auStack_14);
  FUN_41569074(param_1,auStack_14,1,1,pQVar1);
  FUN_414d7bdc(auStack_14);
  return param_1;
}
