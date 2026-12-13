// 功能：功能未能确认；可见对 RAND_status 的调用。
// 名称：FUN_00052d70
// 地址：0x52d70
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00052d70(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x70) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x70) + 0xe1) << 0x1c))) {
    iVar1 = RAND_status();
    if (iVar1 == 0) {
      FUN_00020dc4(param_1,"Insufficient randomness");
      return 0x23;
    }
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0xe1) = *(byte *)(iVar1 + 0xe1) | 8;
      return 0;
    }
  }
  return 0;
}
