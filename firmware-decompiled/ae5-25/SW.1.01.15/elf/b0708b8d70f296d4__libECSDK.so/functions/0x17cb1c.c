// 功能：内部函数：中止执行流程或报告断言失败；调用 block、snprintf、ABS、strchr、strlen，使用字符串 "%%.%dg"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0017cb1c
// 地址：0x17cb1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017cb6c) */
/* WARNING: Removing unreachable block (ram,0x0017cbda) */
/* WARNING: Removing unreachable block (ram,0x0017cb6e) */

int * FUN_0017cb1c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  double in_d0;
  char acStack_4c [16];
  char acStack_3c [36];

  snprintf(acStack_4c,0xf,"%%.%dg",param_3);
  if (ABS(in_d0) <= 1.79769313486232e+308) {
    iVar1 = snprintf(acStack_3c,0x24,acStack_4c);
    pcVar3 = acStack_3c + iVar1;
    if (acStack_3c < pcVar3) {
      pcVar5 = acStack_3c;
      do {
        pcVar4 = pcVar5 + 1;
        if (*pcVar5 == ',') {
          *pcVar5 = '.';
        }
        pcVar5 = pcVar4;
      } while (pcVar4 != pcVar3);
    }
    pcVar3 = strchr(acStack_3c,0x2e);
    if ((pcVar3 == (char *)0x0) && (pcVar3 = strchr(acStack_3c,0x65), pcVar3 == (char *)0x0)) {
      sVar2 = strlen(acStack_3c);
      pcVar3 = acStack_3c + sVar2;
      pcVar3[0] = '.';
      pcVar3[1] = '0';
      acStack_3c[sVar2 + 2] = '\0';
    }
  }
  else {
    if (in_d0 < 0.0) {
      if (param_2 == 0) {
        pcVar3 = "-1e+9999";
      }
      else {
        pcVar3 = "-Infinity";
      }
    }
    else if (param_2 == 0) {
      pcVar3 = "1e+9999";
    }
    else {
      pcVar3 = "Infinity";
    }
    iVar1 = snprintf(acStack_3c,0x24,pcVar3);
  }
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= 0","src/json_writer.cpp",0xaa,
                  "std::__cxx11::string Json::{anonymous}::valueToString(double, bool, unsigned int)"
                 );
  }
  *param_1 = (int)(param_1 + 2);
  sVar2 = strlen(acStack_3c);
  FUN_0017cab8(param_1,acStack_3c,acStack_3c + sVar2);
  return param_1;
}
