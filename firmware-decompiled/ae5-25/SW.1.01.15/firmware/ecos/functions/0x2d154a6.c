// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d27902、FUN_ram_02e656f4、FUN_ram_02d1da58、FUN_ram_02e2764c、FUN_ram_02e35c02，使用字符串 "Reverse Control Driver"，并访问全局量 LAB_ram_02d28a7a，根据条件分支处理。
// 名称：FUN_ram_02d154a6
// 地址：0x2d154a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d154a6(void)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d27902();
  FUN_ram_02e656f4();
  FUN_ram_02d1da58();
  FUN_ram_02e2764c();
  FUN_ram_02e35c02();
  FUN_ram_02d153d0();
  FUN_ram_02d2b074();
  FUN_ram_02d2a116();
  FUN_ram_02d202f4();
  FUN_ram_02d1aee0("Reverse Control Driver",&LAB_ram_02d28a7a,0,4,0x1000,1,unaff_gp + -0x1acf8);
  FUN_ram_02d1aee0("Boot Linux",&LAB_ram_02d1519c,0,4,0x1000,1,unaff_gp + -0x1acfc);
  iVar1 = FUN_ram_02d19f98("MonMain");
  if (iVar1 != 0) {
    FUN_ram_02d1a0f2();
  }
  iVar1 = FUN_ram_02d19f98("V656IN_FSM");
  if (iVar1 != 0) {
    FUN_ram_02d1a0f2();
  }
  iVar1 = FUN_ram_02d19f98("TVD_FSM");
  if (iVar1 != 0) {
    FUN_ram_02d1a0f2();
  }
  FUN_ram_02e46f0e();
  FUN_ram_02d1aee0("Audio MW Init Thread",FUN_ram_02d2cd7a,0,4,0x400,1,unaff_gp + -0x1ad00);
  FUN_ram_02d15234();
  FUN_ram_02d151b6();
  return;
}
