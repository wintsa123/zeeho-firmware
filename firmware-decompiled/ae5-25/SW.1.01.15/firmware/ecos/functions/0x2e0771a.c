// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffe00、0x2800、0x1ff，返回处理结果。
// 名称：FUN_ram_02e0771a
// 地址：0x2e0771a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0771a(int param_1,uint param_2)

{
  int iVar1;

  *(uint *)(param_1 + 0x2c) = param_2 & 0xfffffe00;
  (**(code **)(param_1 + 0x20))
            (*(undefined4 *)(param_1 + 0x24),param_2 & 0xfffffe00,0,*(code **)(param_1 + 0x20));
  iVar1 = (**(code **)(param_1 + 0x1c))
                    (*(undefined4 *)(param_1 + 0x24),0x2800,*(undefined4 *)(param_1 + 4),
                     *(code **)(param_1 + 0x1c));
  *(uint *)(param_1 + 0x18) = iVar1 - (param_2 & 0x1ff);
  *(uint *)(param_1 + 0x14) = param_2 & 0x1ff;
  return 1;
}
