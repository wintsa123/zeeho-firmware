// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032868
// 地址：0x32868
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00032868(undefined1 *param_1,int param_2,int param_3,undefined1 *param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;

  if ((0 < param_6) && (1 < param_5)) {
    iVar6 = 0;
    do {
      iVar5 = 0;
      puVar4 = (undefined1 *)(param_8 * (iVar6 >> 2) + param_2 + -1);
      puVar3 = (undefined1 *)(param_9 * (iVar6 >> 2) + param_3 + -1);
      puVar1 = param_1;
      puVar2 = param_4;
      do {
        iVar5 = iVar5 + 1;
        *puVar2 = *puVar1;
        puVar4 = puVar4 + 1;
        puVar2[1] = *puVar4;
        puVar2[2] = puVar1[1];
        puVar3 = puVar3 + 1;
        puVar2[3] = *puVar3;
        puVar2[4] = puVar1[2];
        puVar2[5] = *puVar4;
        puVar2[6] = puVar1[3];
        puVar2[7] = *puVar3;
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 8;
      } while (iVar5 < param_5 / 2);
      iVar6 = iVar6 + 1;
      param_4 = param_4 + param_10;
      param_1 = param_1 + param_7;
    } while (param_6 != iVar6);
  }
  return;
}
