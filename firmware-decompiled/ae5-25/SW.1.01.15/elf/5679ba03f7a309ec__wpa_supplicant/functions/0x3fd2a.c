// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp，使用字符串 "TDLS: Channel switching not supported by the …"，并访问全局量 LAB_0003fd66，根据条件分支处理。
// 名称：FUN_0003fd2a
// 地址：0x3fd2a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0003fd2a(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;

  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    if (*(int *)(param_1 + 0x4dc) == 0) {
      pcVar1 = "TDLS: Channel switching not supported by the driver";
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x4cc);
      if (iVar2 == 0) {
        piVar4 = *(int **)(param_1 + 0x4c4);
        do {
          if (piVar4 == (int *)0x0) {
LAB_0003fd66:
            FUN_000204c8(5,
                         "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x not found for channel switching",
                         *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
            return -1;
          }
          iVar2 = memcmp(piVar4 + 3,param_2,6);
          if (iVar2 == 0) {
            if (piVar4[0x4c] != 0) {
              if (piVar4[0x6d] != 0) {
                FUN_000204c8(2,
                             "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x already has channel switching enabled"
                             ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
                return 0;
              }
              pcVar3 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x19];
              if (pcVar3 == (code *)0x0) {
                return -1;
              }
              iVar2 = (*pcVar3)(**(undefined4 **)(param_1 + 0x3e4),piVar4 + 3,param_3,param_4);
              if (iVar2 == 0) {
                piVar4[0x6d] = 1;
                return 0;
              }
              return iVar2;
            }
            goto LAB_0003fd66;
          }
          piVar4 = (int *)*piVar4;
        } while( true );
      }
      pcVar1 =
      "TDLS: Channel switching is prohibited in this BSS - reject request to switch channel";
    }
    FUN_000204c8(2,pcVar1,param_3,iVar2,param_1,param_2,param_3,param_4);
  }
  return -1;
}
