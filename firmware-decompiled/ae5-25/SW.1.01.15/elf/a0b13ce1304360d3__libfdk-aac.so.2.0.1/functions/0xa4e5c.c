// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000a4e5c
// 地址：0xa4e5c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4e5c(undefined4 *param_1,void *param_2,int param_3)

{
  int iVar1;

  if (param_3 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[5];
    if (0 < iVar1) {
      memcpy(param_2,(void *)*param_1,iVar1 << 2);
      param_1[5] = 0;
      return iVar1;
    }
  }
  return iVar1;
}
