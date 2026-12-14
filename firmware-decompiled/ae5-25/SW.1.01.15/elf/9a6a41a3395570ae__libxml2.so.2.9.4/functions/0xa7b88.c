// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x110。
// 名称：FUN_000a7b88
// 地址：0xa7b88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a7b88(int param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x110);
  if (iVar2 != 0) {
    if (*(code **)(iVar2 + 0x28) != (code *)0x0) {
      (**(code **)(iVar2 + 0x28))();
      if ((((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
          (pcVar1 = *(char **)(*(int *)(param_1 + 0x24) + 0x10), pcVar1 != (char *)0x0)) &&
         ((*pcVar1 == '/' && (pcVar1[1] == '>')))) {
        *(undefined2 *)(*(int *)(param_1 + 0x34) + 0x3a) = 1;
      }
    }
    *(undefined4 *)(iVar2 + 0x10) = 1;
  }
  return;
}
