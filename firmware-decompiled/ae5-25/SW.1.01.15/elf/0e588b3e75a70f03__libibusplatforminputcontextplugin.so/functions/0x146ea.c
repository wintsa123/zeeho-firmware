// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000146ea
// 地址：0x146ea
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000146ea(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != 0) {
    for (iVar1 = 0; (iVar1 != param_2 && (*(char *)(param_1 + iVar1) != '\0')); iVar1 = iVar1 + 1) {
    }
  }
  return;
}
