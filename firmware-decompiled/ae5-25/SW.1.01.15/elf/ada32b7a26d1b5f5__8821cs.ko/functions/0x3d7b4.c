// 功能：功能未能确认；可见对 cckratesonly_included、cckrates_included 的调用。
// 名称：judge_network_type
// 地址：0x3d7b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte judge_network_type(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;

  if (0xe < *(byte *)(param_1 + 0x710)) {
    if (*(char *)(param_1 + 0xb22) == '\0') {
      bVar2 = 0;
      if (*(char *)(param_1 + 0xb14) != '\0') {
        bVar2 = 0x10;
      }
    }
    else {
      bVar2 = 0x40;
    }
    return bVar2 | 4;
  }
  bVar2 = 0;
  if (*(char *)(param_1 + 0xb14) != '\0') {
    bVar2 = 8;
  }
  iVar1 = cckratesonly_included(param_2,param_3);
  if (iVar1 == 1) {
    bVar2 = bVar2 | 1;
  }
  else {
    iVar1 = cckrates_included(param_2,param_3);
    if (iVar1 == 1) {
      bVar2 = bVar2 | 3;
    }
    else {
      bVar2 = bVar2 | 2;
    }
  }
  return bVar2;
}
