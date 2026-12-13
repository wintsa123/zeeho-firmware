// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02dcc976。
// 名称：FUN_ram_02dcd440
// 地址：0x2dcd440
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd440(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  FUN_ram_02e6869e("PE_ES_Ctrl_Pause\n");
  uVar3 = *(undefined4 *)(param_1 + 0x6cc);
  iVar1 = FUN_ram_02dcc976(uVar3,1);
  if (iVar1 == 0) {
    uVar4 = FUN_ram_02dcc3be(uVar3);
    if ((int)uVar4 == 0) {
      iVar1 = FUN_ram_02dcc880(uVar3,(int)((ulonglong)uVar4 >> 0x20),0xffffffff,0xffffffff,
                               0xffffffff);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x6d0);
      iVar1 = FUN_ram_02dcd3e8(uVar3);
      if (iVar1 != -1) {
        uVar3 = FUN_ram_02dcd422(uVar3,0);
        return uVar3;
      }
      pcVar2 = "[seek] clear fpts fail\n";
    }
    else {
      pcVar2 = "Set Sync stop fail\n";
    }
    FUN_ram_02e6869e(pcVar2);
  }
  return 0xffffffff;
}
