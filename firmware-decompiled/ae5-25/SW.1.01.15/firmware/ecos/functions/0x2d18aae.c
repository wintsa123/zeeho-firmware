// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e393a2、FUN_ram_02e6869e，使用字符串 "set region:0x%x, force transparency:%d "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d18aae
// 地址：0x2d18aae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18aae(int param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 6,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  FUN_ram_02e393a2(local_18,local_14);
  FUN_ram_02e6869e("set region:0x%x, force transparency:%d\n",local_18,local_14);
  return 0;
}
