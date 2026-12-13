// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x224 处的操作。
// 名称：FUN_ram_02db8b84
// 地址：0x2db8b84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8b84(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x238) == '\x01') {
    if (*(int *)(param_1 + 0x22c) == 1) {
      iVar1 = FUN_ram_02dc9352(*(undefined4 *)(param_1 + 0x218));
      if (iVar1 != 0) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_CloseSource() Fail at %d of %s().\n",0xbd3,
                         "PE_FILE_FileClose");
      }
      *(undefined4 *)(param_1 + 0x224) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0x14;
    }
    else if (*(int *)(param_1 + 0x230) == 0) {
      return 0xfffffffa;
    }
  }
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x5b8) = 0;
  *(undefined1 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x5a4) = 0;
  FUN_ram_02d10b6c(param_1 + 0x5cc,0,0x208);
  FUN_ram_02db24c6(param_1,0x40);
  FUN_ram_02db24c6(param_1,0x80);
  FUN_ram_02db24c6(param_1,0x400);
  FUN_ram_02db24c6(param_1,0x4000);
  return 0;
}
