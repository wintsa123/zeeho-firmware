// 功能：内部函数：中止执行流程或报告断言失败；调用 block、snprintf、std::isfinite、FUN_001b5ff0、strchr，使用字符串 "%%.%ug"，根据条件分支处理，返回处理结果。
// 名称：FUN_001c0130
// 地址：0x1c0130
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001c01ec) */
/* WARNING: Removing unreachable block (ram,0x001c01fa) */
/* WARNING: Removing unreachable block (ram,0x001c01f2) */
/* WARNING: Removing unreachable block (ram,0x001c0200) */

string * FUN_001c0130(string *param_1,char param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  double in_d0;
  undefined4 local_58;
  undefined4 uStack_54;
  char acStack_44 [16];
  char acStack_34 [36];
  allocator aaStack_10 [4];
  int local_c;

  local_c = 0xffffffff;
  snprintf(acStack_44,0xf,"%%.%ug",param_3);
  iVar1 = std::isfinite(in_d0);
  if (iVar1 == 0) {
    if (0.0 <= in_d0) {
      if (param_2 == '\0') {
        pcVar2 = "1e+9999";
      }
      else {
        pcVar2 = "Infinity";
      }
      local_c = snprintf(acStack_34,0x24,pcVar2);
    }
    else {
      if (param_2 == '\0') {
        pcVar2 = "-1e+9999";
      }
      else {
        pcVar2 = "-Infinity";
      }
      local_c = snprintf(acStack_34,0x24,pcVar2);
    }
  }
  else {
    local_58 = SUB84(in_d0,0);
    uStack_54 = (undefined4)((ulonglong)in_d0 >> 0x20);
    local_c = snprintf(acStack_34,0x24,acStack_44,uStack_54,local_58,uStack_54);
    FUN_001b5ff0(acStack_34,acStack_34 + local_c);
    pcVar2 = strchr(acStack_34,0x2e);
    if ((pcVar2 == (char *)0x0) && (pcVar2 = strchr(acStack_34,0x65), pcVar2 == (char *)0x0)) {
      sVar3 = strlen(acStack_34);
      (acStack_34 + sVar3)[0] = '.';
      (acStack_34 + sVar3)[1] = '0';
      acStack_34[sVar3 + 2] = '\0';
    }
  }
  if (local_c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= 0",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                  0x10f0,
                  "std::string AlibabaCloud::OSS::Json::{anonymous}::valueToString(double, bool, unsigned int)"
                 );
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,acStack_34,aaStack_10);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  return param_1;
}
