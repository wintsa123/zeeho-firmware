// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。
// 名称：FUN_0007f2d0
// 地址：0x7f2d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007f2d0(undefined4 *param_1)

{
  int iVar1;

  if ((param_1 == (undefined4 *)0x0) ||
     (iVar1 = param_1[0xc], param_1[0xc] = iVar1 + -1, 1 < iVar1 + -1)) {
    return;
  }
  free((void *)*param_1);
  free(param_1);
  return;
}
