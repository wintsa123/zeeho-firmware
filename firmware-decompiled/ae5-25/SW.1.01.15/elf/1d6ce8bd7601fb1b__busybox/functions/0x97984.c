// 功能：功能未能确认；函数体调用了 FUN_0008bab0。
// 名称：FUN_00097984
// 地址：0x97984
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097984(int param_1)

{
  int iVar1;

  iVar1 = FUN_0008bab0(param_1,0x2f);
  if (iVar1 != 0) {
    param_1 = iVar1 + 1;
  }
  return param_1;
}
