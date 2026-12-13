// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x65a 处的操作。
// 名称：FUN_0007a6dc
// 地址：0x7a6dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a6dc(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  byte local_38 [2];
  undefined1 auStack_36 [30];

  if (param_4 == 0x20) {
    iVar2 = FUN_00075370(param_1 + 0x648,8,param_2,6,local_38);
    if (-1 < iVar2) {
      iVar2 = param_1 + (uint)local_38[0] * 2;
      sVar1 = *(short *)(iVar2 + 0x65a);
      if ((sVar1 == 0) || (sVar1 != CONCAT11(*param_3,param_3[1]))) {
        FUN_000337a0(2,
                     "Comeback: Invalid anti-clogging token from %02x:%02x:%02x:%02x:%02x:%02x - token_idx 0x%04x, expected 0x%04x"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                     CONCAT11(*param_3,param_3[1]),sVar1);
      }
      else {
        uStack_40 = 6;
        local_3c = 2;
        local_48 = param_2;
        local_44 = param_3;
        iVar3 = FUN_00075344(param_1 + 0x648,8,2,&local_48,&uStack_40,local_38);
        if ((-1 < iVar3) && (iVar3 = FUN_00034316(param_3 + 2,auStack_36,0x1e), iVar3 == 0)) {
          *(undefined2 *)(iVar2 + 0x65a) = 0;
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}
