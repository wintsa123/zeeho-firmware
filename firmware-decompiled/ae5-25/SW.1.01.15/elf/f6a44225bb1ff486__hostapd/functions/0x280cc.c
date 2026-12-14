// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00033bd0、to、FUN_0002c084、FUN_0003df0c，使用字符串 "Do not override WDS VLAN assignment for STA %…"，并访问全局量 LAB_0002819a，根据条件分支处理。
// 名称：FUN_000280cc
// 地址：0x280cc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000280cc(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_2 + 0xac);
  iVar3 = *(int *)(param_2 + 0xa4);
  if ((*(int *)(param_2 + 0x20) << 0x11 < 0) && (iVar3 == 0)) {
    FUN_000337a0(2,"Do not override WDS VLAN assignment for STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    return 0;
  }
  iVar1 = param_1[2];
  if (*(char *)(iVar1 + 0x109) == '\0') {
    iVar6 = iVar1;
  }
  else {
    iVar6 = iVar1 + 0x109;
  }
  if (iVar3 < 1) {
    if (iVar5 == iVar3) goto LAB_0002819a;
  }
  else {
    for (piVar2 = *(int **)(iVar1 + 0x29c); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (piVar2[1] == iVar3) {
        iVar6 = (int)(piVar2 + 0x24);
        if (iVar5 == iVar3) goto LAB_0002819a;
        if (0 < piVar2[0x2e]) {
          piVar2[0x2e] = piVar2[0x2e] + 1;
          FUN_00033bd0(param_1,param_2 + 8,1,1,"updated existing dynamic VLAN interface \'%s\'",
                       iVar6);
        }
        goto LAB_00028192;
      }
    }
    if (iVar5 == iVar3) goto LAB_0002819a;
    if ((*(uint *)(*param_1 + 0x43c) & 0x8000000) == 0) {
      FUN_00033bd0(param_1,param_2 + 8,1,1,"could not find VLAN for binding station to (vlan_id=%d)"
                   ,iVar3);
      return -1;
    }
  }
LAB_00028192:
  *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)(param_2 + 0xa4);
LAB_0002819a:
  iVar1 = param_2 + 8;
  FUN_00033bd0(param_1,iVar1,1,1,"binding station to interface \'%s\'",iVar6);
  iVar3 = FUN_0002c084(*(undefined4 *)(param_2 + 0x9c),*(undefined4 *)(param_2 + 0xa4));
  if (iVar3 < 0) {
    FUN_000337a0(3,"Failed to update VLAN-ID for WPA");
  }
  iVar3 = 0;
  if (param_1[0x147] != 0) {
    pcVar4 = *(code **)(param_1[0x147] + 0xf8);
    iVar3 = 0;
    if ((pcVar4 != (code *)0x0) &&
       (iVar3 = (*pcVar4)(param_1[0x148],iVar1,iVar6,*(undefined4 *)(param_2 + 0xa4)), iVar3 < 0)) {
      FUN_00033bd0(param_1,iVar1,1,1,"could not bind the STA entry to vlan_id=%d",
                   *(undefined4 *)(param_2 + 0xa4));
    }
  }
  if ((0 < iVar5) && (*(int *)(param_2 + 0xa4) != iVar5)) {
    FUN_0003df0c(param_1,iVar5);
  }
  return iVar3;
}
