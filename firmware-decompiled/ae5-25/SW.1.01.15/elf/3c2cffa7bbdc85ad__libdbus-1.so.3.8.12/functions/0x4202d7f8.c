// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_4202d7f8
// 地址：0x4202d7f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d7f8(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_4202d678(param_1,param_3);
  if (iVar1 != 0) {
    memcpy((void *)(*param_1 + (param_1[1] - param_3)),param_2,param_3);
  }
  return iVar1 != 0;
}
