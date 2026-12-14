// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1754、0x1200。
// 名称：FUN_0027a758
// 地址：0x27a758
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027a758(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar6 = 0x3f;
  if ((*(int *)(param_1 + 0x1754) == 0) &&
     (iVar6 = *(int *)(param_1 + (param_3 + 4) * 4), iVar6 < 0)) {
    uVar4 = 1;
  }
  else {
    iVar5 = -1;
    pbVar3 = (byte *)(param_1 + 0xcb);
    do {
      uVar7 = (uint)pbVar3[1];
      iVar2 = (int)*(short *)(param_2 + uVar7 * 2);
      if (iVar2 != 0) {
        if (iVar2 < 0) {
          iVar2 = -((int)((uint)*(ushort *)(param_1 + 0x1200 + uVar7 * 2) *
                         param_4 * (iVar2 * -2 + 1)) >> 4);
        }
        else {
          iVar2 = (int)((uint)*(ushort *)(param_1 + 0x1200 + uVar7 * 2) *
                       (iVar2 * 2 * param_4 + param_4)) >> 4;
        }
        iVar5 = iVar5 + iVar2;
        *(short *)(param_2 + uVar7 * 2) = (short)iVar2;
      }
      pbVar1 = pbVar3 + (-0xca - param_1);
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar1 <= iVar6);
    uVar4 = (ushort)iVar5 & 1;
  }
  *(ushort *)(param_2 + 0x7e) = uVar4 ^ *(ushort *)(param_2 + 0x7e);
  return;
}
