// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、__is_timeval_valid_timeout、CARRY4，使用字符串 "__is_timeval_valid_timeout (tv)"，并访问全局量 LAB_41e1a00c，根据条件分支处理。
// 名称：FUN_41e19f5c
// 地址：0x41e19f5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e19f5c(uint *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  uVar2 = ~param_4 >> 0x1f;
  if (999999 < param_5) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("__is_timeval_valid_timeout (tv)","deadline.c",0x37,"__deadline_from_timeval");
  }
  uVar1 = (int)param_4 >> 0x1f;
  uVar3 = param_4 + param_2;
  uVar2 = (int)param_2 >> 0x1f;
  iVar4 = uVar1 + uVar2 + CARRY4(param_4,param_2);
  if (!CARRY4(uVar1,uVar2) && !CARRY4(uVar1 + uVar2,(uint)CARRY4(param_4,param_2))) {
    uVar2 = param_5 * 1000 + param_3;
    if (999999999 < (int)uVar2) {
      uVar2 = uVar2 + 0xc4653600;
      if (iVar4 == -1 && uVar3 == 0xffffffff) goto LAB_41e1a00c;
      bVar5 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (uint)bVar5;
    }
    if ((-1 < (int)uVar3) && ((int)uVar3 >> 0x1f == iVar4)) {
      *param_1 = uVar3;
      param_1[1] = uVar2;
      return;
    }
  }
LAB_41e1a00c:
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}
