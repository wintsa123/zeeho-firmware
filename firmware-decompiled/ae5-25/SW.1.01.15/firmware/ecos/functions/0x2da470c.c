// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02da4f2a、FUN_ram_02da4d94、FUN_ram_02da4fa2、FUN_ram_02da44b2，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02da470c
// 地址：0x2da470c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da470c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_gp;
  int local_138;
  int local_134;
  undefined1 auStack_130 [280];

  local_138 = 0xff;
  local_134 = 0xff;
  FUN_ram_02d10ba6(auStack_130,unaff_gp + 0x19f38,0x118);
  uVar2 = param_1 & 0xff;
  FUN_ram_02da4f2a(2,&local_138,uVar2);
  FUN_ram_02da4f2a(0,&local_134,uVar2);
  if ((local_138 == local_134) || (local_138 == 0xff)) {
    uVar1 = 7;
  }
  else {
    FUN_ram_02da4d94(2,0xff,uVar2);
    FUN_ram_02da4d94(3,local_138,uVar2);
    FUN_ram_02da4fa2(local_138,auStack_130,uVar2);
    FUN_ram_02da44b2(param_1,local_138,auStack_130);
    FUN_ram_02da4d94(3,0xff,uVar2);
    uVar1 = 0;
  }
  return uVar1;
}
