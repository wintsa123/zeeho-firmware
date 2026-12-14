// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dde792、FUN_ram_02de286a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dba87a
// 地址：0x2dba87a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba87a(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffe8;
  }
  if (*(int *)(param_1 + 0x590) == 0x13) {
    uVar1 = FUN_ram_02dde792(*(undefined4 *)(param_1 + 0x5c0));
    return uVar1;
  }
  if (*(int *)(param_1 + 0x590) == 1) {
    uVar1 = FUN_ram_02de286a(*(undefined4 *)(param_1 + 0x5c0));
    return uVar1;
  }
  return 0xfffffffb;
}
