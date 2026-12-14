// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d558ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d6352a
// 地址：0x2d6352a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6352a(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  short local_1c [2];

  local_1c[0] = 0;
  if ((param_1 == 0) || (iVar1 = FUN_ram_02d558ea(local_1c), iVar1 != 0)) {
    return 0xffffffff;
  }
  uVar2 = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x24) <= uVar2) {
      *param_2 = 0xff;
      return 0;
    }
    if (local_1c[0] == *(short *)(*(int *)(param_1 + 0x28) + uVar2 * 0xc)) break;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  *param_2 = uVar2;
  return 0;
}
