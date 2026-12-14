// 功能：菜单文本翻译辅助：把 QString 转为 UTF-8 的 std::string 后调用 QCoreApplication::translate("TrMenu", 文本) 返回翻译后的 QString。
// 名称：FUN_0011176c
// 地址：0x11176c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

uint * FUN_0011176c(uint *param_1)

{
  uint extraout_r3;
  char *pcVar1;
  char *pcVar2;
  int local_40;
  undefined4 *local_3c;
  uint *local_38;
  uint local_34;
  uint local_30 [4];

  QString::toUtf8_helper((QString *)&local_40);
  local_38 = local_30;
  pcVar1 = (char *)(*(int *)(local_40 + 0xc) + local_40);
  local_3c = *(undefined4 **)(local_40 + 4);
  pcVar2 = pcVar1 + (int)local_3c;
  if ((pcVar1 == (char *)0x0) && (pcVar2 != (char *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QByteArray::~QByteArray((QByteArray *)&local_40);
    __cxa_end_cleanup();
    local_3c = (undefined4 *)extraout_r3;
  }
  if (0xf < local_3c) {
    local_38 = (uint *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = (uint)local_3c;
  }
  std::__cxx11::string::_S_copy_chars((char *)local_38,pcVar1,pcVar2);
  local_34 = (uint)local_3c;
  *(undefined1 *)((int)local_38 + (int)local_3c) = 0;
  QByteArray::~QByteArray((QByteArray *)&local_40);
  QCoreApplication::translate((char *)&local_3c,"TrMenu",(char *)local_38,0);
  *param_1 = (uint)local_3c;
  local_3c = &QArrayData::shared_null;
  QString::~QString((QString *)&local_3c);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
