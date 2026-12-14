// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、std::__cxx11::string::assign、FUN_00022a30、FUN_00022c70、FUN_00017d80，使用字符串 "WifiConfig"，读写参数对象字段，返回处理结果。
// 名称：FUN_00022e14
// 地址：0x22e14
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_00022e14(int param_1)

{
  undefined1 auStack_30 [28];

  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x18) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x3c) = param_1 + 0x34;
  *(int *)(param_1 + 0x40) = param_1 + 0x34;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(int *)(param_1 + 0x54) = param_1 + 0x4c;
  *(int *)(param_1 + 0x58) = param_1 + 0x4c;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(int *)(param_1 + 0x60) = param_1 + 0x68;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  FUN_00017c9c(auStack_30,"WifiConfig","WifiConfig","WifiConfig",0);
  std::__cxx11::string::assign((char *)(param_1 + 0x18));
  FUN_00022a30(param_1);
  std::__cxx11::string::assign((char *)(param_1 + 0x60));
  FUN_00022c70(param_1);
  FUN_00017d80(auStack_30);
  return param_1;
}
