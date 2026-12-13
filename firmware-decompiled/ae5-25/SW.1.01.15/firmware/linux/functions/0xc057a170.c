// 功能：功能未能确认；可见对 gckOS_Print 的调用。
// 名称：gckMMU_DumpPageTableEntry
// 地址：0xc057a170
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckMMU_DumpPageTableEntry(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (param_2 >> 0x16 < *(uint *)(param_1 + 0x40)) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + 0xc);
      while( true ) {
        if (uVar2 == (*(uint *)(*(int *)(param_1 + 0x28) + (param_2 >> 0x16) * 4) & 0xfffffff0)) {
          gckOS_Print("    Page table entry = 0x%08X",
                      *(undefined4 *)(*(int *)(iVar1 + 4) + ((param_2 & 0x3fffff) >> 0x10) * 4),
                      uVar2,*(int *)(iVar1 + 4),param_4);
          return 0;
        }
        iVar1 = *(int *)(iVar1 + 0x1c);
        if (iVar1 == 0) break;
        uVar2 = *(uint *)(iVar1 + 0xc);
      }
    }
  }
  else {
    iVar1 = (param_2 >> 0x16) - *(uint *)(param_1 + 0x40);
    gckOS_Print("    Page table entry = 0x%08X",
                *(undefined4 *)
                 (*(int *)(param_1 + 0x18) + (((param_2 & 0x3fffff) >> 0xc) + iVar1 * 0x400) * 4),
                iVar1,*(int *)(param_1 + 0x18),param_4);
  }
  return 0;
}
