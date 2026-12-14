// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、s、FUN_00020888、FUN_0003feba，使用字符串 "WPA: %s (src=%02x:%02x:%02x:%02x:%02x:%02x)"，并访问全局量 LAB_0003ff14，根据条件分支处理。
// 名称：FUN_0003fec0
// 地址：0x3fec0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fec0(int param_1,undefined4 param_2,byte *param_3,int param_4,undefined4 param_5,
                 int param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = (uint)param_3[5];
  uVar2 = (uint)param_3[4];
  uVar3 = (uint)param_3[3];
  uVar4 = (uint)param_3[2];
  uVar5 = (uint)param_3[1];
  uVar6 = (uint)*param_3;
  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
               "WPA: %s (src=%02x:%02x:%02x:%02x:%02x:%02x)",param_2,uVar6,uVar5,uVar4,uVar3,uVar2,
               uVar1);
  if (*(int *)(param_1 + 0x4ac) == 0) {
    if (param_4 != 0) {
LAB_0003ff14:
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                   "WPA: No WPA IE in Beacon/ProbeResp",*(int *)(param_1 + 0x3e4),uVar6,uVar5,uVar4,
                   uVar3,uVar2,uVar1);
      goto LAB_0003ff22;
    }
  }
  else {
    FUN_00020888(3,"WPA: WPA IE in Beacon/ProbeResp",*(int *)(param_1 + 0x4ac),
                 *(undefined4 *)(param_1 + 0x4b8));
    if (param_4 != 0) {
      if (*(int *)(param_1 + 0x4ac) == 0) goto LAB_0003ff14;
LAB_0003ff22:
      FUN_00020888(3,"WPA: WPA IE in 3/4 msg",param_4,param_5);
    }
  }
  if (*(int *)(param_1 + 0x4b0) == 0) {
    if (param_6 == 0) goto LAB_0003ff62;
LAB_0003ff48:
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                 "WPA: No RSN IE in Beacon/ProbeResp",*(int *)(param_1 + 0x3e4),uVar6,uVar5,uVar4,
                 uVar3,uVar2,uVar1);
  }
  else {
    FUN_00020888(3,"WPA: RSN IE in Beacon/ProbeResp",*(int *)(param_1 + 0x4b0),
                 *(undefined4 *)(param_1 + 0x4bc));
    if (param_6 == 0) goto LAB_0003ff62;
    if (*(int *)(param_1 + 0x4b0) == 0) goto LAB_0003ff48;
  }
  FUN_00020888(3,"WPA: RSN IE in 3/4 msg",param_6,param_7);
LAB_0003ff62:
  FUN_0003feba(*(undefined4 *)(param_1 + 0x3e4),0x11);
  return;
}
