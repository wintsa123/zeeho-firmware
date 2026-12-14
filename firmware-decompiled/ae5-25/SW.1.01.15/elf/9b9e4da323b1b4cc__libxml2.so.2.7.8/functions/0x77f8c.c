// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200，返回处理结果。
// 名称：FUN_00077f8c
// 地址：0x77f8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00077f8c(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;

  *param_2 = 0;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) == 0)) {
      return 0;
    }
    uVar2 = *(uint *)(iVar1 + 0x3c);
    *param_3 = *(int *)(iVar1 + 0x2c);
    uVar2 = uVar2 & 0x200;
  }
  else {
    *param_3 = *(int *)(param_1 + 0x1c);
    uVar2 = *(uint *)(param_1 + 0x10) & 1;
  }
  if (uVar2 != 0) {
    *param_2 = 1;
  }
  return 1;
}
