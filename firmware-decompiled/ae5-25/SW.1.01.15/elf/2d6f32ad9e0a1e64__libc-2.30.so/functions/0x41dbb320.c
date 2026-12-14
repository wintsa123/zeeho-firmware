// 功能：实现 _IO_wdefault_finish：处理相关业务逻辑；调用 free、_IO_un_link，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_IO_wdefault_finish
// 地址：0x41dbb320
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_wdefault_finish(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0x5c);
  if ((*(void **)(iVar1 + 0x18) != (void *)0x0) && ((*(uint *)(param_1 + 0x3c) & 8) == 0)) {
    free(*(void **)(iVar1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  for (piVar2 = *(int **)(param_1 + 0x30); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar2[1] = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    free(*(void **)(iVar1 + 0x20));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  _IO_un_link(param_1);
  return;
}
