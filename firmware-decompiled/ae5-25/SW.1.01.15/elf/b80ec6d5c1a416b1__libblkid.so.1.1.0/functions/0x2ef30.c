// 功能：功能未能确认；可见对 vasprintf 的调用。
// 名称：FUN_0002ef30
// 地址：0x2ef30
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ef30(undefined4 param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_c;

  iVar1 = vasprintf(&local_c,param_2,param_3);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = FUN_0002ee14(param_1,local_c);
  }
  return uVar2;
}
