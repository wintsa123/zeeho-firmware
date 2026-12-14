// 功能：d_absolute_path：以全局根为基准调用 prepend_path 得到绝对路径，成功返回字符串指针，失败返回错误指针。
// 名称：d_absolute_path
// 地址：0xc04a1ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

int d_absolute_path(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int aiStack_1c [2];
  int aiStack_14 [3];

  aiStack_1c[0] = param_3 + -1;
  aiStack_14[0] = param_3 + param_2;
  iVar1 = aiStack_14[0];
  if (-1 < aiStack_1c[0]) {
    *(undefined1 *)(aiStack_14[0] + -1) = 0;
    iVar1 = aiStack_14[0] + -1;
  }
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  if (-1 < aiStack_1c[0]) {
    aiStack_14[0] = iVar1;
  }
  iVar1 = prepend_path(param_1,aiStack_14 + 1,aiStack_14,aiStack_1c);
  if (iVar1 < 2) {
    if (-1 < iVar1) {
      iVar1 = aiStack_14[0];
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
