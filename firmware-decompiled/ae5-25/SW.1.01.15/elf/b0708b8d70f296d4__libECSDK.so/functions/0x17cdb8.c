// 功能：实现 valueToString[abi:cxx11]：中止执行流程或报告断言失败；调用 Json::valueToString_abi_cxx11_、__aeabi_uldivmod、__assert_fail、Json::valueToString、strlen，使用字符串 "current >= buffer"，根据条件分支处理，包含循环遍历。
// 名称：valueToString[abi:cxx11]
// 地址：0x17cdb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::valueToString[abi:cxx11](unsigned long long) */

int * Json::valueToString_abi_cxx11_(ulonglong param_1)

{
  int *piVar1;
  size_t sVar2;
  char extraout_r2;
  undefined4 in_r2;
  char *pcVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  char *__s;
  longlong lVar5;
  char acStack_34 [23];
  char local_1d [9];

  lVar5 = CONCAT44(in_r3,in_r2);
  piVar1 = (int *)param_1;
  __s = local_1d + 1;
  local_1d[1] = 0;
  do {
    uVar4 = (undefined4)((ulonglong)lVar5 >> 0x20);
    __aeabi_uldivmod((int)lVar5,uVar4,10,0);
    __s = __s + -1;
    *__s = extraout_r2 + '0';
    lVar5 = __aeabi_uldivmod((int)lVar5,uVar4,10,0);
  } while (lVar5 != 0);
  if (__s < acStack_34) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current >= buffer","src/json_writer.cpp",0x7a,
                  "std::__cxx11::string Json::valueToString(Json::LargestUInt)");
  }
  pcVar3 = (char *)0xffffffff;
  *piVar1 = (int)(piVar1 + 2);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    pcVar3 = __s + sVar2;
  }
  FUN_0017cab8(piVar1,__s,pcVar3);
  return piVar1;
}
