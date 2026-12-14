// 功能：无锁计算时钟最接近请求频率的可达频率：core 为空返回 0；若 core 有父时钟（+0x10）则把父时钟 rate（+0x20）与 hw（+8）填入 rate_request 的 best_parent_rate/best_parent_hw；若 ops->determine_rate（+0x28）存在则调用并返回；否则若有 ops->round_rate（+0x24）则调用它取整并把结果设回 req->rate、返回 0；两者都缺失时若 core 标志含 bit2（4）且允许向父传递则继续对父 core 计算，最终把 req->rate 设为 core->rate 并返回 0。
// 名称：clk_core_round_rate_nolock
// 地址：0xc054d300
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_round_rate_nolock(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  do {
    iVar1 = param_1;
    if (iVar1 == 0) {
      return 0;
    }
    param_1 = *(int *)(iVar1 + 0x10);
    if (param_1 == 0) {
      param_2[3] = 0;
      param_2[4] = 0;
      iVar2 = *(int *)(iVar1 + 4);
      UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x28);
    }
    else {
      param_2[4] = *(int *)(param_1 + 8);
      param_2[3] = *(int *)(param_1 + 0x20);
      iVar2 = *(int *)(iVar1 + 4);
      UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x28);
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc054d342. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar1 + 8),param_2);
      return iVar1;
    }
    if (*(code **)(iVar2 + 0x24) != (code *)0x0) {
      iVar1 = (**(code **)(iVar2 + 0x24))(*(undefined4 *)(iVar1 + 8),*param_2,param_2 + 3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *param_2 = iVar1;
      return 0;
    }
  } while ((*(uint *)(iVar1 + 0x34) & 4) != 0);
  *param_2 = *(int *)(iVar1 + 0x20);
  return 0;
}
