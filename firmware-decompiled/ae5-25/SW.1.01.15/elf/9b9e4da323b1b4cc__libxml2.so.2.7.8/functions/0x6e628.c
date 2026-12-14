// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNodeSetContains，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006e628
// 地址：0x6e628
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e628(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_30;
  undefined4 local_2c [6];

  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    uVar1 = 1;
  }
  else {
    if (*(int *)((int)param_2 + 4) == 0x12) {
      puVar4 = local_2c;
      puVar2 = (undefined4 *)((int)param_2 + 4);
      do {
        puVar3 = puVar2 + 2;
        uVar1 = puVar2[1];
        *puVar4 = *puVar2;
        puVar4[1] = uVar1;
        puVar4 = puVar4 + 2;
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)((int)param_2 + 0x14));
      *puVar4 = *puVar3;
      if ((param_3 != 0) && (*(int *)(param_3 + 4) == 2)) {
        param_3 = *(int *)(param_3 + 0x14);
      }
      param_2 = &local_30;
      local_30 = param_3;
    }
    uVar1 = xmlXPathNodeSetContains(param_1,param_2);
  }
  return uVar1;
}
