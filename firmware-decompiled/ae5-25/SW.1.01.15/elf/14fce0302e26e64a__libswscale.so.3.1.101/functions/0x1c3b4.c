// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffc000、0xffff0000、0x7fff。
// 名称：FUN_0001c3b4
// 地址：0x1c3b4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001c3b4(int param_1,int param_2,int *param_3,short *param_4,int param_5)

{
  ushort uVar1;
  short sVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  short *psVar6;
  int iVar7;

  if (0 < param_5) {
    iVar7 = 0;
    do {
      if (param_2 < 1) {
        sVar2 = 0;
      }
      else {
        iVar5 = -0x3fffc000;
        psVar6 = (short *)(param_1 + -2);
        piVar3 = param_3;
        do {
          piVar4 = piVar3 + 1;
          psVar6 = psVar6 + 1;
          iVar5 = *(int *)(*piVar3 + iVar7 * 4) * (int)*psVar6 + iVar5;
          piVar3 = piVar4;
        } while (piVar4 != param_3 + param_2);
        uVar1 = (ushort)(iVar5 >> 0xf);
        if (((iVar5 >> 0xf) + 0x8000U & 0xffff0000) != 0) {
          uVar1 = (ushort)(iVar5 >> 0x1f) ^ 0x7fff;
        }
        sVar2 = uVar1 + 0x8000;
      }
      iVar7 = iVar7 + 1;
      *param_4 = sVar2;
      param_4 = param_4 + 1;
    } while (param_5 != iVar7);
  }
  return;
}
