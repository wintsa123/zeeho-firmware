// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00038438
// 地址：0x38438
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00038438(undefined4 param_1,code *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (0 < param_5) {
    puVar2 = (undefined4 *)(param_4 + -4);
    iVar4 = 0;
    if (param_4 == 0) {
      uVar1 = 0;
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        (*param_2)(param_1,param_3,iVar4,param_5,uVar1);
        iVar4 = iVar3;
      } while (param_5 != iVar3);
      return 0;
    }
    do {
      uVar1 = (*param_2)(param_1,param_3,iVar4,param_5,param_4);
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (param_5 != iVar4);
  }
  return 0;
}
