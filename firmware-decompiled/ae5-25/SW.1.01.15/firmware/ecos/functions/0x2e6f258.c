// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x8000、0x14c，返回处理结果。
// 名称：FUN_ram_02e6f258
// 地址：0x2e6f258
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6f258(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if ((param_1 == 0) || (puVar2 = *(undefined4 **)(param_1 + 0x1c), puVar2 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  puVar2[7] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  puVar2[5] = 0x8000;
  puVar1 = puVar2 + 0x14c;
  puVar2[0x1b] = puVar1;
  puVar2[0x14] = puVar1;
  puVar2[0x13] = puVar1;
  puVar2[0x6f1] = 0xffffffff;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[3] = 0;
  puVar2[8] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x6f0] = 1;
  return 0;
}
