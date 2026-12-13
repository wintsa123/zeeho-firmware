// 功能：功能未能确认；可见对 strncmp、getpid 的调用。
// 名称：FUN_00036024
// 地址：0x36024
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00036024(undefined4 param_1,char *param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;

  iVar1 = FUN_00034514();
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) &&
     (iVar2 = strncmp(param_2,"queue/",6), iVar2 == 0)) {
    iVar1 = FUN_00034574(iVar1);
    *param_3 = iVar1;
    param0 = stderr;
    if (-1 < iVar1) {
      if ((DAT_0004f8ac & 4) == 0) {
        return 0;
      }
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
      FUN_00035e74(param_1,"%s redirected to parent",param_2);
      return 0;
    }
  }
  return 1;
}
