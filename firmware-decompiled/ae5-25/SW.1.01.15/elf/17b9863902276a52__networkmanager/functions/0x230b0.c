// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_00017c9c、std::__cxx11::string::assign、std::__cxx11::string::append、FUN_00017d80，使用字符串 "DhcpController"，读写参数对象字段，返回处理结果。
// 名称：FUN_000230b0
// 地址：0x230b0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000230b0(undefined4 *param_1,string *param_2)

{
  string *psVar1;
  char *pcVar2;
  undefined1 auStack_40 [28];

  *param_1 = 0;
  std::__cxx11::string::string((string *)(param_1 + 1),param_2);
  param_1[7] = param_1 + 9;
  param_1[0xd] = param_1 + 0xf;
  param_1[0xe] = 0;
  param_1[0x13] = param_1 + 0x15;
  param_1[0x14] = 0;
  param_1[0x19] = param_1 + 0x1b;
  param_1[0x1a] = 0;
  param_1[0x1f] = param_1 + 0x21;
  param_1[0x20] = 0;
  param_1[0x25] = param_1 + 0x27;
  param_1[0x26] = 0;
  param_1[0x2b] = param_1 + 0x2d;
  param_1[0x2c] = 0;
  param_1[0x31] = param_1 + 0x33;
  param_1[0x32] = 0;
  param_1[0x37] = param_1 + 0x39;
  param_1[0x38] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_00017c9c(auStack_40,"DhcpController","DhcpController","DhcpdConfig",0);
  std::__cxx11::string::assign((char *)(param_1 + 7));
  std::__cxx11::string::assign((char *)(param_1 + 0xd));
  std::__cxx11::string::assign((char *)(param_1 + 0x13));
  psVar1 = (string *)std::__cxx11::string::assign((char *)(param_1 + 0x19));
  pcVar2 = (char *)std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(pcVar2);
  std::__cxx11::string::assign((char *)(param_1 + 0x1f));
  std::__cxx11::string::assign((char *)(param_1 + 0x25));
  std::__cxx11::string::assign((char *)(param_1 + 0x2b));
  std::__cxx11::string::assign((char *)(param_1 + 0x31));
  std::__cxx11::string::assign((char *)(param_1 + 0x37));
  FUN_00017d80(auStack_40);
  return param_1;
}
