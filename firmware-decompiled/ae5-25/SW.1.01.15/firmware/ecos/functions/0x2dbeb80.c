// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02d1bb26，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbeb80
// 地址：0x2dbeb80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbeb80(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d1bb36();
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x4a64) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x4c82) = 0;
    *(undefined1 *)(param_1 + 0x4c83) = 0xff;
    *(undefined1 *)(param_1 + 0x4c84) = 0xff;
    *(undefined4 *)(param_1 + 0x4c85) = 0xffffffff;
  }
  FUN_ram_02d1bb26(uVar1);
  return;
}
