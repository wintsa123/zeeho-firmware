// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff。
// 名称：FUN_0024e6f8
// 地址：0x24e6f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0024e6f8(uint param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 byte param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  if (param_2 != 0) {
    iVar7 = param_7 + 1;
    pbVar4 = (byte *)((uint)param_7 + param_5);
    iVar6 = param_3 + param_2 * 0x20;
    piVar8 = param_4;
    do {
      while (pbVar3 = (byte *)(param_5 + -1), piVar5 = param_4, param_8 != 0) {
        do {
          pbVar3 = pbVar3 + 1;
          uVar1 = (uint)*pbVar3;
          uVar2 = *(int *)(param_3 + uVar1 * 4) << (uint)*(byte *)(param_6 + uVar1);
          *piVar5 = uVar2 << 8;
          param_1 = param_1 ^ (uVar2 & 0xffffff) << uVar1;
          piVar5 = piVar5 + 1;
        } while (pbVar4 != pbVar3);
        param_3 = param_3 + 0x20;
        param_4 = param_4 + iVar7;
        if (iVar6 == param_3) {
          return param_1;
        }
      }
      piVar5 = piVar8;
      do {
        pbVar3 = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
        uVar2 = *(int *)(param_3 + uVar1 * 4) << (uint)*(byte *)(param_6 + uVar1);
        *(short *)piVar5 = (short)(uVar2 >> 8);
        param_1 = param_1 ^ (uVar2 & 0xffffff) << uVar1;
        piVar5 = (int *)((int)piVar5 + 2);
      } while (pbVar4 != pbVar3);
      param_3 = param_3 + 0x20;
      piVar8 = (int *)((int)piVar8 + iVar7 * 2);
    } while (iVar6 != param_3);
  }
  return param_1;
}
