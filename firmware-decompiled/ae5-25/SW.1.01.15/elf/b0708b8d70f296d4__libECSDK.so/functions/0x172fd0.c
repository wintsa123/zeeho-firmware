// 功能：CharReaderBuilder：按下标访问元素。
// 名称：operator[]
// 地址：0x172fd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::operator[](std::__cxx11::string) */

void Json::CharReaderBuilder::operator[](int param_1,string *param_2)

{
  Value::operator[]((Value *)(param_1 + 8),param_2);
  return;
}
