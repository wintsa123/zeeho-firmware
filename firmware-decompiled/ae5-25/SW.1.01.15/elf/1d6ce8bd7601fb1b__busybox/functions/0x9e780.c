// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e780
// 地址：0x9e780
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009e780(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;

  if (*(char *)*param_2 == '<') {
    *param_2 = (int)((char *)*param_2 + 1);
    iVar2 = 0;
    while( true ) {
      cVar1 = *(char *)(*param_2 + iVar2);
      if ((cVar1 == '>') || (iVar2 == 6)) break;
      *(char *)(param_1 + iVar2) = cVar1;
      iVar2 = iVar2 + 1;
    }
    *param_2 = *param_2 + 1;
  }
  else {
    for (iVar2 = 0; ((*(byte *)(*param_2 + iVar2) | 0x20) - 0x61 < 0x1a && (iVar2 != 6));
        iVar2 = iVar2 + 1) {
      *(byte *)(param_1 + iVar2) = *(byte *)(*param_2 + iVar2);
    }
  }
  *param_2 = *param_2 + iVar2;
  *(undefined1 *)(param_1 + iVar2) = 0;
  return;
}
