// 功能：功能未能确认；函数体调用了 FUN_00097564、FUN_0008b6e8。
// 名称：FUN_0009012e
// 地址：0x9012e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009012e(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = 1 << (param_2 & 0xff);
  if ((iVar1 - 1U & param_3) == 0) {
    param_2 = param_2 >> 8;
    param_1 = FUN_00097564(param_1,(iVar1 + param_3) * param_2 + param_2);
    FUN_0008b6e8(param_2 * param_3 + param_1,0,iVar1 * param_2 + param_2);
  }
  return param_1;
}
