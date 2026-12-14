// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x290、0x26c、0x294。
// 名称：FUN_00023432
// 地址：0x23432
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00023432(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  if (((int)(uint)*(ushort *)(param_1 + 0x290) < 1 << (uint)*(byte *)((int)param_2 + 9)) &&
     (*(ushort *)(param_1 + 0x290) != 0)) {
    pbVar6 = *(byte **)(param_1 + 0x26c);
    pbVar5 = pbVar6 + param_2[1];
    uVar4 = -(uint)*(byte *)((int)param_2 + 0xb) * *param_2 & 7;
    switch(*(byte *)((int)param_2 + 9)) {
    case 1:
      while (pbVar6 < pbVar5) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        iVar3 = (int)(uint)bVar1 >> uVar4;
        uVar4 = 0;
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x294) = 1;
        }
      }
      break;
    case 2:
      while (pbVar6 < pbVar5) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        uVar2 = (int)(uint)bVar1 >> uVar4;
        if (*(int *)(param_1 + 0x294) < (int)(uVar2 & 3)) {
          *(uint *)(param_1 + 0x294) = uVar2 & 3;
        }
        uVar4 = (uVar2 & 0xf) >> 2;
        if (*(int *)(param_1 + 0x294) < (int)uVar4) {
          *(uint *)(param_1 + 0x294) = uVar4;
        }
        uVar4 = (uVar2 & 0x3f) >> 4;
        if (*(int *)(param_1 + 0x294) < (int)uVar4) {
          *(uint *)(param_1 + 0x294) = uVar4;
        }
        uVar4 = 0;
        if (*(int *)(param_1 + 0x294) < (int)uVar2 >> 6) {
          *(int *)(param_1 + 0x294) = (int)uVar2 >> 6;
        }
      }
      break;
    case 4:
      while (pbVar6 < pbVar5) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        uVar2 = (int)(uint)bVar1 >> uVar4 & 0xf;
        if (*(int *)(param_1 + 0x294) < (int)uVar2) {
          *(uint *)(param_1 + 0x294) = uVar2;
        }
        iVar3 = ((int)(uint)bVar1 >> uVar4) >> 4;
        uVar4 = 0;
        if (*(int *)(param_1 + 0x294) < iVar3) {
          *(int *)(param_1 + 0x294) = iVar3;
        }
      }
      break;
    case 8:
      while (pbVar6 < pbVar5) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        if (*(int *)(param_1 + 0x294) < (int)(uint)bVar1) {
          *(uint *)(param_1 + 0x294) = (uint)bVar1;
        }
      }
    }
  }
  return;
}
