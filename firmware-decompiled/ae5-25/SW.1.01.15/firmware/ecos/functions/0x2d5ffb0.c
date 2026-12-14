// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5f3ae、FUN_ram_02d5fdee、FUN_ram_02d5fdbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d5ffb0
// 地址：0x2d5ffb0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5ffb0(int param_1,uint param_2,undefined4 param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = FUN_ram_02d5f3ae(param_1,param_3);
  if (-1 < iVar1) {
    iVar4 = iVar1 * 0xc;
    for (uVar3 = 0; (int)uVar3 < (int)(uint)*(ushort *)(*(int *)(param_1 + 0x28) + iVar4 + 4);
        uVar3 = uVar3 + 1) {
      iVar2 = FUN_ram_02d5fdee(param_1,iVar1,uVar3);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if ((*(byte *)(param_1 + 0x2d) == param_2) && (*(char *)(param_1 + 0x2c) != '\0')) break;
    }
    if (uVar3 != *(ushort *)(*(int *)(param_1 + 0x28) + iVar4 + 4)) {
      while( true ) {
        if ((int)(uint)*(ushort *)(*(int *)(param_1 + 0x28) + iVar4 + 4) <= (int)uVar3) {
          return 0xffffffff;
        }
        iVar2 = FUN_ram_02d5fdee(param_1,iVar1,uVar3);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        if (((param_4 & *(ushort *)(param_1 + 0x30)) != 0) || (*(ushort *)(param_1 + 0x30) == 0)) {
          iVar1 = FUN_ram_02d5fdbc(param_1,iVar1,uVar3);
          if (iVar1 == 0) {
            return *(undefined4 *)(param_1 + 0x18);
          }
          return 0xffffffff;
        }
        if (*(char *)(param_1 + 0x2f) != '\x01') {
          return 0xffffffff;
        }
        if (*(char *)(param_1 + 0x2e) == '\x03') break;
        uVar3 = uVar3 + 1;
      }
      return 0xffffffff;
    }
  }
  return 0;
}
