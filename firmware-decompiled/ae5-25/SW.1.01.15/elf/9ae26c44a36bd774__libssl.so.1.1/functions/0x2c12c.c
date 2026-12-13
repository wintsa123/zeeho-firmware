// 功能：功能未能确认；可见对 SSL_in_init 的调用。
// 名称：FUN_0002c12c
// 地址：0x2c12c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c12c(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(*(int *)(param_1 + 0x7c) + 0xf0) == 0) {
    return 0;
  }
  iVar1 = FUN_000253dc(param_1 + 0x638);
  if (((iVar1 == 0) && (iVar1 = FUN_00025410(param_1 + 0x638), iVar1 == 0)) &&
     ((param_2 != 0 || (iVar1 = SSL_in_init(param_1), iVar1 == 0)))) {
    FUN_0004203c(param_1);
    iVar1 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(iVar1 + 0xf0) = 0;
    *(int *)(iVar1 + 0xf4) = *(int *)(iVar1 + 0xf4) + 1;
    *(int *)(iVar1 + 0xf8) = *(int *)(iVar1 + 0xf8) + 1;
    return 1;
  }
  return 0;
}
