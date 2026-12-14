// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d624ac、FUN_ram_02d62538，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d626fa
// 地址：0x2d626fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d626fa(int param_1,uint param_2,ushort param_3)

{
  int iVar1;

  if (param_2 == 0) {
    return 0;
  }
  if (*(ushort *)(param_1 + 0x20) < param_2) {
    return 0;
  }
  iVar1 = param_2 - 1;
  while( true ) {
    if ((int)(uint)*(ushort *)(param_1 + 0x20) <= iVar1) {
      return 0xffffffff;
    }
    FUN_ram_02d624ac(param_1,iVar1);
    if (((param_3 & *(ushort *)(param_1 + 0x28)) != 0) || (*(ushort *)(param_1 + 0x28) == 0)) {
      iVar1 = FUN_ram_02d62538(param_1,iVar1);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      return *(undefined4 *)(param_1 + 0x30);
    }
    if (*(char *)(param_1 + 0x27) != '\x01') {
      return 0xffffffff;
    }
    if (*(char *)(param_1 + 0x26) == '\x03') break;
    iVar1 = iVar1 + 1;
  }
  return 0xffffffff;
}
