// 功能：功能未能确认；可见对 drop_nlink、simple_unlink 的调用。
// 名称：simple_rmdir
// 地址：0xc04aaa58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_rmdir(undefined4 param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0x78);
  while( true ) {
    if ((int *)(param_2 + 0x78) == piVar1) {
      drop_nlink(*(undefined4 *)(param_2 + 0x28));
      simple_unlink(param_1,param_2);
      drop_nlink(param_1);
      return 0;
    }
    if ((piVar1[-0x12] != 0) && (piVar1[-0x19] != 0)) break;
    piVar1 = (int *)*piVar1;
  }
  return 0xffffffd9;
}
