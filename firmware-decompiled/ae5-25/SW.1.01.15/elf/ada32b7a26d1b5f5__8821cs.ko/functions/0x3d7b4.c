// 功能：实现 judge_network_type：处理相关业务逻辑；调用 cckratesonly_included、cckrates_included，根据条件分支处理，读写参数对象字段，返回处理结果。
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
