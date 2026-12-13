// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 0x34 处的操作。
// 名称：FUN_0009ce78
// 地址：0x9ce78
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009ce78(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0008a7d4();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = param_1;
  }
  *piVar1 = param_1;
  FUN_0008a7e8();
  return param_1;
}
