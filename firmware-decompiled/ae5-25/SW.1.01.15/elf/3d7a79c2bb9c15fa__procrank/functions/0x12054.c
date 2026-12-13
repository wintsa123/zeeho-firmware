// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00012054
// 地址：0x12054
// 组件：procrank
// 反编译器：Ghidra 12.2

undefined4 FUN_00012054(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    close(*param_1);
    close(param_1[1]);
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
