// 功能：启用 swap 设备：在 swap 锁下设置 SWP_WRITEOK、更新 si->flags、把 swap_info 加入 swap_list 并累加 total_swap_pages，调用 frontswap 相关初始化/更新并唤醒等待者。
// 名称：_enable_swap_info
// 地址：0xc0487090
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _enable_swap_info(uint *param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;

  if (param_2 < 0) {
    _DAT_c0843204 = _DAT_c0843204 + -1;
    sVar2 = (short)_DAT_c0843204;
    *(short *)(param_1 + 1) = sVar2;
  }
  else {
    sVar2 = (short)param_2;
    *(short *)(param_1 + 1) = sVar2;
  }
  param_1[0xe] = param_3;
  param_1[0xf] = param_4;
  HintPreloadData(0xc0843208);
  param_1[2] = -(int)sVar2;
  param_1[7] = -(int)sVar2;
  *param_1 = *param_1 | 2;
  iVar3 = _DAT_c084320c;
  do {
    ExclusiveAccess(0xc0843208);
    bVar1 = (bool)hasExclusiveAccess(0xc0843208);
  } while (!bVar1);
  _DAT_c084320c = param_1[0x14] + _DAT_c084320c;
  _DAT_c0843208 = _DAT_c0843208 + param_1[0x14];
  plist_add(param_1 + 2,&DAT_c0819694,iVar3,_DAT_c084320c,param_4);
  plist_add(param_1 + 7,&DAT_c081969c);
  return;
}
