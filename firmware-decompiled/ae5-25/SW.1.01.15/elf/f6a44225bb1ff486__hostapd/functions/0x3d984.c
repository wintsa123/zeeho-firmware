// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_00032620、FUN_000337a0，使用字符串 "Interim RADIUS accounting update failed for %…"，并访问全局量 LAB_0003d948_1，根据条件分支处理。
// 名称：FUN_0003d984
// 地址：0x3d984
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003d984(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = FUN_00027d9a(param_2,param_1);
  if (iVar1 != 0) {
    uVar4 = *(int *)(iVar1 + 0x84) + 1;
    *(uint *)(iVar1 + 0x84) = uVar4;
    if (uVar4 < 0xb) {
      if (uVar4 == 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = 3;
        for (uVar5 = 1; uVar5 < uVar4; uVar5 = uVar5 + 1) {
          iVar6 = iVar6 << 1;
        }
      }
      iVar2 = FUN_00032620(iVar6,0,&LAB_0003d948_1,param_2,iVar1);
      if (iVar2 == 1) {
        FUN_000337a0(2,
                     "Interim RADIUS accounting update failed for %02x:%02x:%02x:%02x:%02x:%02x (error count: %u) - schedule next update in %u seconds"
                     ,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
                     *(undefined4 *)(iVar1 + 0x84),iVar6);
      }
      else {
        if (iVar2 == 0) {
          pcVar3 =
          "Interim RADIUS accounting update failed for %02x:%02x:%02x:%02x:%02x:%02x (error count: %u)"
          ;
        }
        else {
          pcVar3 =
          "Interim RADIUS accounting update failed for %02x:%02x:%02x:%02x:%02x:%02x (error count: %u) - no timer found"
          ;
        }
        FUN_000337a0(2,pcVar3,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
                     *(undefined4 *)(iVar1 + 0x84));
      }
    }
    else {
      FUN_000337a0(2,
                   "Interim RADIUS accounting update failed for %02x:%02x:%02x:%02x:%02x:%02x - too many errors, abandon this interim accounting update"
                   ,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
      *(undefined4 *)(iVar1 + 0x84) = 0;
    }
  }
  return;
}
