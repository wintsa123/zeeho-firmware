// 功能：功能未能确认；可见调用方 __asan_print_accumulated_stats。
// 名称：FUN_000da460
// 地址：0xda460
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da460(undefined4 *param_1)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1 + 0xd;
  FUN_000e6ef0("Stats: %zuM malloced (%zuM for red zones) by %zu calls\n",(uint)param_1[1] >> 0x14,
               (uint)param_1[2] >> 0x14,*param_1);
  FUN_000e6ef0("Stats: %zuM realloced by %zu calls\n",(uint)param_1[8] >> 0x14,param_1[7]);
  FUN_000e6ef0("Stats: %zuM freed by %zu calls\n",(uint)param_1[4] >> 0x14,param_1[3]);
  FUN_000e6ef0("Stats: %zuM really freed by %zu calls\n",(uint)param_1[6] >> 0x14,param_1[5]);
  FUN_000e6ef0("Stats: %zuM (%zuM-%zuM) mmaped; %zu maps, %zu unmaps\n",
               (uint)(param_1[10] - param_1[0xc]) >> 0x14,(uint)param_1[10] >> 0x14,
               (uint)param_1[0xc] >> 0x14,param_1[9],param_1[0xb]);
  FUN_000e6ef0(&DAT_000fff88,"  mallocs by size class: ");
  iVar2 = 0;
  do {
    iVar1 = iVar2;
    piVar3 = piVar3 + 1;
    iVar2 = iVar1 + 1;
    if (*piVar3 != 0) {
      FUN_000e6ef0("%zu:%zu; ",iVar1);
      iVar1 = extraout_r1;
    }
  } while (iVar2 != 0x36);
  FUN_000e6ef0("\n",iVar1);
  FUN_000e6ef0("Stats: malloc large: %zu\n",param_1[0xd]);
  return;
}
