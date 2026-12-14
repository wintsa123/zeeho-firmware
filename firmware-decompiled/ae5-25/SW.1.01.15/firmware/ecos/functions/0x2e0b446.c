// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0b446
// 地址：0x2e0b446
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0b446(int param_1,undefined4 *param_2)

{
  undefined8 uVar1;

  if (*(int *)(param_1 + 0x118) == 0 && *(int *)(param_1 + 0x11c) == 0) {
    uVar1 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
                             *(undefined4 *)(param_1 + 0x18c));
    *(undefined8 *)(param_1 + 0x118) = uVar1;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x118);
  return 0;
}
