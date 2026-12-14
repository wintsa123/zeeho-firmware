// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7c0、0x4a0、0x4b8，返回处理结果。
// 名称：FUN_ram_02e29514
// 地址：0x2e29514
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29514(undefined1 *param_1)

{
  code *pcVar1;
  int unaff_gp;

  if (param_1 == (undefined1 *)0x0) {
    return 2;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4a0);
  (*pcVar1)(*param_1,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4b8);
  (*pcVar1)(param_1[1],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4b0);
  (*pcVar1)(param_1[2],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4a8);
  (*pcVar1)(param_1[3],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4d0);
  (*pcVar1)(param_1[4],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4c8);
  (*pcVar1)(param_1[5],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4c0);
  (*pcVar1)(param_1[6],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4e8);
  (*pcVar1)(param_1[7],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4e0);
  (*pcVar1)(param_1[8],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4d8);
  (*pcVar1)(param_1[9],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x500);
  (*pcVar1)(param_1[10],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4f8);
  (*pcVar1)(param_1[0xb],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4f0);
  (*pcVar1)(param_1[0xc],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x518);
  (*pcVar1)(param_1[0xd],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x510);
  (*pcVar1)(param_1[0xe],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x508);
  (*pcVar1)(param_1[0xf],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x530);
  (*pcVar1)(param_1[0x10],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x528);
  (*pcVar1)(param_1[0x11],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x520);
  (*pcVar1)(param_1[0x12],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x548);
  (*pcVar1)(param_1[0x13],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x540);
  (*pcVar1)(param_1[0x14],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x538);
  (*pcVar1)(param_1[0x15],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x560);
  (*pcVar1)(param_1[0x16],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x558);
  (*pcVar1)(param_1[0x17],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x550);
  (*pcVar1)(param_1[0x18],pcVar1);
  return 0;
}
