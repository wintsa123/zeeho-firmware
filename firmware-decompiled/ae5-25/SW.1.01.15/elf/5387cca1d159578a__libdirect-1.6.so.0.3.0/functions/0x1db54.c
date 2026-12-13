// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_0001db54
// 地址：0x1db54
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001db54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x30) = 0x22a;
  iVar1 = FUN_0001bae0(param_1,param_2,6,0x22a,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0001c6e0(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x58) = 0x1b915;
      *(undefined4 *)(param_1 + 0x5c) = 0x1b865;
      return 0;
    }
    close(*(int *)(param_1 + 0x28));
  }
  return iVar1;
}
