// 功能：实现 rtw_adjust_chbw：处理相关业务逻辑；调用 hal_largest_bw，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_adjust_chbw
// 地址：0x2ab1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_adjust_chbw(int param_1,uint param_2,byte *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if (param_2 < 0xe) {
    bVar2 = *(byte *)(iVar3 + 0x2eb9) & 0xf;
  }
  else if (param_2 == 0xe) {
    bVar2 = 0;
  }
  else {
    bVar2 = *(byte *)(iVar3 + 0x2eb9) >> 4;
  }
  iVar3 = hal_largest_bw(param_1,bVar2);
  if (iVar3 == 2) {
    if (*param_3 < 3) {
      uVar1 = 0;
    }
    else {
      *param_3 = 2;
      uVar1 = 1;
    }
  }
  else if (iVar3 == 1) {
    if (*param_3 < 2) {
      uVar1 = 0;
    }
    else {
      *param_3 = 1;
      uVar1 = 1;
    }
  }
  else if (iVar3 == 0) {
    uVar1 = 0;
    if (*param_3 != 0) {
      *param_3 = 0;
      *param_4 = 0;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
