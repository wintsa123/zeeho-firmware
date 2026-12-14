// 功能：内部函数：中止执行流程或报告断言失败；调用 allocator、std::__cxx11::string::string、FUN_001bff9c、FUN_001c0074、FUN_001c02d8，使用字符串 "false"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bd148
// 地址：0x1bd148
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001bd148(string *param_1,int *param_2)

{
  char *pcVar1;
  ostringstream aoStack_f0 [200];
  char *local_28;
  uint local_24;
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];

  switch((char)param_2[2]) {
  case '\0':
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case '\x01':
    FUN_001bff9c(param_1,param_1,*param_2,param_2[1]);
    break;
  case '\x02':
    FUN_001c0074(param_1,param_1,*param_2,param_2[1]);
    break;
  case '\x03':
    FUN_001c02d8((int)*(undefined8 *)param_2,param_1);
    break;
  case '\x04':
    if (*param_2 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(param_1,"",aaStack_1c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
    else {
      FUN_001bbf30((*(byte *)((int)param_2 + 9) & 1) != 0,*param_2,&local_24,&local_28);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(param_1,local_28,local_24,aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
    break;
  case '\x05':
    if ((char)*param_2 == '\0') {
      pcVar1 = "false";
    }
    else {
      pcVar1 = "true";
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,pcVar1,aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_f0);
    std::operator<<((ostream *)aoStack_f0,"Type is not convertible to string");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xc96
                  ,"std::string AlibabaCloud::OSS::Json::Value::asString() const");
  }
  return param_1;
}
