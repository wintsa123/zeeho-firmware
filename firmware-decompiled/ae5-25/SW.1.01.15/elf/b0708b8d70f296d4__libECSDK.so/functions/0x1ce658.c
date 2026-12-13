// 功能：功能未能确认；可见对 fread、ferror 的调用。
// 名称：FUN_001ce658
// 地址：0x1ce658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001ce658(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;

  sVar1 = 0;
  if (*(int *)(param_1 + 0xc) != 0 && param_2 != (void *)0x0) {
    sVar1 = fread(param_2,1,param_3,*(FILE **)(param_1 + 0x20));
    iVar2 = ferror(*(FILE **)(param_1 + 0x20));
    if (iVar2 != 0) {
      sVar1 = 0xffffffff;
      piVar3 = __errno_location();
      ERR_put_error(2,0xb,*piVar3,"bss_file.c",0xff);
      ERR_put_error(0x20,0x82,2,"bss_file.c",0x100);
    }
  }
  return sVar1;
}
