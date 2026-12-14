// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x288、0x26c、0x28c。
// 名称：FUN_42066308
// 地址：0x42066308
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42066308(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (*(ushort *)(param_1 + 0x288) != 0 &&
      (int)(uint)*(ushort *)(param_1 + 0x288) < 1 << (uint)*(byte *)((int)param_2 + 9)) {
    uVar4 = param_2[1];
    uVar2 = *(uint *)(param_1 + 0x26c);
    uVar6 = (uVar4 - 1) + uVar2;
    uVar3 = -((uint)*(byte *)((int)param_2 + 0xb) * (*param_2 & 7)) & 7;
    switch((uint)*(byte *)((int)param_2 + 9)) {
    case 1:
      if (uVar2 < uVar6) {
        pbVar5 = (byte *)(uVar4 + uVar2);
        do {
          pbVar5 = pbVar5 + -1;
          if ((int)(uint)*pbVar5 >> uVar3 != 0) {
            *(undefined4 *)(param_1 + 0x28c) = 1;
          }
          uVar3 = 0;
        } while ((byte *)(uVar2 + 1) != pbVar5);
        return;
      }
      break;
    case 2:
      if (uVar2 < uVar6) {
        pbVar5 = (byte *)(uVar4 + uVar2);
        do {
          pbVar5 = pbVar5 + -1;
          uVar4 = *(uint *)(param_1 + 0x28c);
          uVar6 = (int)(uint)*pbVar5 >> uVar3;
          uVar3 = 0;
          uVar9 = uVar6 & 3;
          uVar8 = (uVar6 & 0xf) >> 2;
          if ((int)uVar4 < (int)uVar9) {
            *(uint *)(param_1 + 0x28c) = uVar9;
          }
          uVar7 = (uVar6 & 0x3f) >> 4;
          if ((int)uVar4 < (int)uVar9) {
            uVar4 = uVar9;
          }
          if ((int)uVar4 < (int)uVar8) {
            *(uint *)(param_1 + 0x28c) = uVar8;
            uVar4 = uVar8;
          }
          if ((int)uVar4 < (int)uVar7) {
            *(uint *)(param_1 + 0x28c) = uVar7;
            uVar4 = uVar7;
          }
          if ((int)uVar4 < (int)uVar6 >> 6) {
            *(int *)(param_1 + 0x28c) = (int)uVar6 >> 6;
          }
        } while ((byte *)(uVar2 + 1) != pbVar5);
      }
      break;
    case 4:
      if (uVar2 < uVar6) {
        pbVar5 = (byte *)(uVar4 + uVar2);
        do {
          pbVar5 = pbVar5 + -1;
          uVar4 = (int)(uint)*pbVar5 >> uVar3;
          uVar3 = 0;
          uVar6 = uVar4 & 0xf;
          iVar1 = (int)uVar4 >> 4;
          uVar4 = *(uint *)(param_1 + 0x28c);
          if ((int)*(uint *)(param_1 + 0x28c) < (int)uVar6) {
            *(uint *)(param_1 + 0x28c) = uVar6;
            uVar4 = uVar6;
          }
          if ((int)uVar4 < iVar1) {
            *(int *)(param_1 + 0x28c) = iVar1;
          }
        } while ((byte *)(uVar2 + 1) != pbVar5);
      }
      break;
    case 8:
      if (uVar2 < uVar6) {
        pbVar5 = (byte *)(uVar4 + uVar2);
        do {
          pbVar5 = pbVar5 + -1;
          if (*(int *)(param_1 + 0x28c) < (int)(uint)*pbVar5) {
            *(uint *)(param_1 + 0x28c) = (uint)*pbVar5;
          }
        } while (pbVar5 != (byte *)(uVar2 + 1));
      }
    }
  }
  return;
}
