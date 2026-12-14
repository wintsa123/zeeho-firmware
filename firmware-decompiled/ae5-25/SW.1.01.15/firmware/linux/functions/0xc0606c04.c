// 功能：匹配 HID 设备与驱动：调用 hid_match_one_id 检查设备 ID 是否匹配驱动 ID 表。
// 名称：hid_match_device
// 地址：0xc0606c04
// 组件：Linux
// 反编译器：Ghidra 12.2

int hid_match_device(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar4;
  undefined8 uVar5;

  for (piVar4 = *(int **)(param_2 + 8); piVar4 != (int *)(param_2 + 8); piVar4 = (int *)*piVar4) {
    uVar5 = hid_match_one_id(param_1,piVar4 + 2);
    if ((int)uVar5 != 0) {
      return (int)((ulonglong)uVar5 >> 0x20);
    }
    param_3 = extraout_r2;
  }
  psVar2 = *(short **)(param_2 + 4);
  sVar1 = *psVar2;
  while( true ) {
    if (sVar1 == 0) {
      return 0;
    }
    uVar5 = hid_match_one_id(param_1,psVar2,param_3,sVar1,param_4);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) break;
    sVar1 = *(short *)(iVar3 + 0x10);
    psVar2 = (short *)(iVar3 + 0x10);
    param_3 = extraout_r2_00;
  }
  return iVar3;
}
