// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a8768
// 地址：0xa8768
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a8768(undefined2 *param_1,int *param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;

  uVar6 = param_4 - 0x10;
  iVar4 = (int)param_3 >> 2;
  if ((int)uVar6 < 1) {
    uVar6 = 0x10 - param_4;
    if (0x1e < (int)uVar6) {
      uVar6 = 0x1f;
    }
    param_3 = param_3 & 3;
    if (param_3 != 0) {
      puVar3 = param_1;
      piVar8 = param_2;
      do {
        puVar1 = puVar3 + 1;
        *puVar3 = (short)(*piVar8 >> (uVar6 & 0xff));
        puVar3 = puVar1;
        piVar8 = piVar8 + 1;
      } while (puVar1 != param_1 + param_3);
      param_2 = param_2 + param_3;
      param_1 = param_1 + param_3;
    }
    if (iVar4 != 0) {
      puVar3 = param_1 + 4;
      do {
        iVar7 = param_2[1];
        puVar1 = puVar3 + 4;
        iVar2 = param_2[2];
        iVar5 = param_2[3];
        puVar3[-4] = (short)(*param_2 >> (uVar6 & 0xff));
        puVar3[-3] = (short)(iVar7 >> (uVar6 & 0xff));
        puVar3[-2] = (short)(iVar2 >> (uVar6 & 0xff));
        puVar3[-1] = (short)(iVar5 >> (uVar6 & 0xff));
        puVar3 = puVar1;
        param_2 = param_2 + 4;
      } while (puVar1 != param_1 + (iVar4 + 1) * 4);
      return;
    }
  }
  else {
    if (0x1e < (int)uVar6) {
      uVar6 = 0x1f;
    }
    param_3 = param_3 & 3;
    if (param_3 != 0) {
      puVar3 = param_1;
      piVar8 = param_2;
      do {
        puVar1 = puVar3 + 1;
        *puVar3 = (short)(*piVar8 << (uVar6 & 0xff));
        puVar3 = puVar1;
        piVar8 = piVar8 + 1;
      } while (param_1 + param_3 != puVar1);
      param_2 = param_2 + param_3;
      param_1 = param_1 + param_3;
    }
    if (iVar4 != 0) {
      puVar3 = param_1 + 4;
      do {
        iVar7 = param_2[1];
        puVar1 = puVar3 + 4;
        iVar2 = param_2[2];
        iVar5 = param_2[3];
        puVar3[-4] = (short)(*param_2 << (uVar6 & 0xff));
        puVar3[-3] = (short)(iVar7 << (uVar6 & 0xff));
        puVar3[-2] = (short)(iVar2 << (uVar6 & 0xff));
        puVar3[-1] = (short)(iVar5 << (uVar6 & 0xff));
        puVar3 = puVar1;
        param_2 = param_2 + 4;
      } while (param_1 + (iVar4 + 1) * 4 != puVar1);
    }
  }
  return;
}
