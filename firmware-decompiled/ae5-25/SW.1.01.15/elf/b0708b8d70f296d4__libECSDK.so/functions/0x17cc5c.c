// 功能：实现 valueToString[abi:cxx11]：中止执行流程或报告断言失败；调用 Json::valueToString_abi_cxx11_、__aeabi_uldivmod、__assert_fail、Json::valueToString、strlen，使用字符串 "current >= buffer"，并访问全局量 LAB_0017cd24，根据条件分支处理。
// 名称：valueToString[abi:cxx11]
// 地址：0x17cc5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::valueToString[abi:cxx11](long long) */

int * Json::valueToString_abi_cxx11_(longlong param_1)

{
  int *piVar1;
  size_t sVar2;
  char extraout_r2;
  char extraout_r2_00;
  char extraout_r2_01;
  int in_r2;
  char *pcVar3;
  int in_r3;
  undefined4 uVar4;
  char *pcVar5;
  longlong lVar6;
  char acStack_3c [22];
  char acStack_26 [10];

  lVar6 = CONCAT44(in_r3,in_r2);
  piVar1 = (int *)param_1;
  if (in_r3 == -0x80000000 && in_r2 == 0) {
    acStack_26[2] = 0;
    lVar6 = -0x8000000000000000;
    pcVar5 = acStack_26 + 2;
    while( true ) {
      uVar4 = (undefined4)((ulonglong)lVar6 >> 0x20);
      __aeabi_uldivmod((int)lVar6,uVar4,10,0);
      pcVar5[-1] = extraout_r2_01 + '0';
      lVar6 = __aeabi_uldivmod((int)lVar6,uVar4,10,0);
      if (lVar6 == 0) break;
      pcVar5 = pcVar5 + -1;
    }
    pcVar5[-2] = '-';
LAB_0017cd24:
    pcVar5 = pcVar5 + -2;
    if (pcVar5 < acStack_3c) {
LAB_0017cd8c:
                    /* WARNING: Subroutine does not return */
      __assert_fail("current >= buffer","src/json_writer.cpp",0x72,
                    "std::__cxx11::string Json::valueToString(Json::LargestInt)");
    }
    pcVar3 = (char *)0xffffffff;
    *piVar1 = (int)(piVar1 + 2);
    if (pcVar5 == (char *)0x0) goto LAB_0017ccca;
  }
  else {
    if (in_r3 < 0) {
      acStack_26[2] = 0;
      lVar6 = CONCAT44(-in_r3 - (uint)(in_r2 != 0),-in_r2);
      pcVar5 = acStack_26 + 2;
      while( true ) {
        uVar4 = (undefined4)((ulonglong)lVar6 >> 0x20);
        __aeabi_uldivmod((int)lVar6,uVar4,10,0);
        pcVar5[-1] = extraout_r2_00 + '0';
        lVar6 = __aeabi_uldivmod((int)lVar6,uVar4,10,0);
        if (lVar6 == 0) break;
        pcVar5 = pcVar5 + -1;
      }
      pcVar5[-2] = '-';
      goto LAB_0017cd24;
    }
    pcVar5 = acStack_26 + 2;
    acStack_26[2] = 0;
    do {
      uVar4 = (undefined4)((ulonglong)lVar6 >> 0x20);
      __aeabi_uldivmod((int)lVar6,uVar4,10,0);
      pcVar5 = pcVar5 + -1;
      *pcVar5 = extraout_r2 + '0';
      lVar6 = __aeabi_uldivmod((int)lVar6,uVar4,10,0);
    } while (lVar6 != 0);
    if (pcVar5 < acStack_3c) goto LAB_0017cd8c;
    *piVar1 = (int)(piVar1 + 2);
  }
  sVar2 = strlen(pcVar5);
  pcVar3 = pcVar5 + sVar2;
LAB_0017ccca:
  FUN_0017cab8(piVar1,pcVar5,pcVar3);
  return piVar1;
}
