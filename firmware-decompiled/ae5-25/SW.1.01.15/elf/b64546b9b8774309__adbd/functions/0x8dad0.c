// 功能：功能未能确认；函数体调用了 FUN_0002e2f2、FUN_0002e668。
// 名称：FUN_0008dad0
// 地址：0x8dad0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008dad0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;

  FUN_0002e2f2(param_2,0);
  local_c = 0;
  while( true ) {
    if (*(int *)(local_c * 4 + param_1) == -1) {
      return 1;
    }
    iVar1 = FUN_0002e668(param_2,*(undefined4 *)(local_c * 4 + param_1));
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return 0;
}
