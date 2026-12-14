// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNs，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048ad0
// 地址：0x48ad0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00048ad0(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    xmlFreeNs(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
