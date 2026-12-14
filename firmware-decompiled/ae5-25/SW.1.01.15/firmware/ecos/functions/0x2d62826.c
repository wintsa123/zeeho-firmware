// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d61826、FUN_ram_02d62478、FUN_ram_02d62506，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d62826
// 地址：0x2d62826
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62826(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_ram_02d61826(param_1,param_3);
  if (-1 < iVar1) {
    for (uVar3 = 0; (int)uVar3 < (int)(uint)*(ushort *)(*(int *)(param_1 + 0x44) + iVar1 * 0xc + 4);
        uVar3 = uVar3 + 1) {
      iVar2 = FUN_ram_02d62478(param_1,iVar1,uVar3);
      if (iVar2 < 0) {
        return 0;
      }
      if ((*(byte *)(param_1 + 0x39) == param_2) && (*(char *)(param_1 + 0x38) != '\0')) break;
    }
    if ((uVar3 != *(ushort *)(iVar1 * 0xc + *(int *)(param_1 + 0x44) + 4)) &&
       (iVar1 = FUN_ram_02d62506(param_1,iVar1,uVar3), iVar1 == 0)) {
      return *(undefined4 *)(param_1 + 0x30);
    }
  }
  return 0;
}
