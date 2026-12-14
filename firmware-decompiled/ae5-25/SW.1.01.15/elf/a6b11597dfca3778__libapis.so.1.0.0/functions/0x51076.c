// 功能：QString 转 std::string：先调 toUtf8_helper 得到 QByteArray，再由其字节内容构造 std::__cxx11::string 并释放 QByteArray。
// 名称：toStdString[abi:cxx11]
// 地址：0x51076
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::toStdString[abi:cxx11]() const */

void QString::toStdString_abi_cxx11_(void)

{
  int *in_r0;
  QString local_14 [8];

  ::QString::toUtf8_helper(local_14);
  *in_r0 = (int)(in_r0 + 2);
  std::__cxx11::string::_M_construct<char_const*>();
  QByteArray::~QByteArray((QByteArray *)local_14);
  return;
}
