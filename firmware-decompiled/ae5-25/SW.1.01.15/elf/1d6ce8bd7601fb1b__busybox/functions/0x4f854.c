// 功能：功能未能确认；函数体调用了 FUN_0008b864、FUN_00094e50。
// 名称：FUN_0004f854
// 地址：0x4f854
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004f854(int *param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[3] & 1;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0008b864("*?[\\{}");
    if (iVar1 != 0) {
      uVar2 = 2;
      *(undefined1 *)(*param_1 + param_1[1]) = 0x5c;
      param_1[1] = param_1[1] + 1;
    }
  }
  FUN_00094e50(param_1,uVar2);
  *(undefined1 *)(*param_1 + param_1[1]) = param_2;
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined1 *)(*param_1 + iVar1 + 1) = 0;
  return;
}
