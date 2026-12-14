// 功能：实现 tjInitTransform：转换、编码或序列化数据；调用 calloc、builtin_strncpy、FUN_0003f0bc、FUN_00030674、_setjmp，使用字符串 "tjInitTra"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjInitTransform
// 地址：0x43828
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * tjInitTransform(void)

{
  undefined4 uVar1;
  void *__ptr;
  int iVar2;

  __ptr = calloc(0x568,1);
  if (__ptr == (void *)0x0) {
    builtin_strncpy(s_No_error_000621c8,"tjInitTra",9);
    s_No_error_000621c8_9._0_1_ = 'n';
    s_No_error_000621c8_9._1_1_ = 's';
    s_No_error_000621c8_9._2_1_ = 'f';
    DAT_000621d4._0_1_ = 'o';
    DAT_000621d4._1_1_ = 'r';
    DAT_000621d4._2_1_ = 'm';
    DAT_000621d4._3_1_ = '(';
    DAT_000621d8._0_1_ = ')';
    DAT_000621d8._1_1_ = ':';
    DAT_000621d8._2_1_ = ' ';
    DAT_000621d8._3_1_ = 'M';
    DAT_000621dc._0_1_ = 'e';
    DAT_000621dc._1_1_ = 'm';
    DAT_000621dc._2_1_ = 'o';
    DAT_000621dc._3_1_ = 'r';
    DAT_000621e0._0_1_ = 'y';
    DAT_000621e0._1_1_ = ' ';
    DAT_000621e0._2_1_ = 'a';
    DAT_000621e0._3_1_ = 'l';
    DAT_000621e4._0_1_ = 'l';
    DAT_000621e4._1_1_ = 'o';
    DAT_000621e4._2_1_ = 'c';
    DAT_000621e4._3_1_ = 'a';
    DAT_000621e8._0_1_ = 't';
    DAT_000621e8._1_1_ = 'i';
    DAT_000621e8._2_1_ = 'o';
    DAT_000621e8._3_1_ = 'n';
    DAT_000621ec._0_1_ = ' ';
    DAT_000621ec._1_1_ = 'f';
    DAT_000621ec._2_1_ = 'a';
    DAT_000621ec._3_1_ = 'i';
    DAT_000621f0._0_1_ = 'l';
    DAT_000621f0._1_1_ = 'u';
    DAT_000621f0._2_1_ = 'r';
    DAT_000621f0._3_1_ = 'e';
    DAT_000621f4._0_1_ = 0;
  }
  else {
    iVar2 = FUN_0003f0bc();
    if (iVar2 != 0) {
      uVar1 = FUN_00030674((int)__ptr + 0x348);
      *(undefined4 *)((int)__ptr + 0x348) = 0x3f155;
      *(undefined1 **)((int)__ptr + 0x350) = &LAB_0003ef78_1;
      *(undefined4 *)((int)__ptr + 0x558) = *(undefined4 *)((int)__ptr + 0x34c);
      *(undefined1 **)((int)__ptr + 0x34c) = &LAB_0003ef88_1;
      *(undefined4 *)((int)__ptr + 0x178) = uVar1;
      iVar2 = _setjmp((__jmp_buf_tag *)((int)__ptr + 0x3d0));
      if (iVar2 == 0) {
        FUN_000220d0((int)__ptr + 0x178,0x3e,0x1d0);
        FUN_0004a358((int)__ptr + 0x178,&DAT_000622a0,1);
        *(uint *)((int)__ptr + 0x560) = *(uint *)((int)__ptr + 0x560) | 2;
      }
      else if (__ptr != (void *)0x0) {
        free(__ptr);
        return (void *)0x0;
      }
      return __ptr;
    }
  }
  return (void *)0x0;
}
