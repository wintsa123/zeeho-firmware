// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x116、0x36b、0xffff。
// 名称：FUN_0005be10
// 地址：0x5be10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005be10(int param_1,undefined1 *param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  uVar3 = (uint)*(ushort *)(param_1 + 0x116);
  piVar5 = (int *)(param_3 + -4);
  do {
    piVar5 = piVar5 + 1;
    uVar4 = uVar3 + (*piVar5 >> 0x14);
    sVar1 = (short)uVar3;
    if (0x36b < *piVar5 >> 0x14) {
      uVar3 = uVar4 & 0xffff;
      sVar1 = (short)uVar4;
      *(short *)(param_1 + 0x116) = sVar1;
    }
  } while (piVar5 != (int *)(param_3 + 0x24));
  if (sVar1 < 0x61a9) {
    uVar2 = (undefined2)((sVar1 * 0xfd7 & 0xfffffffU) >> 0xc);
  }
  else {
    *param_2 = 1;
    uVar2 = 0;
  }
  *(undefined2 *)(param_1 + 0x116) = uVar2;
  return;
}
