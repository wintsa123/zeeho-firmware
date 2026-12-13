// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002ee14
// 地址：0x2ee14
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002ee14(undefined4 param_1,void *param_2)

{
  int iVar1;

  iVar1 = FUN_0002ed28();
  if (iVar1 < 0) {
    free(param_2);
    return iVar1;
  }
  return iVar1;
}
