// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000473ba，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004740e
// 地址：0x4740e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0004740e(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (((param_1 == (int *)0x0) || (iVar1 = FUN_000473ba(), *param_1 == iVar1)) ||
     (iVar2 = (*(code *)param_1[2])(*(undefined4 *)(iVar1 + 8),param_2), iVar2 != 0)) {
    iVar1 = 0;
  }
  return iVar1;
}
