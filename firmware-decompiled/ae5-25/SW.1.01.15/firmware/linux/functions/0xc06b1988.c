// 功能：计算随机延迟并启动MLD接口状态变化定时器：prandom_u32按范围取模后叠加到jiffies，mod_timer挂入idev的mc_ifc_timer。
// 名称：mld_ifc_start_timer
// 地址：0xc06b1988
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_ifc_start_timer(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;

  uVar2 = prandom_u32();
  __aeabi_uidivmod(uVar2,param_2);
  iVar3 = mod_timer(param_1 + 0x40,extraout_r1 + -0x752e);
  if (iVar3 == 0) {
    piVar4 = (int *)(param_1 + 0x74);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  return;
}
