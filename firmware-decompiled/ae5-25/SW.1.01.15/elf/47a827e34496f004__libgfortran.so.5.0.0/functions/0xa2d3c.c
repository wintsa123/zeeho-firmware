// 功能：实现 _gfortran_chmod_func：处理相关业务逻辑；调用 FUN_00022ab8、__isoc99_sscanf、chmod、__xstat64、umask，操作全局量 DAT_000b1ef8、LAB_000a2d70，根据条件分支处理，返回处理结果。
// 名称：_gfortran_chmod_func
// 地址：0xa2d3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_chmod_func(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  char *__filename;
  int iVar1;
  __mode_t __mask;
  stat64 local_90;

  __filename = (char *)FUN_00022ab8(param_1,param_3);
  if (param_4 != 0) {
    if (*param_2 - 0x30 < 10) {
      iVar1 = __isoc99_sscanf(param_2,&DAT_000b1ef8,&local_90);
      if (iVar1 == 1) {
        iVar1 = chmod(__filename,(__mode_t)local_90.st_dev);
        goto LAB_000a2d70;
      }
    }
    else {
      iVar1 = __xstat64(3,__filename,&local_90);
      if (iVar1 == 0) {
        __mask = umask(0);
        umask(__mask);
        if (param_4 != 0) {
          if (*param_2 - 0x20 < 0x59) {
            return 0;
          }
        }
      }
    }
  }
  iVar1 = 1;
LAB_000a2d70:
  free(__filename);
  return iVar1;
}
