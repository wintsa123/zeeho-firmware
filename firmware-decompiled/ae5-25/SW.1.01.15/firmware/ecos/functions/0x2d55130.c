// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1ad52，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d55130
// 地址：0x2d55130
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55130(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x60));
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 100));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return 0xfffffffd;
}
