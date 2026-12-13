// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00011eb0
// 地址：0x11eb0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00011eb0(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (iVar2 != 0 && param_3 != 0) {
    iVar1 = param_1[1];
    if ((uint)(param_1[2] - iVar1) < param_3) {
      FUN_00011e7c(param_1,(iVar1 + param_3) - param_1[2],iVar1 + param_3,iVar2,param_4);
      iVar2 = *param_1;
      iVar1 = param_1[1];
    }
    memcpy((void *)(iVar2 + iVar1),param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}
