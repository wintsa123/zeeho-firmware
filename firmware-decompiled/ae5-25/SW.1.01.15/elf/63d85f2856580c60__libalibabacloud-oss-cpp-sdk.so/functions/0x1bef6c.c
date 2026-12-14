// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、Json::Value::getMemberNames、__assert_fail、str、c_str，使用字符串 "in Json::Value::getMemberNames(), value must …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bef6c
// 地址：0x1bef6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_001bef6c(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
            undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  ostringstream aoStack_110 [200];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  if ((*(char *)(param_2 + 2) != '\0') && (*(char *)(param_2 + 2) != '\a')) {
    std::__cxx11::ostringstream::ostringstream(aoStack_110);
    std::operator<<((ostream *)aoStack_110,
                    "in Json::Value::getMemberNames(), value must be objectValue");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xeb0
                  ,
                  "AlibabaCloud::OSS::Json::Value::Members AlibabaCloud::OSS::Json::Value::getMemberNames() const"
                 );
  }
  if (*(char *)(param_2 + 2) == '\0') {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(param_1);
  }
  else {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_40);
    uVar1 = FUN_001c505e(*param_2);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
              (avStack_40,uVar1);
    local_34 = FUN_001c5498(*param_2);
    FUN_001c50ec(auStack_44,&local_34);
    local_30 = FUN_001c50d2(*param_2);
    FUN_001c50ec(auStack_48,&local_30);
    while (iVar2 = FUN_001c54b2(auStack_44,auStack_48), iVar2 != 0) {
      uVar3 = FUN_001c512e(auStack_44);
      pcVar4 = (char *)FUN_001bc474(uVar3);
      uVar3 = FUN_001c512e(auStack_44);
      uVar1 = FUN_001bc48c(uVar3);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2c,pcVar4,uVar1,aaStack_14);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                (avStack_40,asStack_2c);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      FUN_001c54da(auStack_44);
    }
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
              (param_1,(vector *)avStack_40);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_40);
  }
  return param_1;
}
