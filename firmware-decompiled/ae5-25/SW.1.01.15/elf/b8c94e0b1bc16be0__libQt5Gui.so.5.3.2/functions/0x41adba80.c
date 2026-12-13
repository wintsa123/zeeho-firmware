// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_41adba80
// 地址：0x41adba80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adba80(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;

  iVar1 = *param_1;
  __n = *(int *)(iVar1 + 4) * 2;
  memcpy((void *)*param_2,(void *)(*(int *)(iVar1 + 0xc) + iVar1),__n);
  *param_2 = *param_2 + __n;
  return;
}
