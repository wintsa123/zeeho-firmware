// 功能：功能未能确认；可见对 vsprintf 的调用。
// 名称：FUN_4202d79c
// 地址：0x4202d79c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d79c(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4202fe48(param_2,param_3);
  if ((iVar1 < 0) || (iVar2 = FUN_4202d678(param_1,iVar1), iVar2 == 0)) {
    return 0;
  }
  vsprintf((char *)((param_1[1] - iVar1) + *param_1),param_2,param_3);
  return 1;
}
