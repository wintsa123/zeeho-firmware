// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、Json::Value::resolveReference、__assert_fail、str、c_str，使用字符串 "in Json::Value::resolveReference(key, end): r…"，并访问全局量 LAB_001be75e，根据条件分支处理。
// 名称：FUN_001be648
// 地址：0x1be648
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001be648(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  ostringstream aoStack_130 [200];
  undefined1 auStack_68 [36];
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  if ((*(char *)(param_1 + 2) != '\0') && (*(char *)(param_1 + 2) != '\a')) {
    std::__cxx11::ostringstream::ostringstream(aoStack_130);
    std::operator<<((ostream *)aoStack_130,
                    "in Json::Value::resolveReference(key, end): requires objectValue");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xdfc
                  ,
                  "AlibabaCloud::OSS::Json::Value& AlibabaCloud::OSS::Json::Value::resolveReference(const char*, const char*)"
                 );
  }
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_001bc4d0(auStack_38,7);
    FUN_001bca5c(param_1,auStack_38);
    FUN_001bc97e(auStack_38);
  }
  FUN_001bc13c(auStack_40,param_2,param_3 - param_2,2);
  local_44 = FUN_001c5180(*param_1,auStack_40);
  local_1c = FUN_001c50d2(*param_1);
  iVar1 = FUN_001c4d8c(&local_44,&local_1c);
  if (iVar1 != 0) {
    uVar2 = FUN_001c4ddc(&local_44);
    iVar1 = FUN_001bc3c0(uVar2,auStack_40);
    if (iVar1 != 0) {
      bVar3 = true;
      goto LAB_001be75e;
    }
  }
  bVar3 = false;
LAB_001be75e:
  if (bVar3) {
    iVar1 = FUN_001c4ddc(&local_44);
    iVar1 = iVar1 + 8;
  }
  else {
    uVar2 = FUN_001bbcec();
    FUN_001c519e(auStack_68,auStack_40,uVar2);
    uVar2 = *param_1;
    FUN_001c50ec(&local_18,&local_44);
    local_44 = FUN_001c51d2(uVar2,local_18,auStack_68);
    iVar1 = FUN_001c4ddc(&local_44);
    iVar1 = iVar1 + 8;
    local_14 = iVar1;
    FUN_001c43a6(auStack_68);
  }
  FUN_001bc242(auStack_40);
  return iVar1;
}
