// 功能：QCryptographicHash：添加 数据。
// 名称：addData
// 地址：0x414f0cec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCryptographicHash::addData(QByteArray const&) */

void __thiscall QCryptographicHash::addData(QCryptographicHash *this,QByteArray *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  addData(this,(char *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4));
  return;
}
