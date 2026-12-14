// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020ae4、FUN_00020a34、FUN_0001faa0、FUN_00020f40，使用字符串 "RRM-NEIGHBOR-REP-REQUEST-FAILED"，并访问全局量 LAB_000b46b6，根据条件分支处理。
// 名称：FUN_000b469a
// 地址：0xb469a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b469a(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char local_430 [516];
  char local_22c [520];

  if ((param_2 == 0) || (uVar6 = *(uint *)(param_2 + 4), uVar6 == 0)) {
    FUN_00020ae4(param_1,3,"RRM-NEIGHBOR-REP-REQUEST-FAILED ");
  }
  else {
    pcVar4 = *(char **)(param_2 + 8);
    while (0xe < uVar6) {
      uVar5 = (uint)(byte)pcVar4[1];
      if ((*pcVar4 != '4') || (uVar5 < 0xd)) {
        FUN_00020a34(param_1,2,"CTRL: Invalid Neighbor Report element: id=%u len=%u",*pcVar4,uVar5);
        break;
      }
      if (uVar6 < uVar5 + 2) {
        FUN_00020a34(param_1,2,"CTRL: Invalid Neighbor Report element: id=%u len=%zu nr_len=%u",0x34
                     ,uVar6,uVar5);
        break;
      }
      pcVar7 = pcVar4 + uVar5 + 2;
      local_430[0] = '\0';
      local_22c[0] = '\0';
      pcVar2 = pcVar4 + 0xf;
      while (2 < (int)pcVar7 - (int)pcVar2) {
        uVar3 = (uint)(byte)pcVar2[1];
        pcVar1 = pcVar2 + 2;
        if ((int)pcVar7 - (int)pcVar1 < (int)uVar3) goto LAB_000b46b6;
        if ((*pcVar2 == '\'') && (3 < uVar3)) {
          if (pcVar2[4] == '\b') {
            if (local_430[0] == '\0') {
              pcVar2 = local_430;
              goto LAB_000b47d2;
            }
          }
          else if ((pcVar2[4] == '\v') && (local_22c[0] == '\0')) {
            pcVar2 = local_22c;
LAB_000b47d2:
            FUN_0001faa0(pcVar2,0x201,pcVar1);
          }
        }
        pcVar2 = pcVar1 + uVar3;
      }
      uVar6 = (uVar6 - uVar5) - 2;
      pcVar2 = " lci=";
      if (local_430[0] == '\0') {
        pcVar2 = "";
      }
      pcVar1 = " civic=";
      if (local_22c[0] == '\0') {
        pcVar1 = "";
      }
      FUN_00020a34(param_1,3,
                   "RRM-NEIGHBOR-REP-RECEIVED bssid=%02x:%02x:%02x:%02x:%02x:%02x info=0x%x op_class=%u chan=%u phy_type=%u%s%s%s%s"
                   ,pcVar4[2],pcVar4[3],pcVar4[4],pcVar4[5],pcVar4[6],pcVar4[7],
                   *(undefined4 *)(pcVar4 + 8),pcVar4[0xc],pcVar4[0xd],pcVar4[0xe],pcVar2,local_430,
                   pcVar1,local_22c);
      pcVar4 = pcVar7;
    }
  }
LAB_000b46b6:
  FUN_00020f40(param_2);
  return;
}
