// 功能：QByteArray：插入元素。
// 名称：insert
// 地址：0x414e453a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::insert(int, char const*) */

void __thiscall QByteArray::insert(QByteArray *this,int param_1,char *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_414e5162(param_2);
  FUN_414e44a6(this,param_1,param_2,uVar1);
  return;
}
