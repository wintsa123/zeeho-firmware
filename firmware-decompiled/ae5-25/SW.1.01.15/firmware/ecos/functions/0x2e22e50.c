// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_ram_02e22e50
// 地址：0x2e22e50
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22e50(byte *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;

  uVar2 = 0;
  while (param_2 = param_2 - 1, param_2 != 0xffffffff) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar2 = uVar2 | (uint)bVar1 << ((param_2 & 3) << 3);
  }
  *param_3 = uVar2;
  return;
}
