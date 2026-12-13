// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00023fb4
// 地址：0x23fb4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023fb4(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *local_14 [2];

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_00023d90(param_1,param_3,local_14);
  if (iVar1 != 0) {
    memcpy(local_14[0],param_2,param_3);
  }
  return iVar1 != 0;
}
