// 功能：功能未能确认；可见对 dump_txpwr_total_dbm_title、dump_txpwr_total_dbm_by_rs 的调用。
// 名称：proc_get_txpwr_total_dbm
// 地址：0x87396
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_txpwr_total_dbm(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  cVar1 = *param_2;
  uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x44f0) + 0x40);
  uVar2 = *(undefined1 *)(*(int *)(iVar3 + 0x44f0) + 0x48);
  if (cVar1 == '\0') {
    dump_txpwr_total_dbm_title(param_1,iVar3,uVar4,uVar2,0);
  }
  dump_txpwr_total_dbm_by_rs(param_1,iVar3,cVar1,uVar4,uVar2,0);
  return 0;
}
