// 功能：实现 rx_ampdu_apply_sta_tid：处理相关业务逻辑；调用 FUN_00034e4c，根据条件分支处理，读写参数对象字段。
// 名称：rx_ampdu_apply_sta_tid
// 地址：0x35014
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rx_ampdu_apply_sta_tid(undefined4 param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = param_3 * 0x3c + param_2;
  if (*(char *)(iVar2 + 0x725) == '\0') {
    uVar1 = 0;
    if (*(char *)(iVar2 + 0x72b) != -1) {
      FUN_00034e4c(param_1,0,param_2,param_3,1,1);
      uVar1 = 3;
    }
  }
  else if (param_4 == 0) {
    FUN_00034e4c(param_1,0,param_2,param_3,0,1);
    uVar1 = 1;
  }
  else if (*(char *)(param_3 * 0x3c + param_2 + 0x72b) == param_5) {
    uVar1 = 0;
  }
  else {
    FUN_00034e4c(param_1,0,param_2,param_3,0,1);
    uVar1 = 2;
  }
  return uVar1;
}
