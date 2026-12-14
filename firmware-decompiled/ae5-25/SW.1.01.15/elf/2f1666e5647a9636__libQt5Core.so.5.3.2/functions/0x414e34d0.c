// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QByteArray::count、FUN_414e5162、fromRawData、FUN_414d7bbc，返回处理结果。
// 名称：count
// 地址：0x414e34d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::count(char const*) const */

undefined4 __thiscall QByteArray::count(QByteArray *this,char *param_1)

{
  undefined4 uVar1;
  char *pcStack_14;

  pcStack_14 = param_1;
  FUN_414e5162(param_1);
  fromRawData((char *)&pcStack_14,(int)param_1);
  uVar1 = count(this,(QByteArray *)&pcStack_14);
  FUN_414d7bbc((QByteArray *)&pcStack_14);
  return uVar1;
}
