// 功能：获取每 CPU 目的缓存项：缓存 dst 非空时先增加引用计数，检查时间戳是否过期及路由 check 回调（含 input 路由），有效则返回该 dst，否则释放并清空缓存、写回过期标记后返回 NULL。
// 名称：dst_cache_per_cpu_get
// 地址：0xc063ce1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dst_cache_per_cpu_get(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = param_2[1];
  if (iVar5 != 0) {
    piVar3 = (int *)(iVar5 + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if ((*(int *)(param_1 + 4) - *param_2 < 0) &&
       ((*(short *)(iVar5 + 0x36) == 0 ||
        (pcVar4 = *(code **)(*(int *)(iVar5 + 0x10) + 0xc),
        iVar2 = (*pcVar4)(iVar5,param_2[2],*param_2,pcVar4,param_4), iVar2 != 0)))) {
      return iVar5;
    }
    dst_release(param_2[1]);
    param_2[1] = 0;
    param_2[2] = 0;
    dst_release(iVar5);
  }
  *param_2 = -30000;
  return 0;
}
