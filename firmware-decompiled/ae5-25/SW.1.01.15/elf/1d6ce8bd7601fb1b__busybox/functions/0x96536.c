// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096536
// 地址：0x96536
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096536(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  do {
    cVar1 = *(char *)(param_1 + iVar2);
    if ((cVar1 == '\0') || (cVar1 == '.')) break;
    if (cVar1 == '-') {
      cVar1 = '_';
    }
    *(char *)(param_2 + iVar2) = cVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x3f);
  *(undefined1 *)(param_2 + iVar2) = 0;
  return;
}
