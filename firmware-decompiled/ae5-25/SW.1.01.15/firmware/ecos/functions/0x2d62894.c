// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d61826、FUN_ram_02d62478、FUN_ram_02d62506，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d62894
// 地址：0x2d62894
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62894(int param_1,uint param_2,undefined4 param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = FUN_ram_02d61826(param_1,param_3);
  if (-1 < iVar1) {
    iVar4 = iVar1 * 0xc;
    for (uVar3 = 0; (int)uVar3 < (int)(uint)*(ushort *)(*(int *)(param_1 + 0x44) + iVar4 + 4);
        uVar3 = uVar3 + 1) {
      iVar2 = FUN_ram_02d62478(param_1,iVar1,uVar3);
      if (iVar2 < 0) {
        return 0;
      }
      if ((*(byte *)(param_1 + 0x39) == param_2) && (*(char *)(param_1 + 0x38) != '\0')) break;
    }
    if (uVar3 != *(ushort *)(*(int *)(param_1 + 0x44) + iVar4 + 4)) {
      while( true ) {
        if ((int)(uint)*(ushort *)(*(int *)(param_1 + 0x44) + iVar4 + 4) <= (int)uVar3) {
          return 0xffffffff;
        }
        iVar2 = FUN_ram_02d62478(param_1,iVar1,uVar3);
        if (iVar2 < 0) {
          return 0;
        }
        if (((param_4 & *(ushort *)(param_1 + 0x3c)) != 0) || (*(ushort *)(param_1 + 0x3c) == 0)) {
          iVar1 = FUN_ram_02d62506(param_1,iVar1,uVar3);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          return *(undefined4 *)(param_1 + 0x30);
        }
        if (*(char *)(param_1 + 0x3b) != '\x01') {
          return 0xffffffff;
        }
        if (*(char *)(param_1 + 0x3a) == '\x03') break;
        uVar3 = uVar3 + 1;
      }
      return 0xffffffff;
    }
  }
  return 0;
}
