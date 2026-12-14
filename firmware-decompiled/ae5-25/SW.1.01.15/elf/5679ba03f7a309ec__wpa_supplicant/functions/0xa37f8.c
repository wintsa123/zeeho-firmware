// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_000257a0、FUN_00020f40、free，使用字符串 "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 DAT_00138a40，根据条件分支处理。
// 名称：FUN_000a37f8
// 地址：0xa37f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a37f8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  FUN_00020a34(*(undefined4 *)(param_1 + 4),3,
               "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u freq=%d status_code=%u result=%s"
               ,(char)param_2[3],*(undefined1 *)((int)param_2 + 0xd),
               *(undefined1 *)((int)param_2 + 0xe),*(undefined1 *)((int)param_2 + 0xf),
               (char)param_2[4],*(undefined1 *)((int)param_2 + 0x11),
               *(undefined1 *)((int)param_2 + 0x12),param_2[6],(short)param_2[7],
               *(undefined4 *)(&DAT_00138a40 + param_3 * 4));
  if (*(int **)(param_1 + 0x10) == param_2) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_000257a0(0xa3afd,param_1,param_2);
  FUN_000257a0(0xa38b9,param_1,param_2);
  FUN_000257a0(&LAB_000a39fc_1,param_1,param_2);
  iVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  iVar1 = param_2[0xe];
  pcVar4 = (code *)param_2[0xd];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_2 = 0;
  param_2[1] = 0;
  (*pcVar4)(iVar1,param_2 + 3,*(undefined1 *)((int)param_2 + 0x12),param_3,param_2[9],param_2[10],
            (short)param_2[7]);
  FUN_00020f40(param_2[8]);
  FUN_00020f40(param_2[9]);
  FUN_00020f40(param_2[10]);
  free(param_2);
  return;
}
