// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_freq_consecutive，操作全局量 LAB_00084e42、LAB_00084e20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084db8
// 地址：0x84db8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * FUN_00084db8(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                  undefined4 param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;

  uVar4 = (param_8 & 1) << 7;
  bVar7 = (*(byte *)(param_2 + 0x17) ^ 1) & 1;
  if (param_3 == 0) {
    bVar7 = 1;
  }
  if (bVar7 == 0) {
    uVar5 = 0xa0;
  }
  else {
    uVar5 = 0x28;
  }
  uVar3 = 0xa0;
  do {
    if ((int)uVar3 <= (param_6 + 0x14) - param_5) {
      uVar2 = uVar3;
      if (uVar5 <= uVar3) {
        uVar2 = uVar5;
      }
      iVar6 = uVar2 * 1000;
      if (uVar5 <= uVar3) goto LAB_00084e42;
      goto LAB_00084e20;
    }
    uVar3 = uVar3 / 2;
  } while (uVar3 != 0x14);
  iVar6 = 20000;
LAB_00084e20:
  iVar1 = rtw_freq_consecutive(param_4,param_5);
  if ((iVar1 != 0) || (iVar1 = rtw_freq_consecutive(param_6,param_7), iVar1 != 0)) {
    uVar4 = uVar4 | 0x800;
  }
LAB_00084e42:
  if (uVar5 < 0x50) {
    uVar4 = uVar4 | 0x8000;
  }
  else if (0x9f < uVar5) goto LAB_00084e54;
  uVar4 = uVar4 | 0x10000;
LAB_00084e54:
  *param_1 = param_5 * 1000 + -10000;
  param_1[1] = param_6 * 1000 + 10000;
  param_1[2] = iVar6;
  param_1[3] = 600;
  param_1[4] = 2000;
  param_1[5] = uVar4;
  param_1[6] = 0;
  return param_1;
}
