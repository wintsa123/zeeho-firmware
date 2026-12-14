// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a3f4，操作全局量 DAT_00062290、DAT_00062294，根据条件分支处理，返回处理结果。
// 名称：FUN_0004a8dc
// 地址：0x4a8dc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a8dc(void)

{
  undefined4 uVar1;

  if (DAT_00062290 == 0xffffffff) {
    FUN_0004a3f4();
  }
  uVar1 = 0;
  if (((DAT_00062290 & 0x10) != 0) && (uVar1 = 0, DAT_00062294 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
