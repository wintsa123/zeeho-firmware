// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be95c、FUN_001bd148、std::__cxx11::string::~string、FUN_001bd7d4，使用字符串 "opType"，并访问全局量 DAT_0025e0fc，读写参数对象字段。
// 名称：FUN_00221ffc
// 地址：0x221ffc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00221ffc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  uVar1 = FUN_001be95c(param_2,"opType");
  FUN_001bd148(asStack_b8,uVar1);
  std::__cxx11::string::operator=((string *)(param_1 + 0x70),asStack_b8);
  std::__cxx11::string::~string(asStack_b8);
  uVar1 = FUN_001be95c(param_2,"uploadID");
  FUN_001bd148(asStack_a0,uVar1);
  std::__cxx11::string::operator=((string *)(param_1 + 0x88),asStack_a0);
  std::__cxx11::string::~string(asStack_a0);
  uVar1 = FUN_001be95c(param_2,"filePath");
  FUN_001bd148(asStack_88,uVar1);
  std::__cxx11::string::operator=((string *)(param_1 + 0xa0),asStack_88);
  std::__cxx11::string::~string(asStack_88);
  uVar1 = FUN_001be95c(param_2,"bucket");
  FUN_001bd148(asStack_70,uVar1);
  std::__cxx11::string::operator=((string *)(param_1 + 0xb8),asStack_70);
  std::__cxx11::string::~string(asStack_70);
  uVar1 = FUN_001be95c(param_2,&DAT_0025e0fc);
  FUN_001bd148(asStack_58,uVar1);
  std::__cxx11::string::operator=((string *)(param_1 + 0xd0),asStack_58);
  std::__cxx11::string::~string(asStack_58);
  uVar1 = FUN_001be95c(param_2,&DAT_0025e100);
  uVar2 = FUN_001bd7d4(uVar1);
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  uVar1 = FUN_001be95c(param_2,"mtime");
  FUN_001bd148(asStack_40,uVar1);
  std::__cxx11::string::operator=((string *)(param_1 + 0xe8),asStack_40);
  std::__cxx11::string::~string(asStack_40);
  uVar1 = FUN_001be95c(param_2,"partSize");
  uVar2 = FUN_001bd7d4(uVar1);
  *(undefined8 *)(param_1 + 0x108) = uVar2;
  uVar1 = FUN_001be95c(param_2,"md5Sum");
  FUN_001bd148(asStack_28,uVar1);
  std::__cxx11::string::operator=((string *)(param_1 + 0x110),asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return;
}
