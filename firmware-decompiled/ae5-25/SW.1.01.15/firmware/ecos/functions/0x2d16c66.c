// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d16bb0、FUN_ram_02e4321a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d16c66
// 地址：0x2d16c66
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16c66(int param_1)

{
  undefined4 uVar1;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;

  FUN_ram_02d10b6c(&local_28,0,0x10);
  uVar1 = FUN_ram_02d16bb0(param_1 + 8,&local_28);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_24);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_20);
  FUN_ram_02d16bb0(uVar1,&local_1c);
  if (local_20 == 0) {
    local_24 = local_20;
    local_20 = 0x20c;
    local_28 = 500;
    local_1c = 600;
  }
  FUN_ram_02e4321a(1,0,local_28,local_24,local_20,local_1c);
  return 0;
}
