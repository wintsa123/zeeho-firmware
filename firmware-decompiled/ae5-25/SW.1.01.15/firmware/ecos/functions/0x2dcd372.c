// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 0x390 处的操作。
// 名称：FUN_ram_02dcd372
// 地址：0x2dcd372
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd372(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_ram_02e6869e("PE_ES_Ctrl_SetFirstPts\n");
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(char *)(param_1 + 4) == '\x01') {
    *(undefined4 *)(iVar1 + 0x390) = param_3;
    *(undefined4 *)(iVar1 + 0x394) = param_4;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_ram_02e6869e("[Set]slFirstPTS:%lld\n",iVar1,*(undefined4 *)(iVar1 + 0x390),
                     *(undefined4 *)(iVar1 + 0x394));
  }
  return 1;
}
