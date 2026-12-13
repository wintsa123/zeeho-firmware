// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_41ba6ddc
// 地址：0x41ba6ddc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba6ddc(int param_1,void *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(param_1 + 4);
  iVar2 = *(int *)(*piVar1 + 4);
  FUN_41baac6e(piVar1,iVar2 + param_3);
  FUN_41b1e248(piVar1);
  memcpy((void *)(*(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 4) + 0xc) + iVar2 * 4),param_2
         ,param_3 << 2);
  return iVar2;
}
