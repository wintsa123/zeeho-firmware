// 功能：把 SCM 文件描述符转换为 unix socket 指针：按文件类型/操作表判断并返回对应 sock。
// 名称：unix_get_socket
// 地址：0xc06976f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_get_socket(int param_1)

{
  int iVar1;
  ushort *puVar2;

  puVar2 = *(ushort **)(param_1 + 0x10);
  if (((*puVar2 & 0xf000) != 0xc000) || (*(int *)(param_1 + 0x20) << 0x11 < 0)) {
    return 0;
  }
  iVar1 = *(int *)(puVar2 + -6);
  if ((iVar1 == 0) || (*(int **)(puVar2 + -4) == (int *)0x0)) {
    return 0;
  }
  if (**(int **)(puVar2 + -4) != 1) {
    iVar1 = 0;
  }
  return iVar1;
}
