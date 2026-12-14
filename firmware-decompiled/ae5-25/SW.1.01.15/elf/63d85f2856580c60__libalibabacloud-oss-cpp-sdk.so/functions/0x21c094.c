// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002256da、std::fstream::is_open、FUN_001bc4d0、FUN_001bacea、std::__cxx11::string::string，使用字符串 "opType"，并访问全局量 DAT_0025db34，根据条件分支处理。
// 名称：FUN_0021c094
// 地址：0x21c094
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021c094(int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined8 uVar7;
  undefined1 auStack_1a0 [32];
  undefined4 local_180 [4];
  undefined8 local_170;
  undefined8 local_168;
  undefined1 auStack_160 [24];
  string asStack_148 [24];
  undefined1 auStack_130 [24];
  __shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_118 [8];
  string asStack_110 [24];
  string asStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [28];
  uint local_1c;

  FUN_002256da(a_Stack_118,param_1 + 8,param_1 + 0x20,8);
  std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (a_Stack_118);
  iVar4 = std::fstream::is_open();
  if (iVar4 != 0) {
    FUN_001bc4d0(auStack_130,0);
    FUN_001bacea(auStack_1a0);
    std::__cxx11::string::string(asStack_148);
    uVar5 = std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator*
                      (a_Stack_118);
    cVar3 = FUN_001bb6fc(auStack_1a0,uVar5,auStack_130,asStack_148);
    if (cVar3 == '\x01') {
      uVar5 = FUN_001be9de(auStack_130,"opType");
      FUN_001bd148(asStack_110,uVar5);
      std::__cxx11::string::operator=((string *)(param_1 + 0x240),asStack_110);
      std::__cxx11::string::~string(asStack_110);
      uVar5 = FUN_001be9de(auStack_130,"bucket");
      FUN_001bd148(asStack_f8,uVar5);
      std::__cxx11::string::operator=((string *)(param_1 + 600),asStack_f8);
      std::__cxx11::string::~string(asStack_f8);
      uVar5 = FUN_001be9de(auStack_130,&DAT_0025db34);
      FUN_001bd148(asStack_e0,uVar5);
      std::__cxx11::string::operator=((string *)(param_1 + 0x270),asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      uVar5 = FUN_001be9de(auStack_130,"filePath");
      FUN_001bd148(asStack_c8,uVar5);
      std::__cxx11::string::operator=((string *)(param_1 + 0x288),asStack_c8);
      std::__cxx11::string::~string(asStack_c8);
      uVar5 = FUN_001be9de(auStack_130,"mtime");
      FUN_001bd148(asStack_b0,uVar5);
      std::__cxx11::string::operator=((string *)(param_1 + 0x2a0),asStack_b0);
      std::__cxx11::string::~string(asStack_b0);
      uVar5 = FUN_001be9de(auStack_130,&DAT_0025db4c);
      uVar7 = FUN_001bd7d4(uVar5);
      *(undefined8 *)(param_1 + 0x2b8) = uVar7;
      uVar5 = FUN_001be9de(auStack_130,"partSize");
      uVar7 = FUN_001bd7d4(uVar5);
      *(undefined8 *)(param_1 + 0x2c0) = uVar7;
      local_1c = 0;
      while( true ) {
        uVar5 = FUN_001be9de(auStack_130,"parts");
        uVar6 = FUN_001bde40(uVar5);
        if (uVar6 <= local_1c) break;
        uVar5 = FUN_001be9de(auStack_130,"parts");
        uVar5 = FUN_001be124(uVar5,local_1c);
        FUN_001bc7a8(auStack_160,uVar5);
        uVar5 = FUN_001be9de(auStack_160,"partNumber");
        local_180[0] = FUN_001bd2ec(uVar5);
        uVar5 = FUN_001be9de(auStack_160,&DAT_0025db4c);
        uVar7 = FUN_001bd654(uVar5);
        local_170 = uVar7;
        uVar5 = FUN_001be9de(auStack_160,"crc64");
        uVar7 = FUN_001bd7d4(uVar5);
        local_168 = uVar7;
        FUN_0021e42c(param_1 + 0x2c8,local_180);
        FUN_001bc97e(auStack_160);
        local_1c = local_1c + 1;
      }
      uVar5 = FUN_001be9de(auStack_130,"md5Sum");
      FUN_001bd148(asStack_98,uVar5);
      std::__cxx11::string::operator=((string *)(param_1 + 0x2d4),asStack_98);
      std::__cxx11::string::~string(asStack_98);
      bVar1 = false;
      uVar5 = FUN_001be9de(auStack_130,"rangeStart");
      FUN_001bc4d0(auStack_80,0);
      iVar4 = FUN_001bd040(uVar5,auStack_80);
      if (iVar4 == 0) {
LAB_0021c43a:
        bVar2 = false;
      }
      else {
        uVar5 = FUN_001be9de(auStack_130,"rangeEnd");
        FUN_001bc4d0(auStack_68,0);
        bVar1 = true;
        iVar4 = FUN_001bd040(uVar5,auStack_68);
        if (iVar4 == 0) goto LAB_0021c43a;
        bVar2 = true;
      }
      if (bVar1) {
        FUN_001bc97e(auStack_68);
      }
      FUN_001bc97e(auStack_80);
      if (bVar2) {
        uVar5 = FUN_001be9de(auStack_130,"rangeStart");
        uVar7 = FUN_001bd654(uVar5);
        *(undefined8 *)(param_1 + 0x2f0) = uVar7;
        uVar5 = FUN_001be9de(auStack_130,"rangeEnd");
        uVar7 = FUN_001bd654(uVar5);
        *(undefined8 *)(param_1 + 0x2f8) = uVar7;
      }
      else {
        bVar1 = false;
        uVar5 = FUN_001be9de(auStack_130,"rangeStart");
        FUN_001bc4d0(auStack_50,0);
        iVar4 = FUN_001bce60(uVar5,auStack_50);
        if (iVar4 == 0) {
LAB_0021c514:
          bVar2 = false;
        }
        else {
          uVar5 = FUN_001be9de(auStack_130,"rangeEnd");
          FUN_001bc4d0(auStack_38,0);
          bVar1 = true;
          iVar4 = FUN_001bce60(uVar5,auStack_38);
          if (iVar4 == 0) goto LAB_0021c514;
          bVar2 = true;
        }
        if (bVar1) {
          FUN_001bc97e(auStack_38);
        }
        FUN_001bc97e(auStack_50);
        if (!bVar2) {
          unaff_r4 = 0x18ab2;
          bVar1 = false;
          goto LAB_0021c58a;
        }
        *(undefined8 *)(param_1 + 0x2f0) = 0;
        *(undefined8 *)(param_1 + 0x2f8) = 0xff;
      }
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x2c0);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x2c4);
      *(undefined1 *)(param_1 + 4) = 1;
      std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                (a_Stack_118);
      std::fstream::close();
      bVar1 = true;
    }
    else {
      unaff_r4 = 0x18ab1;
      bVar1 = false;
    }
LAB_0021c58a:
    std::__cxx11::string::~string(asStack_148);
    FUN_001bad2c(auStack_1a0);
    FUN_001bc97e(auStack_130);
    if (!bVar1) goto LAB_0021c5c2;
  }
  unaff_r4 = 0;
LAB_0021c5c2:
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)a_Stack_118);
  return unaff_r4;
}
