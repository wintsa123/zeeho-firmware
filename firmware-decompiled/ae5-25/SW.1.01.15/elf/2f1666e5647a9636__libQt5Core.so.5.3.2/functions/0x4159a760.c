// 功能：功能未能确认；函数体调用了 FUN_415996b0、FUN_4159bd32。
// 名称：qAddPostRoutine
// 地址：0x4159a760
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qAddPostRoutine(void (*)()) */

void qAddPostRoutine(_func_void *param_1)

{
  int iVar1;
  _func_void *local_c [2];

  local_c[0] = param_1;
  iVar1 = FUN_415996b0();
  if (iVar1 != 0) {
    FUN_4159bd32(iVar1,local_c);
  }
  return;
}
