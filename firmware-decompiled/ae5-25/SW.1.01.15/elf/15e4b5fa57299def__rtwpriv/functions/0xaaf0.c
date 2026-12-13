// 功能：功能未能确认；可见将 0 写入 param_2 偏移 4 处的操作。
// 名称：FUN_0000aaf0
// 地址：0xaaf0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000aaf0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 8) == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00012d0a();
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return uVar1;
}
