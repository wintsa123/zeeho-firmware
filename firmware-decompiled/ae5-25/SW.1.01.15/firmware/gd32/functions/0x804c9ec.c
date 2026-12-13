// 功能：读取堆块前置长度字段，扣除头部开销并按负偏移标志修正可用大小。
// 名称：FUN_0804c9ec
// 地址：0x804c9ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0804c9ec(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + -4) + -4;
  if (*(int *)(param_2 + -4) < 0) {
    iVar1 = iVar1 + *(int *)(param_2 + iVar1);
  }
  return iVar1;
}
