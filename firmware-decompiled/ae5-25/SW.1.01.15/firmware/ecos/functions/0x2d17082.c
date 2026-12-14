// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e61fb6，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d17082
// 地址：0x2d17082
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17082(int param_1)

{
  undefined4 uVar1;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 5,&local_20);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_1c);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  FUN_ram_02e61fb6(local_20 & 0xff,local_1c & 0xff,local_18 & 0xff,local_14 & 0xffff);
  return 0;
}
