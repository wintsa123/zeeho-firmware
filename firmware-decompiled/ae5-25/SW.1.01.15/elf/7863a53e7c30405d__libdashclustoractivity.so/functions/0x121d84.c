// 功能：PhoneBookListModel：读取 TelNumByIndex。
// 名称：getTelNumByIndex
// 地址：0x121d84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::getTelNumByIndex(int) const */

int PhoneBookListModel::getTelNumByIndex(int param_1)

{
  getTelNameByIndex(param_1);
  return param_1;
}
