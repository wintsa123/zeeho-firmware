// 功能：功能未能确认；可见对 seq_buf_alloc、single_open 的调用。
// 名称：single_open_size
// 地址：0xc04a84fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int single_open_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = seq_buf_alloc(param_4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar2 = single_open(param_1,param_2,param_3);
    if (iVar2 != 0) {
      kvfree(iVar1);
      return iVar2;
    }
    **(int **)(param_1 + 0x78) = iVar1;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 4) = param_4;
    iVar1 = 0;
  }
  return iVar1;
}
