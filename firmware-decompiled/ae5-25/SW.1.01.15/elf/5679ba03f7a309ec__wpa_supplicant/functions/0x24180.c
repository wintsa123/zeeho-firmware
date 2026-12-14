// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002414c、FUN_000204c8、ac，使用字符串 "WMM AC: TSID %i already exists on different a…"，并访问全局量 LAB_000241ac，根据条件分支处理。
// 名称：FUN_00024180
// 地址：0x24180
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00024180(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_1c;
  int iStack_18;

  local_1c = param_2;
  iStack_18 = param_3;
  uVar4 = FUN_0002414c(param_1,param_2,&local_1c,param_4,param_1);
  if ((int)uVar4 < 0) {
    uVar1 = 0;
LAB_000241ac:
    iVar3 = param_3 * 0xc + param_1;
    uVar2 = (uint)(*(int *)(iVar3 + 0xde4) != 0);
    if (*(int *)(iVar3 + 0xde8) != 0) {
      uVar2 = uVar2 | 2;
    }
    if (*(int *)(param_3 * 0xc + param_1 + 0xdec) != 0) {
      uVar2 = uVar2 | 4;
    }
    if (param_4 == 1) {
      uVar2 = uVar2 & 6;
    }
    else if (param_4 != 3) {
      if (param_4 == 0) {
        return uVar2 & 5 | uVar1;
      }
      goto LAB_000241a0;
    }
    uVar1 = uVar1 | uVar2;
  }
  else {
    if (param_3 == (int)uVar4) {
      uVar1 = 1 << (local_1c & 0xff);
      goto LAB_000241ac;
    }
    FUN_000204c8(2,"WMM AC: TSID %i already exists on different ac (%d)",
                 (int)((ulonglong)uVar4 >> 0x20));
LAB_000241a0:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
