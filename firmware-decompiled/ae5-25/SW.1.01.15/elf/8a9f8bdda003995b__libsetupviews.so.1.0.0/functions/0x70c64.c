// 功能：QString::toStdString[abi:cxx11]：把 QString 经 toUtf8 转为 QByteArray 并构造成 std::string（超短串优化阈值 0xf 时堆分配），空指针长度异常抛 logic_error。
// 名称：toStdString[abi:cxx11]
// 地址：0x70c64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::toStdString[abi:cxx11]() const */

void QString::toStdString_abi_cxx11_(void)

{
  uint *in_r0;
  uint uVar1;
  uint extraout_r3;
  char *pcVar2;
  char *pcVar3;
  uint *local_20;
  uint local_1c [2];

  local_20 = in_r0;
  ::QString::toUtf8_helper((QString *)&local_20);
  pcVar2 = (char *)(local_20[3] + (int)local_20);
  local_1c[0] = local_20[1];
  *in_r0 = (uint)(in_r0 + 2);
  pcVar3 = pcVar2 + local_1c[0];
  if ((pcVar2 == (char *)0x0) && (pcVar3 != (char *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QByteArray::~QByteArray((QByteArray *)&local_20);
    __cxa_end_cleanup();
    local_1c[0] = extraout_r3;
  }
  if (0xf < local_1c[0]) {
    uVar1 = std::__cxx11::string::_M_create(in_r0,(uint)local_1c);
    *in_r0 = uVar1;
    in_r0[2] = local_1c[0];
  }
  std::__cxx11::string::_S_copy_chars((char *)*in_r0,pcVar2,pcVar3);
  in_r0[1] = local_1c[0];
  *(undefined1 *)(*in_r0 + local_1c[0]) = 0;
  QByteArray::~QByteArray((QByteArray *)&local_20);
  return;
}
