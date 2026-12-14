// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00011aa6、__assert_fail，使用字符串 "m != NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012a66
// 地址：0x12a66
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00012a66(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *__assertion;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x698;
    __assertion = "m != NULL";
  }
  else {
    if (param_2 != 0) {
      piVar4 = (int *)param_1[0x85e];
      uVar1 = *(uint *)*param_1;
      if (uVar1 != 0xffffffff) {
        uVar2 = uVar1;
        if ((int)uVar1 < 0) {
          uVar2 = uVar1 + 0x1f;
        }
        uVar3 = uVar1 & 0x1f;
        if (-1 < (int)-uVar1) {
          uVar3 = -(-uVar1 & 0x1f);
        }
        uVar1 = *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
        uVar3 = 1 << (uVar3 & 0xff);
        if ((uVar1 & uVar3) != 0) {
          *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) = uVar1 & ~uVar3;
          FUN_00011aa6(param_1,0,*(undefined4 *)*param_1,(undefined4 *)*param_1,param_4);
        }
      }
      uVar1 = *(uint *)(*param_1 + 4);
      if (uVar1 != 0xffffffff) {
        uVar2 = uVar1;
        if ((int)uVar1 < 0) {
          uVar2 = uVar1 + 0x1f;
        }
        uVar3 = uVar1 & 0x1f;
        if (-1 < (int)-uVar1) {
          uVar3 = -(-uVar1 & 0x1f);
        }
        uVar1 = *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
        uVar3 = 1 << (uVar3 & 0xff);
        if ((uVar1 & uVar3) != 0) {
          *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) = uVar1 & ~uVar3;
          FUN_00011aa6(param_1,0,*(undefined4 *)(*param_1 + 4),*param_1,param_4);
        }
      }
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar1 = piVar4[0x583];
        if (uVar1 != 0xffffffff) {
          uVar2 = uVar1;
          if ((int)uVar1 < 0) {
            uVar2 = uVar1 + 0x1f;
          }
          uVar3 = uVar1 & 0x1f;
          if (-1 < (int)-uVar1) {
            uVar3 = -(-uVar1 & 0x1f);
          }
          uVar3 = 1 << (uVar3 & 0xff);
          uVar1 = *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
          if ((uVar1 & uVar3) != 0) {
            uVar1 = uVar1 & ~uVar3;
            *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) = uVar1;
            FUN_00011aa6(param_1,piVar4,piVar4[0x583],uVar1,param_4);
          }
        }
        uVar1 = piVar4[0x584];
        if (uVar1 != 0xffffffff) {
          uVar2 = uVar1;
          if ((int)uVar1 < 0) {
            uVar2 = uVar1 + 0x1f;
          }
          uVar3 = uVar1 & 0x1f;
          if (-1 < (int)-uVar1) {
            uVar3 = -(-uVar1 & 0x1f);
          }
          uVar3 = 1 << (uVar3 & 0xff);
          uVar1 = *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
          if ((uVar1 & uVar3) != 0) {
            uVar1 = uVar1 & ~uVar3;
            *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) = uVar1;
            FUN_00011aa6(param_1,piVar4,piVar4[0x584],uVar1,param_4);
          }
        }
      }
      return;
    }
    uVar1 = 0x699;
    __assertion = "readfds != NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"mDNSPosix.c",uVar1,"mDNSPosixProcessFDSet");
}
