// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034220、readlink、__errno_location、FUN_00034574、readlinkat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035004
// 地址：0x35004
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00035004(undefined4 param_1,char *param_2,size_t param_3,char *param_4)

{
  int iVar1;
  char *__path;
  int *piVar2;

  if (param_4 == (char *)0x0) {
    __path = (char *)FUN_00034220();
    if (__path != (char *)0x0) {
      iVar1 = readlink(__path,param_2,param_3);
      return iVar1;
    }
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  else {
    iVar1 = FUN_00034574();
    if (-1 < iVar1) {
      if (*param_4 == '/') {
        param_4 = param_4 + 1;
      }
      iVar1 = readlinkat(iVar1,param_4,param_2,param_3);
      return iVar1;
    }
  }
  return iVar1;
}
