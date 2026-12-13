// 功能：功能未能确认；可见对 avio_read 的调用。
// 名称：FUN_0002f26c
// 地址：0x2f26c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002f26c(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if ((*(int *)(param_1 + 0x10) - iVar1 < param_3) || (*(int *)(param_1 + 0x38) != 0)) {
    *param_4 = param_2;
    iVar1 = avio_read();
    return iVar1;
  }
  *param_4 = iVar1;
  *(int *)(param_1 + 0xc) = iVar1 + param_3;
  return param_3;
}
