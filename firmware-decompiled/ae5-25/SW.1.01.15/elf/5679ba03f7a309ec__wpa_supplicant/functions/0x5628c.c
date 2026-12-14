// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00054846、listen、FUN_0005918a、FUN_00056084、FUN_00020f40，使用字符串 "Going to listen(only) state"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005628c
// 地址：0x5628c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005628c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;

  FUN_00054846(param_1,"Going to listen(only) state",param_3,param_4,param_4);
  if (param_1[0x124] == 0) {
    iVar1 = FUN_0005918a(*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 4));
    if (-1 < iVar1) {
      param_1[0x125] = param_2 / 1000;
      uVar4 = param_2 % 1000;
      param_1[0x126] = uVar4 * 1000;
      if (param_1[0x14c] != 0) {
        if (param_1[0x14d] == 2) {
          FUN_00054846(param_1,"p2p_scan running - connect is already pending - skip listen",uVar4,2
                       ,param_4);
        }
        else {
          FUN_00054846(param_1,"p2p_scan running - delay start of listen state",uVar4,param_1[0x14d]
                       ,param_4);
          param_1[0x14d] = 1;
        }
        return 0;
      }
      iVar2 = FUN_00056084(param_1,0,0);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      param_1[0x124] = iVar1;
      iVar1 = (**(code **)(*param_1 + 0x8c4))(*(undefined4 *)(*param_1 + 0x8ac),iVar1,param_2,iVar2)
      ;
      if (iVar1 < 0) {
        FUN_00054846(param_1,"Failed to start listen mode");
        param_1[0x124] = 0;
        FUN_00020f40(iVar2);
        return 0xffffffff;
      }
      FUN_00020f40(iVar2);
      FUN_00054886(param_1,5);
      return 0;
    }
    pcVar3 = "Unknown regulatory class/channel";
  }
  else {
    pcVar3 = "p2p_listen command pending already";
  }
  FUN_00054846(param_1,pcVar3);
  return 0xffffffff;
}
