// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001abb8
// 地址：0x1abb8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001abb8(int param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar1 = *param_2;
  iVar3 = 0;
  if (uVar1 != 0) {
    uVar4 = (int)uVar1 >> 0x1f;
    uVar5 = uVar1 + uVar4 ^ uVar4;
    uVar1 = (uint)((0x4000 - param_4) * (0x7fe0 - param_3)) >> 0xf;
    if ((int)uVar5 < 2 || uVar1 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 1;
      do {
        iVar2 = iVar2 + 1;
        param_3 = param_3 + uVar1 * 2 + 2;
        uVar1 = param_4 * uVar1 * 2 >> 0xf;
      } while (iVar2 < (int)uVar5 && uVar1 != 0);
    }
    if (uVar1 == 0) {
      iVar3 = ((int)((0x8000 - param_3) + -uVar4) >> 1) + -1;
      iVar6 = uVar5 - iVar2;
      if (iVar3 <= (int)(uVar5 - iVar2)) {
        iVar6 = iVar3;
      }
      iVar3 = iVar6 * 2 + uVar4 + 1 + param_3;
      *param_2 = iVar6 + iVar2 + uVar4 ^ uVar4;
      if (0x8000U - iVar3 < 2) {
        param_3 = iVar3 + (0x8000U - iVar3);
      }
      else {
        param_3 = iVar3 + 1;
      }
    }
    else {
      iVar3 = (-uVar4 - 1 & uVar1 + 1) + param_3;
      param_3 = uVar1 + 1 + iVar3;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar4 = uVar1 >> 0xf;
  if (iVar3 == 0) {
    uVar5 = uVar1 - uVar4 * (0x8000 - param_3);
    *(uint *)(param_1 + 0x1c) = uVar5;
  }
  else {
    uVar5 = uVar4 * (param_3 - iVar3);
    *(uint *)(param_1 + 0x1c) = uVar5;
    *(uint *)(param_1 + 0x20) = (uVar1 + *(int *)(param_1 + 0x20)) - uVar4 * (0x8000 - iVar3);
  }
  if (uVar5 < 0x800001) {
    uVar1 = *(uint *)(param_1 + 0x20);
    do {
      if (uVar1 >> 0x17 == 0xff) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      else {
        FUN_00019e18(param_1);
        uVar1 = *(uint *)(param_1 + 0x20);
      }
      uVar1 = (uVar1 & 0x7fffff) << 8;
      *(uint *)(param_1 + 0x20) = uVar1;
      uVar4 = *(int *)(param_1 + 0x1c) * 0x100;
      *(uint *)(param_1 + 0x1c) = uVar4;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
    } while (uVar4 < 0x800001);
  }
  return;
}
