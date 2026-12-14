// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、Json::Value::duplicateAndPrefixStringValue、__assert_fail、str、c_str，使用字符串 "in Json::Value::duplicateAndPrefixStringValue…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bbe5c
// 地址：0x1bbe5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint * FUN_001bbe5c(void *param_1,uint param_2)

{
  ostringstream aoStack_f4 [200];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  uint *local_10;
  size_t local_c;

  if (0x7ffffffa < param_2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_f4);
    std::operator<<((ostream *)aoStack_f4,
                    "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing")
    ;
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xa34
                  ,
                  "char* AlibabaCloud::OSS::Json::duplicateAndPrefixStringValue(const char*, unsigned int)"
                 );
  }
  local_c = param_2 + 5;
  local_10 = malloc(local_c);
  if (local_10 == (uint *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_2c,
               "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
               ,aaStack_14);
                    /* WARNING: Subroutine does not return */
    FUN_001bbfa6(asStack_2c);
  }
  *local_10 = param_2;
  memcpy(local_10 + 1,param_1,param_2);
  *(undefined1 *)((local_c - 1) + (int)local_10) = 0;
  return local_10;
}
