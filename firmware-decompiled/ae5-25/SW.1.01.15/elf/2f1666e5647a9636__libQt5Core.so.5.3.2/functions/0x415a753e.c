// 功能：QMetaEnumBuilder：添加 Key。
// 名称：addKey
// 地址：0x415a753e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnumBuilder::addKey(QByteArray const&, int) */

undefined4 __thiscall
QMetaEnumBuilder::addKey(QMetaEnumBuilder *this,QByteArray *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  int iStack_18;

  local_1c = param_2;
  iStack_18 = param_2;
  iVar1 = d_func();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_415a7dcc(iVar1 + 8);
    FUN_414e5288(iVar1 + 8,param_1);
    FUN_415a8786(iVar1 + 0xc,&local_1c);
  }
  return uVar2;
}
