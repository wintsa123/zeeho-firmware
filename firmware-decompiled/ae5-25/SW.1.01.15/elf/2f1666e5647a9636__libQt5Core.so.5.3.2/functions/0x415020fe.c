// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7b82、FUN_414d552c、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415020fe
// 地址：0x415020fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415020fe(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;

  iVar1 = *param_2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      FUN_414d7b82(iVar1 + 4);
    }
    pvVar2 = (void *)*param_1;
    *param_1 = *param_2;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_414d552c((int)pvVar2 + 4), iVar1 == 0)) {
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
