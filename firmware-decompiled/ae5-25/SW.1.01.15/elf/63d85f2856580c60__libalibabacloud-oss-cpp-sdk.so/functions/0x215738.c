// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002256da、std::fstream::is_open、FUN_001bc4d0、FUN_001bacea、std::__cxx11::string::string，使用字符串 "opType"，并访问全局量 DAT_0025d7fc，根据条件分支处理。
// 名称：FUN_00215738
// 地址：0x215738
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00215738(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined8 uVar5;
  undefined1 auStack_128 [32];
  string asStack_108 [24];
  undefined1 auStack_f0 [24];
  __shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d8 [8];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  iVar3 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_002256da(a_Stack_d8,param_1 + 2,param_1 + 8,8);
  std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (a_Stack_d8);
  iVar3 = std::fstream::is_open();
  if (iVar3 != 0) {
    FUN_001bc4d0(auStack_f0,0);
    FUN_001bacea(auStack_128);
    std::__cxx11::string::string(asStack_108);
    uVar4 = std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator*
                      (a_Stack_d8);
    cVar2 = FUN_001bb6fc(auStack_128,uVar4,auStack_f0,asStack_108);
    if (cVar2 == '\x01') {
      uVar4 = FUN_001be9de(auStack_f0,"opType");
      FUN_001bd148(asStack_d0,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0x76),asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      uVar4 = FUN_001be9de(auStack_f0,"uploadID");
      FUN_001bd148(asStack_b8,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0x7c),asStack_b8);
      std::__cxx11::string::~string(asStack_b8);
      uVar4 = FUN_001be9de(auStack_f0,"srcBucket");
      FUN_001bd148(asStack_a0,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0x82),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      uVar4 = FUN_001be9de(auStack_f0,"srcKey");
      FUN_001bd148(asStack_88,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0x88),asStack_88);
      std::__cxx11::string::~string(asStack_88);
      uVar4 = FUN_001be9de(auStack_f0,"bucket");
      FUN_001bd148(asStack_70,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0x8e),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      uVar4 = FUN_001be9de(auStack_f0,&DAT_0025d7fc);
      FUN_001bd148(asStack_58,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0x94),asStack_58);
      std::__cxx11::string::~string(asStack_58);
      uVar4 = FUN_001be9de(auStack_f0,&DAT_0025d808);
      uVar5 = FUN_001bd7d4(uVar4);
      *(undefined8 *)(param_1 + 0xa0) = uVar5;
      uVar4 = FUN_001be9de(auStack_f0,"mtime");
      FUN_001bd148(asStack_40,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0x9a),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      uVar4 = FUN_001be9de(auStack_f0,"partSize");
      uVar5 = FUN_001bd7d4(uVar4);
      *(undefined8 *)(param_1 + 0xa2) = uVar5;
      uVar4 = FUN_001be9de(auStack_f0,"md5Sum");
      FUN_001bd148(asStack_28,uVar4);
      std::__cxx11::string::operator=((string *)(param_1 + 0xa4),asStack_28);
      std::__cxx11::string::~string(asStack_28);
      param_1[0x18] = param_1[0xa2];
      param_1[0x19] = param_1[0xa3];
      std::__cxx11::string::operator=((string *)(param_1 + 0xab),(string *)(param_1 + 0x7c));
      *(undefined1 *)(param_1 + 1) = 1;
      std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                (a_Stack_d8);
      std::fstream::close();
    }
    else {
      unaff_r4 = 0x18aab;
    }
    std::__cxx11::string::~string(asStack_108);
    FUN_001bad2c(auStack_128);
    FUN_001bc97e(auStack_f0);
    if (cVar2 != '\x01') {
      bVar1 = false;
      goto LAB_00215a8e;
    }
  }
  bVar1 = true;
LAB_00215a8e:
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)a_Stack_d8);
  if (bVar1) {
    return 0;
  }
  return unaff_r4;
}
