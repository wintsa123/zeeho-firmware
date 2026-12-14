// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010ccc、fwrite、fputc，使用字符串 "(GIFLOADER) error in getting DataBlock size"，并访问全局量 DAT_00023095，根据条件分支处理。
// 名称：FUN_00010d14
// 地址：0x10d14
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

uint FUN_00010d14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *__ptr;
  size_t __n;
  byte local_11;

  iVar1 = FUN_00010ccc(param_1,&local_11,1);
  if (iVar1 == 0) {
    __n = 0x2b;
    __ptr = "(GIFLOADER) error in getting DataBlock size";
  }
  else {
    DAT_00023095 = local_11 == 0;
    if ((bool)DAT_00023095) {
      return 0;
    }
    iVar1 = FUN_00010ccc(param_1,param_2,local_11);
    if (iVar1 != 0) {
      return (uint)local_11;
    }
    __n = 0x26;
    __ptr = "(GIFLOADER) error in reading DataBlock";
  }
  fwrite(__ptr,1,__n,stderr);
  fputc(10,stderr);
  return 0xffffffff;
}
