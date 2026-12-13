// 功能：功能未能确认；可见对 fwrite、ferror 的调用。
// 名称：FUN_00047d40
// 地址：0x47d40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00047d40(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;

  if ((param_1 != (FILE *)0x0) && (param_2 != (void *)0x0)) {
    sVar1 = fwrite(param_2,param_3,1,param_1);
    if ((sVar1 != 0) || (iVar2 = ferror(param_1), iVar2 == 0)) {
      return sVar1 * param_3;
    }
    FUN_00047c90(0,"fwrite()");
  }
  return -1;
}
