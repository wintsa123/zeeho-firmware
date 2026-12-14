// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41afc6ac
// 地址：0x41afc6ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afc6ac(int param_1,int param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;

  if ((*(int *)(param_1 + 0x28) < param_2) && (param_2 != 0)) {
    pvVar1 = realloc(*(void **)(param_1 + 0x1c),param_2 << 2);
    iVar3 = *(int *)(param_1 + 0x28);
    *(void **)(param_1 + 0x1c) = pvVar1;
    piVar2 = (int *)((int)pvVar1 + iVar3 * 4);
    while (param_2 != iVar3) {
      iVar3 = iVar3 + 1;
      *piVar2 = iVar3;
      piVar2 = piVar2 + 1;
    }
    *(int *)(param_1 + 0x28) = param_2;
  }
  return;
}
