// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a22a、FUN_ram_02d10ba6，读写参数对象字段。
// 名称：FUN_ram_02e5f706
// 地址：0x2e5f706
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5f706(uint param_1,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = param_2 & 0xffffffe0;
  FUN_ram_02d1a22a(uVar1,(uVar1 + param_3 + 0x1f & 0xffffffe0) - uVar1);
  uVar1 = param_1 & 0xffffffe0;
  FUN_ram_02d1a22a(uVar1,(param_3 + 0x1f + uVar1 & 0xffffffe0) - uVar1);
  FUN_ram_02d10ba6(param_1,param_2,param_3);
  return;
}
