// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x390 处的操作。
// 名称：FUN_ram_02dcd3e8
// 地址：0x2dcd3e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd3e8(int param_1)

{
  int iVar1;

  FUN_ram_02e6869e("PE_ES_Ctrl_ClearFirstPts\n");
  iVar1 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar1 + 0x390) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x394) = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_ram_02e6869e("slFirstPTS:%lld\n",iVar1,*(undefined4 *)(iVar1 + 0x390),
                   *(undefined4 *)(iVar1 + 0x394));
  return 1;
}
