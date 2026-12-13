// 功能：功能未能确认；可见对 getrusage、CARRY4 的调用。
// 名称：gcoOS_GetCPUTime
// 地址：0x37128
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetCPUTime(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  rusage local_58;

  iVar1 = getrusage(RUSAGE_SELF,&local_58);
  if (iVar1 == 0) {
    uVar4 = local_58.ru_stime.tv_sec * 1000000 + local_58.ru_stime.tv_usec;
    uVar3 = local_58.ru_utime.tv_sec * 1000000 + local_58.ru_utime.tv_usec;
    iVar1 = uVar4 + uVar3;
    iVar5 = ((int)uVar4 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
    uVar2 = 0;
  }
  else {
    iVar1 = 0;
    iVar5 = 0;
    uVar2 = 0xffffffff;
  }
  *param_1 = iVar1;
  param_1[1] = iVar5;
  return uVar2;
}
