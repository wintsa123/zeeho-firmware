// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00333fc8
// 地址：0x333fc8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00333fc8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5
                 )

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  switch(param_4) {
  case 2:
    if (0 < param_5) {
      iVar7 = 0;
      do {
        uVar2 = *(undefined2 *)param_2;
        iVar7 = iVar7 + 1;
        param_2 = (undefined4 *)((int)param_2 + param_3);
        *(undefined2 *)param_1 = uVar2;
        param_1 = (undefined4 *)((int)param_1 + param_3);
      } while (param_5 != iVar7);
    }
    break;
  case 4:
    if (0 < param_5) {
      iVar7 = 0;
      do {
        uVar5 = *param_2;
        iVar7 = iVar7 + 1;
        param_2 = (undefined4 *)((int)param_2 + param_3);
        *param_1 = uVar5;
        param_1 = (undefined4 *)((int)param_1 + param_3);
      } while (param_5 != iVar7);
    }
    break;
  case 8:
    if (0 < param_5) {
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        *param_1 = *param_2;
        puVar3 = param_2 + 1;
        param_2 = (undefined4 *)((int)param_2 + param_3);
        param_1[1] = *puVar3;
        param_1 = (undefined4 *)((int)param_1 + param_3);
      } while (param_5 != iVar7);
    }
    break;
  case 0x10:
    if (0 < param_5) {
      puVar3 = param_2;
      puVar4 = param_1;
      iVar7 = 0;
      do {
        iVar6 = iVar7;
        iVar7 = iVar6 + 1;
        *puVar4 = *puVar3;
        puVar1 = puVar3 + 1;
        puVar3 = (undefined4 *)((int)puVar3 + param_3);
        puVar4[1] = *puVar1;
        puVar4 = (undefined4 *)((int)puVar4 + param_3);
      } while (param_5 != iVar7);
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      iVar7 = 0;
      do {
        bVar8 = iVar6 != iVar7;
        iVar7 = iVar7 + 1;
        *param_1 = *param_2;
        puVar3 = param_2 + 1;
        param_2 = (undefined4 *)((int)param_2 + param_3);
        param_1[1] = *puVar3;
        param_1 = (undefined4 *)((int)param_1 + param_3);
      } while (bVar8);
      return;
    }
  }
  return;
}
