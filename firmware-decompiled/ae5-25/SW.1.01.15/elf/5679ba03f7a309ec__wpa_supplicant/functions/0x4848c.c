// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00047cfc、memcmp，使用字符串 "%s: Remove all peers"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004848c
// 地址：0x4848c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004848c(int param_1,undefined1 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_1 != 0) {
    if (param_2 == (undefined1 *)0x0) {
      FUN_000204c8(2,"%s: Remove all peers","ibss_rsn_stop");
      piVar1 = *(int **)(param_1 + 8);
      while (piVar1 != (int *)0x0) {
        piVar1 = (int *)*piVar1;
        FUN_00047cfc();
        *(int **)(param_1 + 8) = piVar1;
      }
    }
    else {
      FUN_000204c8(2,"%s: Remove specific peer %02x:%02x:%02x:%02x:%02x:%02x","ibss_rsn_stop",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      puVar3 = *(undefined4 **)(param_1 + 8);
      puVar5 = (undefined4 *)0x0;
      while (puVar4 = puVar3, puVar4 != (undefined4 *)0x0) {
        iVar2 = memcmp(param_2,puVar4 + 2,6);
        puVar3 = (undefined4 *)*puVar4;
        if (iVar2 == 0) {
          if (puVar5 == (undefined4 *)0x0) {
            *(undefined4 **)(param_1 + 8) = puVar3;
          }
          else {
            *puVar5 = puVar3;
          }
          FUN_00047cfc(puVar4);
          FUN_000204c8(2,"%s: Successfully removed a specific peer","ibss_rsn_stop");
          return;
        }
        puVar5 = puVar4;
      }
    }
  }
  return;
}
