// 功能：更新 mgntframe_subtype。
// 名称：update_mgntframe_subtype
// 地址：0x2eb70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_mgntframe_subtype(int param_1,int param_2)

{
  byte *pbVar1;
  bool bVar2;
  byte bVar3;
  char local_12;
  undefined1 uStack_11;

  pbVar1 = (byte *)(*(int *)(param_2 + 0xd8) + 0x28);
  bVar3 = *pbVar1 & 0xfc;
  *(byte *)(param_2 + 9) = bVar3;
  rtw_action_frame_parse(pbVar1,*(undefined4 *)(param_2 + 0x18),&uStack_11,&local_12);
  if (bVar3 == 0xd0) {
    bVar2 = (byte)(local_12 - 0x20U) < 2;
  }
  else {
    bVar2 = false;
    if ((bVar3 + 0x60 & 0xdc) != 0) {
      if (bVar3 == 0x50) {
        bVar2 = SUB41(((*(uint *)(param_1 + 0x18) ^ 0x20) & 0x3f) >> 5,0);
      }
      else {
        bVar2 = true;
      }
    }
  }
  *(bool *)(param_2 + 0xc5) = bVar2;
  return;
}
