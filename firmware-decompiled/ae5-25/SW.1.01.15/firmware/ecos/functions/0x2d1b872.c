// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x16 处的操作。
// 名称：FUN_ram_02d1b872
// 地址：0x2d1b872
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1b872(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_3 + 0x2c);
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_3 + 0x24); iVar3 = iVar3 + 1) {
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    if ((*(char *)(iVar1 + 0x16) == '\x01') && (*(int *)(iVar1 + 0x1c) != 0)) {
      *(undefined1 *)(iVar1 + 0x16) = 0;
      uVar2 = FUN_ram_02d1b782(iVar1,1);
      if ((uVar2 >> 2 & 1) != 0) {
        *(undefined1 *)(param_3 + 0x26) = 1;
      }
    }
  }
  return;
}
