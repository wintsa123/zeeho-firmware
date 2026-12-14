// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032790
// 地址：0x32790
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00032790(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;

  if ((0 < param_5) && (0 < param_4)) {
    puVar5 = param_1 + param_4 * 2;
    iVar6 = 0;
    do {
      puVar4 = (undefined1 *)(param_2 + -1);
      puVar3 = (undefined1 *)(param_3 + -1);
      puVar1 = param_1;
      do {
        puVar2 = puVar1 + 2;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar1;
        puVar3 = puVar3 + 1;
        *puVar3 = puVar1[1];
        puVar1 = puVar2;
      } while (puVar5 != puVar2);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + param_6;
      param_2 = param_2 + param_7;
      param_3 = param_3 + param_8;
      puVar5 = puVar5 + param_6;
    } while (param_5 != iVar6);
  }
  return;
}
