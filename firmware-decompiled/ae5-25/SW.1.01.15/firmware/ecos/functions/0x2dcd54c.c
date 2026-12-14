// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcd278、FUN_ram_02e6869e、FUN_ram_02dcd3b6、FUN_ram_02dcc8bc、FUN_ram_02dcd422，使用字符串 "PE_ES_Ctrl_PBHandling "，根据条件分支处理，读写参数对象字段。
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
