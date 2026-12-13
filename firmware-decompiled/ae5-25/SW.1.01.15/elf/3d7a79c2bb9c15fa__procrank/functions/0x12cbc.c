// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00012cbc
// 地址：0x12cbc
// 组件：procrank
// 反编译器：Ghidra 12.2

undefined4 FUN_00012cbc(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free(*(void **)((int)param_1 + 0x24));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
