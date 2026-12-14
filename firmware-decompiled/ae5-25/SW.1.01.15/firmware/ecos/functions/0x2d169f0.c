// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c14e、FUN_ram_02d16884、FUN_ram_02e6c108，包含循环遍历。
// 名称：FUN_ram_02d169f0
// 地址：0x2d169f0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d169f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_140 [10];
  undefined1 local_118 [256];

  FUN_ram_02d10b6c(local_118,0,0x100);
  iVar1 = 0;
  do {
    local_118[iVar1] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  FUN_ram_02e6c14e(local_118,param_1,0xff);
  FUN_ram_02d16884(auStack_140,local_118);
  FUN_ram_02e6c108(auStack_140[param_2]);
  return;
}
