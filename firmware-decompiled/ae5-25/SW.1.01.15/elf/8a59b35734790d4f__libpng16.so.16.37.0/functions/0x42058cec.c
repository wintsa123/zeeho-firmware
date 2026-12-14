// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42058ca0、memcpy、memset、png_error，使用字符串 "internal error: array realloc"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42058cec
// 地址：0x42058cec
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void * FUN_42058cec(undefined4 param_1,void *param_2,uint param_3,int param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  size_t __n;
  uint in_r12;
  bool bVar4;

  bVar4 = param_5 == 0;
  iVar2 = 0;
  if (!bVar4) {
    iVar2 = param_4;
  }
  if ((bVar4 || param_4 == 0) || iVar2 < 0) {
    in_r12 = 1;
  }
  if ((!bVar4 && param_4 != 0) && iVar2 >= 0) {
    in_r12 = 0;
  }
  uVar3 = in_r12 | param_3 >> 0x1f;
  if (uVar3 == 0) {
    uVar3 = (uint)(0 < (int)param_3);
    if (param_2 != (void *)0x0) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if (param_4 <= (int)(0x7fffffff - param_3)) {
        lVar1 = (ulonglong)param_5 * (ulonglong)(param_4 + param_3);
        if (((int)((ulonglong)lVar1 >> 0x20) == 0) &&
           (__dest = (void *)FUN_42058ca0(param_1,(param_4 + param_3) * param_5,(int)lVar1),
           __dest != (void *)0x0)) {
          __n = 0;
          if (param_3 != 0) {
            __n = param_5 * param_3;
            memcpy(__dest,param_2,__n);
          }
          memset((void *)((int)__dest + __n),0,param_5 * param_4);
          return __dest;
        }
      }
      return (void *)0x0;
    }
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"internal error: array realloc",param_1,uVar3,param_4);
}
