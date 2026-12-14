// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bfe2、FUN_ram_02d19c30、FUN_ram_02d1c010、FUN_ram_02e272d6。
// 名称：FUN_ram_02e28b3e
// 地址：0x2e28b3e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28b3e(void)

{
  code *pcVar1;
  int unaff_gp;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;

  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb38);
  (*pcVar1)(&local_1b,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa2c);
  (*pcVar1)(&local_1a,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa94);
  (*pcVar1)(&local_19,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa74);
  (*pcVar1)(&local_18,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa7c);
  (*pcVar1)(&local_17,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa84);
  (*pcVar1)(&local_16,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa8c);
  (*pcVar1)(&local_15,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9a4);
  (*pcVar1)(&local_14,pcVar1);
  FUN_ram_02d1bfe2(0x5b);
  FUN_ram_02d19c30(1000);
  FUN_ram_02d1c010(0x5b);
  FUN_ram_02e272d6(local_1b,local_1a,local_19,local_18,local_17,local_16,local_15,local_14);
  return;
}
