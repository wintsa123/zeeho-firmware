// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e05d12
// 地址：0x2e05d12
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e05d12(int param_1)

{
  longlong lVar1;
  undefined4 local_14;

  lVar1 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if (lVar1 == -1) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = FUN_ram_02d10d20(lVar1,90000,0);
  }
  return local_14;
}
