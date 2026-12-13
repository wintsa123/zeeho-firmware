// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0xc 处的操作。
// 名称：FUN_0009cb3c
// 地址：0x9cb3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0009cb3c(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1b4);
  if (iVar1 != 0) {
    if (param_3 == 1) {
      param_2 = *(int *)(iVar1 + 0xc) + param_2;
    }
    else if (param_3 == 2) {
      param_2 = *(int *)(iVar1 + 8) + param_2;
    }
    else if (param_3 != 0) {
      return -1;
    }
    if ((-1 < param_2) && (param_2 <= *(int *)(iVar1 + 8))) {
      *(int *)(iVar1 + 0xc) = param_2;
      return param_2;
    }
  }
  return -1;
}
