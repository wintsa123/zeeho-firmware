// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02dcc430。
// 名称：FUN_ram_02dcd4ae
// 地址：0x2dcd4ae
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcd4ae(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  FUN_ram_02e6869e("PE_ES_Ctrl_Flush\n");
  uVar4 = *(undefined4 *)(param_1 + 0x6cc);
  uVar5 = *(undefined4 *)(param_1 + 0x6d0);
  iVar1 = FUN_ram_02dcc430(uVar4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_02dcc3be(uVar4), -1 < iVar1)) {
    iVar1 = FUN_ram_02dcd2f6(param_1);
    if (iVar1 == -1) {
      pcVar2 = "[flush] reset video fail\n";
    }
    else {
      iVar1 = FUN_ram_02dcc918(uVar4);
      if (iVar1 == -1) {
        pcVar2 = "[flush] reset sync fail\n";
      }
      else {
        iVar1 = FUN_ram_02dcd422(uVar5,0);
        if (iVar1 == -1) {
          pcVar2 = "[flush] set status fail\n";
        }
        else {
          iVar1 = FUN_ram_02dcd3e8(uVar5);
          if (iVar1 != -1) {
            iVar3 = FUN_ram_02dcc3a2(uVar4);
            if (iVar3 < 0) {
              return -1;
            }
            return iVar1;
          }
          pcVar2 = "[flush] clear fpts fail\n";
        }
      }
    }
    FUN_ram_02e6869e(pcVar2);
  }
  return -1;
}
