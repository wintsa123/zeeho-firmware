// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "---------------------------------------------…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e28d2c
// 地址：0x2e28d2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28d2c(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;

  if (*(int *)(unaff_gp + 0x7c0) == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x24);
  local_14 = 0;
  (*pcVar1)(&local_16,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x14);
  (*pcVar1)(&local_18,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1c);
  (*pcVar1)(&local_17,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xc);
  (*pcVar1)(&local_15,pcVar1);
  iVar2 = 0;
  do {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 4);
    iVar3 = iVar2 + 1;
    (*pcVar1)(iVar2,(int)&local_14 + iVar2,pcVar1);
    iVar2 = iVar3;
  } while (iVar3 != 4);
  FUN_ram_02e6869e("--------------------------------------------------------\n");
  FUN_ram_02e6869e("Panel pinmux Info\n");
  FUN_ram_02e6869e("TTL: %d, CLK: %d\n",local_16,local_15);
  FUN_ram_02e6869e("RGB888: %d, RGB666: %d\n",local_18,local_17);
  FUN_ram_02e6869e("PWM%d: %d, PWM%d: %d\n",0,local_14 & 0xff,1,local_14._1_1_);
  FUN_ram_02e6869e("PWM%d: %d, PWM%d: %d\n",2,local_14._2_1_,3,local_14._3_1_);
  FUN_ram_02e6869e("--------------------------------------------------------\n");
  return;
}
