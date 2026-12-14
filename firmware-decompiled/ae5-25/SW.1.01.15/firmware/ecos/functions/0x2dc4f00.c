// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc4f00
// 地址：0x2dc4f00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4f00(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return 1;
}
