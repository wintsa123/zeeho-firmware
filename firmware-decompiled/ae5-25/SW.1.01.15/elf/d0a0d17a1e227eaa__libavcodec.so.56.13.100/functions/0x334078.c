// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x7f7f、0x7f7f7f7f。
// 名称：FUN_00334078
// 地址：0x334078
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00334078(uint *param_1,uint *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  switch(param_4) {
  case 2:
    if (0 < param_5) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        uVar3 = *param_2;
        param_2 = (uint *)((int)param_2 + param_3);
        *(ushort *)param_1 =
             ((ushort)*param_1 | (ushort)uVar3) -
             ((ushort)((ushort)*param_1 ^ (ushort)uVar3) >> 1 & 0x7f7f);
        param_1 = (uint *)((int)param_1 + param_3);
      } while (param_5 != iVar6);
    }
    break;
  case 4:
    if (0 < param_5) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        uVar3 = *param_2;
        param_2 = (uint *)((int)param_2 + param_3);
        *param_1 = (*param_1 | uVar3) - ((*param_1 ^ uVar3) >> 1 & 0x7f7f7f7f);
        param_1 = (uint *)((int)param_1 + param_3);
      } while (param_5 != iVar6);
    }
    break;
  case 8:
    if (0 < param_5) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        *param_1 = (*param_1 | *param_2) - ((*param_1 ^ *param_2) >> 1 & 0x7f7f7f7f);
        puVar2 = param_2 + 1;
        param_2 = (uint *)((int)param_2 + param_3);
        param_1[1] = (param_1[1] | *puVar2) - ((param_1[1] ^ *puVar2) >> 1 & 0x7f7f7f7f);
        param_1 = (uint *)((int)param_1 + param_3);
      } while (param_5 != iVar6);
    }
    break;
  case 0x10:
    if (0 < param_5) {
      puVar2 = param_1;
      puVar4 = param_2;
      iVar6 = 0;
      do {
        iVar5 = iVar6;
        iVar6 = iVar5 + 1;
        *puVar2 = (*puVar4 | *puVar2) - ((*puVar2 ^ *puVar4) >> 1 & 0x7f7f7f7f);
        puVar1 = puVar4 + 1;
        puVar4 = (uint *)((int)puVar4 + param_3);
        puVar2[1] = (puVar2[1] | *puVar1) - ((puVar2[1] ^ *puVar1) >> 1 & 0x7f7f7f7f);
        puVar2 = (uint *)((int)puVar2 + param_3);
      } while (param_5 != iVar6);
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      iVar6 = 0;
      do {
        bVar7 = iVar6 != iVar5;
        iVar6 = iVar6 + 1;
        *param_1 = (*param_1 | *param_2) - ((*param_1 ^ *param_2) >> 1 & 0x7f7f7f7f);
        puVar2 = param_2 + 1;
        param_2 = (uint *)((int)param_2 + param_3);
        param_1[1] = (param_1[1] | *puVar2) - ((param_1[1] ^ *puVar2) >> 1 & 0x7f7f7f7f);
        param_1 = (uint *)((int)param_1 + param_3);
      } while (bVar7);
      return;
    }
  }
  return;
}
