// 功能：功能未能确认；调用 FUN_ram_02dcd278、FUN_ram_02e6869e。
// 名称：FUN_ram_02dcd54c
// 地址：0x2dcd54c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd54c(int param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;

  piVar2 = *(int **)(param_1 + 0x6d0);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
    return 0xfffffffe;
  }
  iVar1 = FUN_ram_02dcd278();
  if (iVar1 == 0) {
    return 0xfffffffd;
  }
  FUN_ram_02e6869e("PE_ES_Ctrl_PBHandling\n");
  lVar3 = FUN_ram_02dcd3b6(piVar2);
  if (lVar3 == -1) {
    return 0xfffffffc;
  }
  FUN_ram_02dcc8bc(*(undefined4 *)(param_1 + 0x6cc),1);
  FUN_ram_02dcd422(piVar2,1);
  return 1;
}
