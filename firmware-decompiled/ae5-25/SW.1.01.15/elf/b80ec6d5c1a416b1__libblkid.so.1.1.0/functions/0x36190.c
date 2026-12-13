// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：FUN_00036190
// 地址：0x36190
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00036190(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;

  iVar1 = FUN_00034514();
  if (param_1 == 0 || iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_000346e4();
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    else {
      FUN_00034348(param_2);
      *(int *)(iVar1 + 8) = param_2;
    }
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_0004f8ac & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
      FUN_00035e74(param_1,"new parent");
      return 0;
    }
  }
  return uVar2;
}
