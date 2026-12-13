// 功能：功能未能确认；检查条件 *param_5 != 0。
// 名称：FUN_0009dd28
// 地址：0x9dd28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

short * FUN_0009dd28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    int *param_5)

{
  char cVar1;
  short *psVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;

  uVar3 = param_2;
  uVar7 = param_3;
LAB_0009dd3a:
  do {
    psVar2 = (short *)FUN_0009db6c(param_1,param_2,param_3,param_4,*param_5,uVar3,uVar7);
    if (psVar2 != (short *)0x0) {
      pcVar4 = "DFS: Selected channel: %d";
      pcVar5 = (char *)(int)*psVar2;
      uVar3 = 2;
LAB_0009dd56:
      FUN_000204c8(uVar3,pcVar4,pcVar5);
      return psVar2;
    }
    if (*param_5 != 0) {
      *param_5 = 0;
      goto LAB_0009dd3a;
    }
    iVar6 = *(int *)(param_1 + 0xc);
    cVar1 = *(char *)(iVar6 + 0x140);
    if (cVar1 == '\0') {
      pcVar5 = "dfs_downgrade_bandwidth";
      uVar3 = 3;
      pcVar4 = "%s: no DFS channels left, waiting for NOP to finish";
      goto LAB_0009dd56;
    }
    *param_5 = 1;
    *(char *)(iVar6 + 0x140) = cVar1 + -1;
  } while( true );
}
