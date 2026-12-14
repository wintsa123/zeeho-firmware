// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e28b3e、FUN_ram_02e2747c、FUN_ram_02e274c6，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e2a16e
// 地址：0x2e2a16e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2a16e(int param_1)

{
  code *pcVar1;
  int unaff_gp;
  char local_1d;
  int local_1c;

  if (param_1 == 0) {
    return 2;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar1)(&local_1d,pcVar1);
  if (local_1d == '\x06') {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa1c);
    (*pcVar1)(&local_1c,pcVar1);
    if (local_1c == 0) {
      FUN_ram_02e28b3e();
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa18);
      (*pcVar1)(1,pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b4);
      (*pcVar1)(0,pcVar1);
    }
    FUN_ram_02e2747c(param_1);
    FUN_ram_02e274c6();
    if (local_1c == 0) {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1e0);
      (*pcVar1)(pcVar1);
    }
  }
  return 0;
}
