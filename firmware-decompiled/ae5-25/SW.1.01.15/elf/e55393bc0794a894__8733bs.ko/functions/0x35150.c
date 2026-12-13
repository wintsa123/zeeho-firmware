// 功能：功能未能确认；检查条件 param_4 == 0。
// 名称：rx_ampdu_apply_sta_tid
// 地址：0x35150
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1
rx_ampdu_apply_sta_tid(undefined4 param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = param_3 * 0x3c + param_2;
  if (*(char *)(iVar2 + 0x745) == '\0') {
    uVar1 = 0;
    if (*(char *)(iVar2 + 0x74b) != -1) {
      FUN_00034f88(param_1,0,param_2,param_3,1,1);
      uVar1 = 3;
    }
  }
  else if (param_4 == 0) {
    FUN_00034f88(param_1,0,param_2,param_3,0,1);
    uVar1 = 1;
  }
  else if (*(char *)(param_3 * 0x3c + param_2 + 0x74b) == param_5) {
    uVar1 = 0;
  }
  else {
    FUN_00034f88(param_1,0,param_2,param_3,0,1);
    uVar1 = 2;
  }
  return uVar1;
}
