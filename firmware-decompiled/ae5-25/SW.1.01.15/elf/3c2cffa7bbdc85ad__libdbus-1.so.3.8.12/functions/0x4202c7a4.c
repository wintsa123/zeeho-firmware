// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4202c7a4
// 地址：0x4202c7a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202c7a4(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar2 + 4);
    iVar1 = iVar1 + 1;
  } while (iVar2 != *param_1);
  return iVar1;
}
