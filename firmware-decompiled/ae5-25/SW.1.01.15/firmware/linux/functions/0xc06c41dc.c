// 功能：功能未能确认；可见对 packet_lookup_frame 的调用。
// 名称：__packet_rcv_has_room
// 地址：0xc06c41dc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __packet_rcv_has_room(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x344) == -0x3f93d4a7) {
    if (*(int *)(param_1 + 0x318) == 2) {
      iVar3 = *(int *)(param_1 + 0x224);
      uVar2 = (uint)*(ushort *)(param_1 + 0x20e);
      iVar1 = uVar2 + (iVar3 >> 2);
      if (iVar3 <= iVar1) {
        iVar1 = iVar1 - iVar3;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x200) + iVar1 * 4);
      if (*(int *)(iVar1 + 8) != 0 || iVar1 == 0) {
        if (iVar3 <= (int)uVar2) {
          uVar2 = uVar2 - iVar3;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x200) + uVar2 * 4);
        return *(int *)(iVar1 + 8) == 0 && iVar1 != 0;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1e8) + 1;
      iVar1 = *(int *)(param_1 + 0x1dc) + (iVar3 >> 2);
      if (iVar3 <= iVar1) {
        iVar1 = iVar1 - iVar3;
      }
      iVar1 = packet_lookup_frame(param_1,param_1 + 0x1d8,iVar1,0,param_4);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x1dc);
        iVar3 = *(int *)(param_1 + 0x1e8) + 1;
        if (iVar3 <= iVar1) {
          iVar1 = iVar1 - iVar3;
        }
        iVar1 = packet_lookup_frame(param_1,param_1 + 0x1d8,iVar1,0,param_4);
        return iVar1 != 0;
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0x88);
    if (param_2 != 0) {
      iVar1 = iVar1 - *(int *)(param_2 + 0xac);
    }
    if (iVar1 <= *(int *)(param_1 + 0xac) >> 2) {
      return 0 < iVar1;
    }
  }
  return (bool)2;
}
