// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb4a、FUN_ram_02d1bb1a、FUN_ram_02e3c916、FUN_ram_02e3875c、FUN_ram_02e37594，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e376a8
// 地址：0x2e376a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e376a8(undefined4 param_1)

{
  int unaff_gp;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  FUN_ram_02d1bb4a();
  FUN_ram_02d1bb1a(param_1);
  FUN_ram_02e3c916(&local_28,&local_24,auStack_20,auStack_1c,auStack_18,auStack_14);
  FUN_ram_02e3875c(10,&local_2c);
  if ((*(int *)(unaff_gp + -0x1e25c) == 1) && (*(int *)(unaff_gp + -0x1e24c) == 0)) {
    FUN_ram_02e37594();
  }
  FUN_ram_02e38fd4(0,local_2c);
  if ((local_28 == 3) || (local_24 == 3)) {
    FUN_ram_02e3f010(0);
  }
  if ((*(int *)(unaff_gp + -0x1e25c) == 1) && (*(int *)(unaff_gp + -0x1e24c) == 1)) {
    FUN_ram_02e37594(0);
  }
  return 3;
}
