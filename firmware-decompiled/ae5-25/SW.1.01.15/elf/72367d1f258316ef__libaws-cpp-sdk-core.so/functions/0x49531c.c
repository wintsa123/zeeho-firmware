// 功能：用 clock_gettime(CLOCK_MONOTONIC) 读取单调时钟并写回纳秒值
// 名称：FUN_0049531c
// 地址：0x49531c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0049531c(undefined4 param_1,uint *param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar2 = clock_gettime(0,&local_10);
  if (iVar2 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    lVar1 = (ulonglong)(uint)local_10.tv_sec * 1000000000;
    *param_2 = (uint)lVar1;
    param_2[1] = (local_10.tv_sec >> 0x1f) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20);
    uVar3 = *param_2;
    *param_2 = local_10.tv_nsec + uVar3;
    param_2[1] = (local_10.tv_nsec >> 0x1f) + param_2[1] + (uint)CARRY4(local_10.tv_nsec,uVar3);
    uVar4 = 0;
  }
  return uVar4;
}
