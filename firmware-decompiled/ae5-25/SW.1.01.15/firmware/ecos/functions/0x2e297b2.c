// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e28b3e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e297b2
// 地址：0x2e297b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e297b2(undefined2 *param_1)

{
  code *pcVar1;
  int unaff_gp;
  char local_19;

  if (param_1 == (undefined2 *)0x0) {
    return 2;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xe8);
  (*pcVar1)(*param_1,param_1[4],param_1[1],param_1[5],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xf4);
  (*pcVar1)(param_1[2],param_1[3],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xfc);
  (*pcVar1)(param_1[6],param_1[7],pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar1)(&local_19,pcVar1);
  if (local_19 == '\x06') {
    FUN_ram_02e28b3e();
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1e0);
  (*pcVar1)(pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x150);
  (*pcVar1)(pcVar1);
  return 0;
}
