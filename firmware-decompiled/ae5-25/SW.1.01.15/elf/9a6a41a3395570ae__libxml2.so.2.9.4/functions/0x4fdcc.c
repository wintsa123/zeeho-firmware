// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0004fdcc
// 地址：0x4fdcc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0004fdcc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (iVar2 = *(int *)(*param_1 + 4), *param_1 != iVar2)) {
    do {
      iVar1 = (*(code *)param_1[2])(*(undefined4 *)(iVar2 + 8),param_2);
      if (iVar1 < 1) {
        if (*param_1 == iVar2) {
          return 0;
        }
        iVar1 = (*(code *)param_1[2])(*(undefined4 *)(iVar2 + 8),param_2);
        if (iVar1 == 0) {
          return iVar2;
        }
        return 0;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != *param_1);
  }
  return 0;
}
