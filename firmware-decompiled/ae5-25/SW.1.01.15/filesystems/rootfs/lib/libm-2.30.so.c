/* Ghidra decompilation; not original vendor source. */
/* Program: libm-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 41f17238 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __cxa_finalize @ 41f17258 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION fwrite @ 41f17274 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION matherr @ 41f17280 */

int matherr(exception *__exc)

{
  int iVar1;
  
  iVar1 = matherr(__exc);
  return iVar1;
}



/* FUNCTION memset @ 41f17298 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION qsort @ 41f172b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION fputs @ 41f172c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION __assert_fail @ 41f172cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION entry @ 41f172d8 */

/* WARNING: Removing unreachable block (ram,0x41f172ec) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_41f172fc @ 41f172fc */

/* WARNING: Removing unreachable block (ram,0x41f1730c) */
/* WARNING: Removing unreachable block (ram,0x41f17312) */

void FUN_41f172fc(void)

{
  return;
}



/* FUNCTION FUN_41f17328 @ 41f17328 */

/* WARNING: Removing unreachable block (ram,0x41f17340) */
/* WARNING: Removing unreachable block (ram,0x41f17346) */

void FUN_41f17328(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 41f1735c */

void _FINI_0(void)

{
  if (DAT_41f760a0 == '\0') {
    __cxa_finalize(DAT_41f76098);
    FUN_41f172fc();
    DAT_41f760a0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 41f1739c */

/* WARNING: Removing unreachable block (ram,0x41f17340) */
/* WARNING: Removing unreachable block (ram,0x41f17346) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION matherr @ 41f173a0 */

int matherr(exception *__exc)

{
  return 0;
}



/* FUNCTION feclearexcept @ 41f173a4 */

int feclearexcept(int __excepts)

{
  return 0;
}



/* FUNCTION fegetexceptflag @ 41f173bc */

int fegetexceptflag(fexcept_t *__flagp,int __excepts)

{
  uint in_fpscr;
  
  *(uint *)__flagp = __excepts & in_fpscr & 0x1f;
  return 0;
}



/* FUNCTION feraiseexcept @ 41f173d0 */

int feraiseexcept(int __excepts)

{
  return 0;
}



/* FUNCTION fesetexceptflag @ 41f17470 */

int fesetexceptflag(fexcept_t *__flagp,int __excepts)

{
  return 0;
}



/* FUNCTION fetestexcept @ 41f17490 */

int fetestexcept(int __excepts)

{
  uint in_fpscr;
  
  return __excepts & in_fpscr & 0x1f;
}



/* FUNCTION fegetround @ 41f1749c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetround(void)

{
  uint in_fpscr;
  
  return in_fpscr & 0xc00000;
}



/* FUNCTION fesetround @ 41f174a8 */

int fesetround(int __rounding_direction)

{
  uint in_fpscr;
  
  if ((__rounding_direction & 0xff3fffffU) != 0) {
    return 1;
  }
  if ((in_fpscr & 0xc00000) == __rounding_direction) {
    return 0;
  }
  return 0;
}



/* FUNCTION fegetenv @ 41f174d0 */

int fegetenv(fenv_t *__envp)

{
  undefined4 in_fpscr;
  
  __envp->__control_word = (short)in_fpscr;
  __envp->__unused1 = (short)((uint)in_fpscr >> 0x10);
  return 0;
}



/* FUNCTION feholdexcept @ 41f174dc */

int feholdexcept(fenv_t *__envp)

{
  undefined4 in_fpscr;
  
  __envp->__control_word = (short)in_fpscr;
  __envp->__unused1 = (short)((uint)in_fpscr >> 0x10);
  return 0;
}



/* FUNCTION fesetenv @ 41f174f4 */

int fesetenv(fenv_t *__envp)

{
  uint uVar1;
  uint in_fpscr;
  
  if (&__envp->__unused1 < (ushort *)0x2) {
    uVar1 = in_fpscr & 0x86060;
    if (__envp != (fenv_t *)0xffffffff) {
      uVar1 = uVar1 | 0x1f00;
    }
    if (((in_fpscr ^ uVar1) & 0xfffffff) != 0) {
      return 0;
    }
  }
  else {
    uVar1._0_2_ = __envp->__control_word;
    uVar1._2_2_ = __envp->__unused1;
    if (((in_fpscr ^ uVar1) & 0xfffffff) != 0) {
      return 0;
    }
  }
  return 0;
}



/* FUNCTION feupdateenv @ 41f1753c */

/* WARNING: Removing unreachable block (ram,0x41f17598) */

int feupdateenv(fenv_t *__envp)

{
  uint __excepts;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint in_fpscr;
  
  __excepts = in_fpscr & 0x1f;
  if (&__envp->__unused1 < (ushort *)0x2) {
    uVar2 = 0;
    if (__envp != (fenv_t *)0xffffffff) {
      uVar2 = 0x1f00;
    }
  }
  else {
    uVar3._0_2_ = __envp->__control_word;
    uVar3._2_2_ = __envp->__unused1;
    uVar2 = uVar3 | __excepts;
    if (((in_fpscr ^ uVar2) & 0xfffffff) != 0) goto joined_r0x41f1756a;
  }
  uVar3 = uVar2;
joined_r0x41f1756a:
  if ((__excepts & uVar3 >> 8) == 0) {
    return 0;
  }
  iVar1 = feraiseexcept(__excepts);
  return iVar1;
}



/* FUNCTION fedisableexcept @ 41f1759c */

int fedisableexcept(int __excepts)

{
  uint in_fpscr;
  
  return (in_fpscr & 0x1fff) >> 8;
}



/* FUNCTION feenableexcept @ 41f175b8 */

/* WARNING: Removing unreachable block (ram,0x41f175de) */

int feenableexcept(int __excepts)

{
  uint in_fpscr;
  
  return (in_fpscr & 0x1fff) >> 8;
}



/* FUNCTION fegetexcept @ 41f175e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetexcept(void)

{
  uint in_fpscr;
  
  return (in_fpscr & 0x1fff) >> 8;
}



/* FUNCTION fesetexcept @ 41f175f0 */

undefined4 fesetexcept(void)

{
  return 0;
}



/* FUNCTION fetestexceptflag @ 41f1760c */

uint fetestexceptflag(uint *param_1,uint param_2)

{
  return *param_1 & param_2 & 0x1f;
}



/* FUNCTION fegetmode @ 41f17618 */

undefined4 fegetmode(undefined4 *param_1)

{
  undefined4 in_fpscr;
  
  *param_1 = in_fpscr;
  return 0;
}



/* FUNCTION fesetmode @ 41f17624 */

undefined4 fesetmode(void)

{
  return 0;
}



/* FUNCTION acosf64 @ 41f1765c */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1769e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double acosf64(double __x)

{
  if (1.0 < ABS(__x)) {
    if (_LIB_VERSION != -1) {
      feraiseexcept(1);
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),1);
      return __x;
    }
  }
  __acos_finite();
  return __x;
}



/* FUNCTION acoshf64 @ 41f176ac */

double acoshf64(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  if ((__x < 1.0) && (_LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x1d);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __acosh_finite(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* FUNCTION asinf32x @ 41f176e4 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17726 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double asinf32x(double __x)

{
  if (1.0 < ABS(__x)) {
    if (_LIB_VERSION != -1) {
      feraiseexcept(1);
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),2);
      return __x;
    }
  }
  __asin_finite();
  return __x;
}



/* FUNCTION atan2l @ 41f17738 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1776e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double atan2l(double __y,double __x)

{
  undefined4 in_r1;
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((__y == 0.0 && __x == 0.0) && (_LIB_VERSION == 0)) {
    FUN_41f185e0(3,in_r1,&__DT_PLTGOT,in_r3);
    return __y;
  }
  __atan2_finite(SUB84(__y,0),(int)((ulonglong)__y >> 0x20),SUB84(__x,0));
  if ((__y != 0.0 && __y == 0.0) && (ABS(__x) <= 1.79769313486232e+308)) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return __y;
}



/* FUNCTION atanhf32x @ 41f177e4 */

double atanhf32x(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  if ((1.0 <= ABS(__x)) && (_LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0();
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __atanh_finite(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* FUNCTION coshf32x @ 41f17830 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17884 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double coshf32x(double __x)

{
  __cosh_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (_LIB_VERSION != -1) {
        FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),5);
        return __x;
      }
    }
  }
  return __x;
}



/* FUNCTION exp2 @ 41f17898 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17904 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double exp2(double __x)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 uVar3;
  
  dVar2 = exp2(__x);
  if ((((1.79769313486232e+308 < ABS(dVar2)) || (dVar2 == 0.0)) &&
      (ABS(__x) <= 1.79769313486232e+308)) && (_LIB_VERSION != -1)) {
    uVar3 = (undefined4)((ulonglong)dVar2 >> 0x20);
    uVar1 = SUB84(__x,0);
    FUN_41f185e0(uVar1,uVar3,uVar1);
    return (double)CONCAT44(uVar3,uVar1);
  }
  return dVar2;
}



/* FUNCTION exp10l @ 41f17918 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17984 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double exp10l(double __x)

{
  undefined4 uVar1;
  
  __exp10_finite();
  if ((((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) && (ABS(__x) <= 1.79769313486232e+308))
     && (_LIB_VERSION != -1)) {
    if ((longlong)__x < 0) {
      uVar1 = 0x2f;
    }
    else {
      uVar1 = 0x2e;
    }
    FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
    return __x;
  }
  return __x;
}



/* FUNCTION fmodf32x @ 41f17998 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f179d0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double fmodf32x(double __x,double __y)

{
  if ((__y == 0.0 || 1.79769313486232e+308 < ABS(__x)) &&
     (_LIB_VERSION != -1 && (!NAN(__x) && !NAN(__y)))) {
    FUN_41f185e0(0x1b);
    return __x;
  }
  __fmod_finite(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0));
  return __x;
}



/* FUNCTION hypotf64 @ 41f17a10 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17a76 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double hypotf64(double __x,double __y)

{
  __hypot_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (ABS(__y) <= 1.79769313486232e+308) {
        if (_LIB_VERSION != -1) {
          FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0),4);
          return __x;
        }
      }
    }
  }
  return __x;
}



/* FUNCTION j0l @ 41f17a90 */

double j0l(double param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  if ((1.414847550405688e+16 < ABS(param_1)) && (_LIB_VERSION != 2 && _LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x22);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __j0_finite(SUB84(param_1,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* FUNCTION y0l @ 41f17ad8 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17b68 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double y0l(double param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  undefined4 in_r3;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar2 = SUB84(param_1,0);
  if ((1.414847550405688e+16 < param_1 || param_1 <= 0.0) && (_LIB_VERSION + 1 != 0)) {
    if ((int)(in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e
             | (uint)(0.0 <= param_1) << 0x1d) < 0) {
      feraiseexcept(1);
      uVar1 = 9;
    }
    else {
      if (param_1 != 0.0) {
        if (_LIB_VERSION != 2) {
          FUN_41f185e0(uVar2,uVar3,uVar2,0x23,in_r1,_LIB_VERSION + 1,in_r3);
          return param_1;
        }
        goto LAB_41f17b0c;
      }
      feraiseexcept(2);
      uVar1 = 8;
    }
    FUN_41f185e0(uVar2,uVar3,uVar2,uVar1);
    return param_1;
  }
LAB_41f17b0c:
  __y0_finite(uVar2);
  return param_1;
}



/* FUNCTION j1f32x @ 41f17b88 */

double j1f32x(double param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  if ((1.414847550405688e+16 < ABS(param_1)) && (_LIB_VERSION != 2 && _LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x24);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __j1_finite(SUB84(param_1,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* FUNCTION y1l @ 41f17bd0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17c60 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double y1l(double param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  undefined4 in_r3;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar2 = SUB84(param_1,0);
  if ((1.414847550405688e+16 < param_1 || param_1 <= 0.0) && (_LIB_VERSION + 1 != 0)) {
    if ((int)(in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e
             | (uint)(0.0 <= param_1) << 0x1d) < 0) {
      feraiseexcept(1);
      uVar1 = 0xb;
    }
    else {
      if (param_1 != 0.0) {
        if (_LIB_VERSION != 2) {
          FUN_41f185e0(uVar2,uVar3,uVar2,0x25,in_r1,_LIB_VERSION + 1,in_r3);
          return param_1;
        }
        goto LAB_41f17c04;
      }
      feraiseexcept(2);
      uVar1 = 10;
    }
    FUN_41f185e0(uVar2,uVar3,uVar2,uVar1);
    return param_1;
  }
LAB_41f17c04:
  __y1_finite(uVar2);
  return param_1;
}



/* FUNCTION jnf32x @ 41f17c80 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17cbc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double jnf32x(int param_1,double param_2)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  double dVar3;
  
  dVar3 = ABS(param_2);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar3 < 1.414847550405688e+16) << 0x1f |
          (uint)(dVar3 == 1.414847550405688e+16) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar3)) ||
     (_LIB_VERSION == 2 || _LIB_VERSION == -1)) {
    __jn_finite(param_1);
    return param_2;
  }
  dVar3 = (double)VectorSignedToFloat(param_1,(byte)(uVar1 >> 0x16) & 3);
  FUN_41f185e0(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),SUB84(param_2,0),0x26);
  return dVar3;
}



/* FUNCTION ynf64 @ 41f17cd0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17d44 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double ynf64(int param_1,double param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  uint uVar2;
  double dVar3;
  
  if ((1.414847550405688e+16 < param_2 || param_2 <= 0.0) && (_LIB_VERSION != -1)) {
    uVar2 = in_fpscr & 0xfffffff | (uint)(param_2 < 0.0) << 0x1f | (uint)(param_2 == 0.0) << 0x1e |
            (uint)(0.0 <= param_2) << 0x1d;
    if ((int)uVar2 < 0) {
      feraiseexcept(1);
      uVar1 = 0xd;
    }
    else {
      uVar2 = in_fpscr & 0xfffffff | (uint)(param_2 == 0.0) << 0x1e;
      if ((byte)(uVar2 >> 0x1e) == 0) {
        uVar1 = 0x27;
        if (_LIB_VERSION == 2) goto LAB_41f17d00;
      }
      else {
        feraiseexcept(2);
        uVar1 = 0xc;
      }
    }
    dVar3 = (double)VectorSignedToFloat(param_1,(byte)(uVar2 >> 0x16) & 3);
    FUN_41f185e0(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),SUB84(param_2,0),uVar1);
    return dVar3;
  }
LAB_41f17d00:
  __yn_finite(param_1);
  return param_2;
}



/* FUNCTION log2 @ 41f17d88 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17dcc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double log2(double __x)

{
  undefined4 uVar1;
  double dVar2;
  
  if (__x <= 0.0) {
    if (_LIB_VERSION != -1) {
      if (__x == 0.0) {
        feraiseexcept(2);
        uVar1 = 0x30;
      }
      else {
        feraiseexcept(1);
        uVar1 = 0x31;
      }
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
      return __x;
    }
  }
  dVar2 = log2(__x);
  return dVar2;
}



/* FUNCTION log10 @ 41f17de4 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17e28 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double log10(double __x)

{
  undefined4 uVar1;
  
  if (__x <= 0.0) {
    if (_LIB_VERSION != -1) {
      if (__x == 0.0) {
        feraiseexcept(2);
        uVar1 = 0x12;
      }
      else {
        feraiseexcept(1);
        uVar1 = 0x13;
      }
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
      return __x;
    }
  }
  __log10_finite();
  return __x;
}



/* FUNCTION log @ 41f17e40 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17e84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double log(double __x)

{
  undefined4 uVar1;
  double dVar2;
  
  if (__x <= 0.0) {
    if (_LIB_VERSION != -1) {
      if (__x == 0.0) {
        feraiseexcept(2);
        uVar1 = 0x10;
      }
      else {
        feraiseexcept(1);
        uVar1 = 0x11;
      }
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
      return __x;
    }
  }
  dVar2 = logf64(__x);
  return dVar2;
}



/* FUNCTION pow @ 41f17ea0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17fc2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double pow(double __x,double __y)

{
  undefined4 in_fpscr;
  byte bVar1;
  undefined4 uVar2;
  double dVar3;
  undefined4 uVar5;
  double dVar4;
  undefined4 uVar6;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  dVar3 = pow(__x,__y);
  uVar5 = (undefined4)((ulonglong)dVar3 >> 0x20);
  uVar2 = SUB84(__x,0);
  dVar4 = (double)CONCAT44(uVar5,uVar2);
  uVar6 = SUB84(__y,0);
  if (1.79769313486232e+308 < ABS(dVar3)) {
    if (_LIB_VERSION != -1) {
      if (ABS(__x) <= 1.79769313486232e+308) {
        if (ABS(__y) <= 1.79769313486232e+308) {
          if (NAN(dVar3)) {
            FUN_41f185e0(uVar2,uVar5,uVar6,0x18);
            return dVar4;
          }
          if (__x == 0.0) {
            if ((char)(bVar1 & 0xf | (byte)(((uint)(__y < 0.0) << 0x1f) >> 0x18) |
                       (byte)(((uint)(__y == 0.0) << 0x1e) >> 0x18) |
                      (byte)(((uint)(0.0 <= __y) << 0x1d) >> 0x18)) < '\0') {
              if ((longlong)__x < 0) {
                if ((longlong)dVar3 < 0) {
                  FUN_41f185e0(uVar2,uVar5,uVar6,0x17);
                  return dVar4;
                }
              }
              FUN_41f185e0(uVar2,uVar5,uVar6,0x2b);
              return dVar4;
            }
          }
          FUN_41f185e0(uVar2,uVar5,uVar6,0x15);
          return dVar4;
        }
      }
    }
  }
  else if (dVar3 == 0.0) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (__x != 0.0) {
        if (ABS(__y) <= 1.79769313486232e+308) {
          if (_LIB_VERSION != -1) {
            FUN_41f185e0(uVar2,uVar5,uVar6,0x16);
            return dVar4;
          }
        }
      }
    }
  }
  return dVar3;
}



/* FUNCTION drem @ 41f17fd8 */

double drem(double __x,double __y)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  if (((__y == 0.0 && !NAN(__x)) || ((1.79769313486232e+308 < ABS(__x) && (!NAN(__y))))) &&
     (_LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x1c);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __remainder_finite();
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* FUNCTION scalbl @ 41f180d4 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f180c4 */
/* WARNING: Removing unreachable block (ram,0x41f18088) */
/* WARNING: Removing unreachable block (ram,0x41f180b2) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double scalbl(double __x,double __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (_LIB_VERSION != 0) {
    __scalb_finite();
    if ((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) {
      if (NAN(__x)) {
        if (!NAN(__x) && !NAN(__n)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x21;
        }
      }
      else if (ABS(__x) <= 1.79769313486232e+308) {
        if ((__x != 0.0) && (ABS(__n) <= 1.79769313486232e+308)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
        }
      }
      else if ((ABS(__x) <= 1.79769313486232e+308) && (ABS(__n) <= 1.79769313486232e+308)) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
      }
    }
    return __x;
  }
  __scalb_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__n,0),0x20);
      return __x;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return __x;
}



/* FUNCTION sinhf64 @ 41f181c8 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1821c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double sinhf64(double __x)

{
  __sinh_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (_LIB_VERSION != -1) {
        FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),0x19);
        return __x;
      }
    }
  }
  return __x;
}



/* FUNCTION sqrtf64 @ 41f18230 */

double sqrtf64(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  if ((__x < 0.0) && (_LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x1a);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __sqrt_finite(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* FUNCTION tgamma @ 41f18268 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f18356 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double tgamma(double param_1)

{
  undefined4 *puVar1;
  undefined4 in_fpscr;
  byte bVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar3;
  double dVar4;
  int local_1c;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  uVar3 = SUB84(param_1,0);
  __gamma_r_finite(&local_1c);
  bVar2 = bVar2 & 0xf;
  if ((1.79769313486232e+308 < ABS(param_1)) || (param_1 == 0.0)) {
    if (ABS(param_1) <= 1.79769313486232e+308) {
      if (_LIB_VERSION == -1) goto LAB_41f1829e;
      if (param_1 == 0.0) {
        FUN_41f185e0(uVar3,(int)((ulonglong)param_1 >> 0x20),uVar3,0x32);
        return param_1;
      }
      dVar4 = floorl(param_1);
      if ((dVar4 == param_1) &&
         ((char)(bVar2 & 0xf | (byte)(((uint)(param_1 < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(param_1 == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= param_1) << 0x1d) >> 0x18)) < '\0')) goto LAB_41f18338;
    }
    else {
      if ((ABS(param_1) <= 1.79769313486232e+308) ||
         ((-1 < (char)(bVar2 | (byte)(((uint)(param_1 < 0.0) << 0x1f) >> 0x18) |
                       (byte)(((uint)(param_1 == 0.0) << 0x1e) >> 0x18) |
                      (byte)(((uint)(0.0 <= param_1) << 0x1d) >> 0x18)) || (_LIB_VERSION == -1))))
      goto LAB_41f1829e;
      dVar4 = floorl(param_1);
      if (dVar4 == param_1) {
LAB_41f18338:
        FUN_41f185e0(uVar3,(int)((ulonglong)dVar4 >> 0x20),uVar3,0x29);
        return dVar4;
      }
    }
    if (param_1 != 0.0) {
      FUN_41f185e0(uVar3,(int)((ulonglong)dVar4 >> 0x20),uVar3,0x28);
      return dVar4;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
LAB_41f1829e:
  if (local_1c < 0) {
    param_1 = -param_1;
  }
  return param_1;
}



/* FUNCTION lgamma_r @ 41f18390 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f18406 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double lgamma_r(double param_1,int *__signgamp)

{
  double dVar1;
  
  __lgamma_r_finite(__signgamp);
  if (((1.79769313486232e+308 < ABS(param_1)) && (ABS(param_1) <= 1.79769313486232e+308)) &&
     (_LIB_VERSION != -1)) {
    dVar1 = floorl(param_1);
    FUN_41f185e0(SUB84(param_1,0),(int)((ulonglong)dVar1 >> 0x20),SUB84(param_1,0));
    return dVar1;
  }
  return param_1;
}



/* FUNCTION lgammaf64 @ 41f18420 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1849a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double lgammaf64(double param_1)

{
  double dVar1;
  
  __lgamma_r_finite(&signgam);
  if (((1.79769313486232e+308 < ABS(param_1)) && (ABS(param_1) <= 1.79769313486232e+308)) &&
     (_LIB_VERSION != -1)) {
    dVar1 = floorl(param_1);
    FUN_41f185e0(SUB84(param_1,0),(int)((ulonglong)dVar1 >> 0x20),SUB84(param_1,0));
    return dVar1;
  }
  return param_1;
}



/* FUNCTION exp @ 41f184b8 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f18524 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double exp(double __x)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 uVar3;
  
  dVar2 = expf64(__x);
  if ((((1.79769313486232e+308 < ABS(dVar2)) || (dVar2 == 0.0)) &&
      (ABS(__x) <= 1.79769313486232e+308)) && (_LIB_VERSION != -1)) {
    uVar3 = (undefined4)((ulonglong)dVar2 >> 0x20);
    uVar1 = SUB84(__x,0);
    FUN_41f185e0(uVar1,uVar3,uVar1);
    return (double)CONCAT44(uVar3,uVar1);
  }
  return dVar2;
}



/* FUNCTION lgammal @ 41f18538 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f185be */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double lgammal(double param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  
  uVar1 = SUB84(param_1,0);
  __lgamma_r_finite(&local_14);
  if (_LIB_VERSION != 3) {
    signgam = local_14;
  }
  if (((1.79769313486232e+308 < ABS(param_1)) && (ABS(param_1) <= 1.79769313486232e+308)) &&
     (_LIB_VERSION != -1)) {
    param_1 = floorl(param_1);
    FUN_41f185e0(uVar1,(int)((ulonglong)param_1 >> 0x20),uVar1);
  }
  return param_1;
}



/* FUNCTION FUN_41f185e0 @ 41f185e0 */

undefined4 FUN_41f185e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double in_d0;
  double dVar3;
  double in_d1;
  exception local_38;
  
  iVar1 = _LIB_VERSION;
  switch(param_1) {
  case 1:
  case 0x65:
  case 0xc9:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "acos";
    }
    else if (param_1 < 200) {
      local_38.name = "acosf";
    }
    else {
      local_38.name = "acosl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) {
LAB_41f19aee:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("acos: DOMAIN error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 2:
  case 0x66:
  case 0xca:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "asin";
    }
    else if (param_1 < 200) {
      local_38.name = "asinf";
    }
    else {
      local_38.name = "asinl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("asin: DOMAIN error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 3:
  case 0x67:
  case 0xcb:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "atan2";
    }
    else if (param_1 < 200) {
      local_38.name = "atan2f";
    }
    else {
      local_38.name = "atan2l";
    }
    if (_LIB_VERSION != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("_LIB_VERSION == _SVID_","../sysdeps/ieee754/k_standard.c",0xa6,
                    "__kernel_standard");
    }
    local_38.retval = 3.4028234663852886e+38;
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("atan2: DOMAIN error\n",1,0x14,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 4:
  case 0x68:
  case 0xcc:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "hypot";
    }
    else if (param_1 < 200) {
      local_38.name = "hypotf";
    }
    else {
      local_38.name = "hypotl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) {
LAB_41f19b92:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 5:
  case 0x69:
  case 0xcd:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "cosh";
    }
    else if (param_1 < 200) {
      local_38.name = "coshf";
    }
    else {
      local_38.name = "coshl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 6:
  case 0x6a:
  case 0xce:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "exp";
    }
    else if (param_1 < 200) {
      local_38.name = "expf";
    }
    else {
      local_38.name = "expl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 7:
  case 0x6b:
  case 0xcf:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "exp";
    }
    else if (param_1 < 200) {
      local_38.name = "expf";
    }
    else {
      local_38.name = "expl";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 8:
  case 0x6c:
  case 0xd0:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y0";
    }
    else if (param_1 < 200) {
      local_38.name = "y0f";
    }
    else {
      local_38.name = "y0l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) {
LAB_41f19bbe:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y0: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 9:
  case 0x6d:
  case 0xd1:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y0";
    }
    else if (param_1 < 200) {
      local_38.name = "y0f";
    }
    else {
      local_38.name = "y0l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y0: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 10:
  case 0x6e:
  case 0xd2:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y1";
    }
    else if (param_1 < 200) {
      local_38.name = "y1f";
    }
    else {
      local_38.name = "y1l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y1: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xb:
  case 0x6f:
  case 0xd3:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y1";
    }
    else if (param_1 < 200) {
      local_38.name = "y1f";
    }
    else {
      local_38.name = "y1l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y1: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xc:
  case 0x70:
  case 0xd4:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "yn";
    }
    else if (param_1 < 200) {
      local_38.name = "ynf";
    }
    else {
      local_38.name = "ynl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      if (in_d0 < 0.0) {
        local_38.retval = -INFINITY;
        if (((longlong)in_d0 & 1U) != 0) {
          local_38.retval = INFINITY;
        }
      }
      else {
        local_38.retval = -INFINITY;
      }
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("yn: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xd:
  case 0x71:
  case 0xd5:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "yn";
    }
    else if (param_1 < 200) {
      local_38.name = "ynf";
    }
    else {
      local_38.name = "ynl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("yn: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xe:
  case 0x72:
  case 0xd6:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "lgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "lgammaf";
    }
    else {
      local_38.name = "lgammal";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0xf:
  case 0x73:
  case 0xd7:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "lgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "lgammaf";
    }
    else {
      local_38.name = "lgammal";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("lgamma: SING error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x10:
  case 0x74:
  case 0xd8:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "log";
    }
    else if (param_1 < 200) {
      local_38.name = "logf";
    }
    else {
      local_38.name = "logl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log: SING error\n",1,0x10,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x11:
  case 0x75:
  case 0xd9:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "log";
    }
    else if (param_1 < 200) {
      local_38.name = "logf";
    }
    else {
      local_38.name = "logl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log: DOMAIN error\n",1,0x12,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x12:
  case 0x76:
  case 0xda:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "log10";
    }
    else if (param_1 < 200) {
      local_38.name = "log10f";
    }
    else {
      local_38.name = "log10l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log10: SING error\n",1,0x12,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x13:
  case 0x77:
  case 0xdb:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "log10";
    }
    else if (param_1 < 200) {
      local_38.name = "log10f";
    }
    else {
      local_38.name = "log10l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log10: DOMAIN error\n",1,0x14,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  default:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "tgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "tgammaf";
    }
    else {
      local_38.name = "tgammal";
    }
    local_38.retval = INFINITY;
    if ((longlong)in_d0 < 0) {
      local_38.retval = -INFINITY;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("tgamma: SING error\n",1,0x13,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x15:
  case 0x79:
  case 0xdd:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
      if ((in_d0 < 0.0) && (dVar3 = rintl(in_d1 * 0.5), dVar3 != in_d1 * 0.5)) {
        local_38.retval = -3.4028234663852886e+38;
      }
    }
    else {
      local_38.retval = INFINITY;
      if ((in_d0 < 0.0) && (dVar3 = rintl(in_d1 * 0.5), dVar3 != in_d1 * 0.5)) {
        local_38.retval = -INFINITY;
      }
      if (iVar1 == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x16:
  case 0x7a:
  case 0xde:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    local_38.retval = 0.0;
    if ((in_d0 < 0.0) && (dVar3 = rintl(in_d1 * 0.5), dVar3 != in_d1 * 0.5)) {
      local_38.retval = -0.0;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x17:
  case 0x7b:
  case 0xdf:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("pow(0,neg): DOMAIN error\n",1,0x19,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x18:
  case 0x7c:
  case 0xe0:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("neg**non-integral: DOMAIN error\n",1,0x20,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x19:
  case 0x7d:
  case 0xe1:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "sinh";
    }
    else if (param_1 < 200) {
      local_38.name = "sinhf";
    }
    else {
      local_38.name = "sinhl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
      if (in_d0 <= 0.0) {
        local_38.retval = -3.4028234663852886e+38;
      }
    }
    else {
      local_38.retval = INFINITY;
      if (in_d0 <= 0.0) {
        local_38.retval = -INFINITY;
      }
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x1a:
  case 0x7e:
  case 0xe2:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "sqrt";
    }
    else if (param_1 < 200) {
      local_38.name = "sqrtf";
    }
    else {
      local_38.name = "sqrtl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("sqrt: DOMAIN error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x1b:
  case 0x7f:
  case 0xe3:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "fmod";
    }
    else if (param_1 < 200) {
      local_38.name = "fmodf";
    }
    else {
      local_38.name = "fmodl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = in_d0;
    }
    else {
      local_38.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("fmod:  DOMAIN error\n",1,0x14,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x1c:
  case 0x80:
  case 0xe4:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "remainder";
    }
    else if (param_1 < 200) {
      local_38.name = "remainderf";
    }
    else {
      local_38.name = "remainderl";
    }
    local_38.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("remainder: DOMAIN error\n",1,0x18,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x1d:
  case 0x81:
  case 0xe5:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "acosh";
    }
    else if (param_1 < 200) {
      local_38.name = "acoshf";
    }
    else {
      local_38.name = "acoshl";
    }
    local_38.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("acosh: DOMAIN error\n",1,0x14,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x1e:
  case 0x82:
  case 0xe6:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "atanh";
    }
    else if (param_1 < 200) {
      local_38.name = "atanhf";
    }
    else {
      local_38.name = "atanhl";
    }
    local_38.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("atanh: DOMAIN error\n",1,0x14,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x1f:
  case 0x83:
  case 0xe7:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "atanh";
    }
    else if (param_1 < 200) {
      local_38.name = "atanhf";
    }
    else {
      local_38.name = "atanhl";
    }
    local_38.retval = in_d0 / 0.0;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("atanh: SING error\n",1,0x12,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x20:
  case 0x84:
  case 0xe8:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "scalb";
    }
    else if (param_1 < 200) {
      local_38.name = "scalbf";
    }
    else {
      local_38.name = "scalbl";
    }
    local_38.retval = INFINITY;
    if (in_d0 <= 0.0) {
      local_38.retval = -INFINITY;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x21:
  case 0x85:
  case 0xe9:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "scalb";
    }
    else if (param_1 < 200) {
      local_38.name = "scalbf";
    }
    else {
      local_38.name = "scalbl";
    }
    local_38.retval = 0.0;
    if ((longlong)in_d0 < 0) {
      local_38.retval = -0.0;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x22:
  case 0x86:
  case 0xea:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "j0";
    }
    else if (param_1 < 200) {
      local_38.name = "j0f";
    }
    else {
      local_38.name = "j0l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x23:
  case 0x87:
  case 0xeb:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "y0";
    }
    else if (param_1 < 200) {
      local_38.name = "y0f";
    }
    else {
      local_38.name = "y0l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x24:
  case 0x88:
  case 0xec:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "j1";
    }
    else if (param_1 < 200) {
      local_38.name = "j1f";
    }
    else {
      local_38.name = "j1l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x25:
  case 0x89:
  case 0xed:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "y1";
    }
    else if (param_1 < 200) {
      local_38.name = "y1f";
    }
    else {
      local_38.name = "y1l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x26:
  case 0x8a:
  case 0xee:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "jn";
    }
    else if (param_1 < 200) {
      local_38.name = "jnf";
    }
    else {
      local_38.name = "jnl";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x27:
  case 0x8b:
  case 0xef:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "yn";
    }
    else if (param_1 < 200) {
      local_38.name = "ynf";
    }
    else {
      local_38.name = "ynl";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x28:
  case 0x8c:
  case 0xf0:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "tgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "tgammaf";
    }
    else {
      local_38.name = "tgammal";
    }
    local_38.retval = INFINITY;
    if ((longlong)in_d0 < 0) {
      local_38.retval = -INFINITY;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x29:
  case 0x8d:
  case 0xf1:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "tgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "tgammaf";
    }
    else {
      local_38.name = "tgammal";
    }
    local_38.retval = NAN;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("tgamma: SING error\n",1,0x13,stderr);
          local_38.retval = 0.0;
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
      break;
    }
LAB_41f19ac2:
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    local_38.retval = 0.0;
    break;
  case 0x2b:
  case 0x8f:
  case 0xf3:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("pow(0,neg): DOMAIN error\n",1,0x19,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x2c:
  case 0x90:
  case 0xf4:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "exp2";
    }
    else if (param_1 < 200) {
      local_38.name = "exp2f";
    }
    else {
      local_38.name = "exp2l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) {
LAB_41f19b46:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x2d:
  case 0x91:
  case 0xf5:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "exp2";
    }
    else if (param_1 < 200) {
      local_38.name = "exp2f";
    }
    else {
      local_38.name = "exp2l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x2e:
  case 0x92:
  case 0xf6:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "exp10";
    }
    else if (param_1 < 200) {
      local_38.name = "exp10f";
    }
    else {
      local_38.name = "exp10l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b46;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x2f:
  case 0x93:
  case 0xf7:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "exp10";
    }
    else if (param_1 < 200) {
      local_38.name = "exp10f";
    }
    else {
      local_38.name = "exp10l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
LAB_41f19a96:
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
    local_38.retval = 0.0;
    break;
  case 0x30:
  case 0x94:
  case 0xf8:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "log2";
    }
    else if (param_1 < 200) {
      local_38.name = "log2f";
    }
    else {
      local_38.name = "log2l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x31:
  case 0x95:
  case 0xf9:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "log2";
    }
    else if (param_1 < 200) {
      local_38.name = "log2f";
    }
    else {
      local_38.name = "log2l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19ac2;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
  }
  return SUB84(local_38.retval,0);
}



/* FUNCTION acosf32 @ 41f1a8b0 */

float acosf32(float __x)

{
  float fVar1;
  
  if ((1.0 < ABS(__x)) && (_LIB_VERSION != -1)) {
    feraiseexcept(1);
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x65);
    return fVar1;
  }
  fVar1 = (float)__acosf_finite();
  return fVar1;
}



/* FUNCTION acoshf32 @ 41f1a900 */

float acoshf32(float __x)

{
  float fVar1;
  
  if ((__x < 1.0) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x81);
    return fVar1;
  }
  fVar1 = (float)__acoshf_finite(__x);
  return fVar1;
}



/* FUNCTION asinf32 @ 41f1a938 */

float asinf32(float __x)

{
  float fVar1;
  
  if ((1.0 < ABS(__x)) && (_LIB_VERSION != -1)) {
    feraiseexcept(1);
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x66);
    return fVar1;
  }
  fVar1 = (float)__asinf_finite();
  return fVar1;
}



/* FUNCTION atan2f @ 41f1a988 */

float atan2f(float __y,float __x)

{
  undefined4 in_r1;
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  if ((__y == 0.0 && __x == 0.0) && (_LIB_VERSION == 0)) {
    fVar2 = (float)FUN_41f1b7b4(0x67,in_r1,&__DT_PLTGOT,in_r3);
    return fVar2;
  }
  fVar2 = (float)__atan2f_finite(__y,__x);
  if ((__y != 0.0 && fVar2 == 0.0) && (ABS(__x) <= 3.4028235e+38)) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return fVar2;
}



/* FUNCTION atanhf @ 41f1aa30 */

float atanhf(float __x)

{
  float fVar1;
  
  if ((1.0 <= ABS(__x)) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4();
    return fVar1;
  }
  fVar1 = (float)__atanhf_finite(__x);
  return fVar1;
}



/* FUNCTION coshf32 @ 41f1aa78 */

float coshf32(float __x)

{
  float fVar1;
  
  fVar1 = (float)__coshf_finite();
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(__x) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x69);
    return fVar1;
  }
  return fVar1;
}



/* FUNCTION exp2f @ 41f1aadc */

float exp2f(float __x)

{
  undefined4 uVar1;
  float fVar2;
  
  fVar2 = exp2f(__x);
  if ((((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) && (ABS(__x) <= 3.4028235e+38)) &&
     (_LIB_VERSION != -1)) {
    if ((int)__x < 0) {
      uVar1 = 0x91;
    }
    else {
      uVar1 = 0x90;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  return fVar2;
}



/* FUNCTION exp10f @ 41f1ab58 */

float exp10f(float __x)

{
  undefined4 uVar1;
  float fVar2;
  
  fVar2 = (float)__exp10f_finite();
  if ((((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) && (ABS(__x) <= 3.4028235e+38)) &&
     (_LIB_VERSION != -1)) {
    if ((int)__x < 0) {
      uVar1 = 0x93;
    }
    else {
      uVar1 = 0x92;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  return fVar2;
}



/* FUNCTION fmodf @ 41f1abd4 */

float fmodf(float __x,float __y)

{
  float fVar1;
  
  if ((__y == 0.0 || 3.4028235e+38 < ABS(__x)) && (_LIB_VERSION != -1 && (!NAN(__x) && !NAN(__y))))
  {
    fVar1 = (float)FUN_41f1b7b4(0x7f);
    return fVar1;
  }
  fVar1 = (float)__fmodf_finite(__x,__y);
  return fVar1;
}



/* FUNCTION hypotf32 @ 41f1ac48 */

float hypotf32(float __x,float __y)

{
  float fVar1;
  
  fVar1 = (float)__hypotf_finite();
  if ((((3.4028235e+38 < ABS(fVar1)) && (ABS(__x) <= 3.4028235e+38)) && (ABS(__y) <= 3.4028235e+38))
     && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(__x,__y,0x68);
    return fVar1;
  }
  return fVar1;
}



/* FUNCTION j0f @ 41f1acc0 */

float j0f(float param_1)

{
  float fVar1;
  
  if ((1.4148476e+16 < ABS(param_1)) && (_LIB_VERSION != 2 && _LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x86);
    return fVar1;
  }
  fVar1 = (float)__j0f_finite(param_1);
  return fVar1;
}



/* FUNCTION y0f @ 41f1ad04 */

float y0f(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  undefined4 in_r3;
  float fVar2;
  
  if ((1.4148476e+16 < param_1 || param_1 <= 0.0) && (_LIB_VERSION + 1 != 0)) {
    if (param_1 < 0.0) {
      feraiseexcept(1);
      uVar1 = 0x6d;
    }
    else {
      if (param_1 != 0.0) {
        if (_LIB_VERSION != 2) {
          fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x87,in_r1,_LIB_VERSION + 1,in_r3);
          return fVar2;
        }
        goto LAB_41f1ad38;
      }
      feraiseexcept(2);
      uVar1 = 0x6c;
    }
    fVar2 = (float)FUN_41f1b7b4(param_1,param_1,uVar1);
    return fVar2;
  }
LAB_41f1ad38:
  fVar2 = (float)__y0f_finite(param_1);
  return fVar2;
}



/* FUNCTION j1f32 @ 41f1adb0 */

float j1f32(float param_1)

{
  float fVar1;
  
  if ((1.4148476e+16 < ABS(param_1)) && (_LIB_VERSION != 2 && _LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x88);
    return fVar1;
  }
  fVar1 = (float)__j1f_finite(param_1);
  return fVar1;
}



/* FUNCTION y1f32 @ 41f1ae00 */

float y1f32(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  undefined4 in_r3;
  float fVar2;
  
  if ((1.4148476e+16 < param_1 || param_1 <= 0.0) && (_LIB_VERSION + 1 != 0)) {
    if (param_1 < 0.0) {
      feraiseexcept(1);
      uVar1 = 0x6f;
    }
    else {
      if (param_1 != 0.0) {
        if (_LIB_VERSION != 2) {
          fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x89,in_r1,_LIB_VERSION + 1,in_r3);
          return fVar2;
        }
        goto LAB_41f1ae34;
      }
      feraiseexcept(2);
      uVar1 = 0x6e;
    }
    fVar2 = (float)FUN_41f1b7b4(param_1,param_1,uVar1);
    return fVar2;
  }
LAB_41f1ae34:
  fVar2 = (float)__y1f_finite(param_1);
  return fVar2;
}



/* FUNCTION jnf32 @ 41f1aeac */

float jnf32(int param_1,float param_2)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  undefined4 uVar3;
  float fVar4;
  
  fVar4 = ABS(param_2);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < 1.4148476e+16) << 0x1f |
          (uint)(fVar4 == 1.4148476e+16) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar4)) ||
     (_LIB_VERSION == 2 || _LIB_VERSION == -1)) {
    fVar4 = (float)__jnf_finite(param_1);
    return fVar4;
  }
  uVar3 = VectorSignedToFloat(param_1,(byte)(uVar1 >> 0x16) & 3);
  fVar4 = (float)FUN_41f1b7b4(uVar3,param_2,0x8a);
  return fVar4;
}



/* FUNCTION ynf32 @ 41f1aef8 */

float ynf32(int param_1,float param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar2 = in_fpscr & 0xfffffff;
  if ((1.4148476e+16 < param_2 || param_2 < 0.0) && (_LIB_VERSION != -1)) {
    if (param_2 < 0.0) {
      feraiseexcept(1);
      uVar1 = 0x71;
    }
    else if (param_2 == 0.0) {
      feraiseexcept(2);
      uVar1 = 0x70;
    }
    else {
      if (_LIB_VERSION == 2) goto LAB_41f1af28;
      uVar1 = 0x8b;
    }
    uVar4 = VectorSignedToFloat(param_1,(byte)(uVar2 >> 0x16) & 3);
    fVar3 = (float)FUN_41f1b7b4(uVar4,uVar1);
    return fVar3;
  }
LAB_41f1af28:
  fVar3 = (float)__ynf_finite(param_1);
  return fVar3;
}



/* FUNCTION log2f @ 41f1afa8 */

float log2f(float __x)

{
  undefined4 uVar1;
  float fVar2;
  
  if ((__x <= 0.0) && (_LIB_VERSION != -1)) {
    if (__x == 0.0) {
      feraiseexcept(2);
      uVar1 = 0x94;
    }
    else {
      feraiseexcept(1);
      uVar1 = 0x95;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  fVar2 = log2f32(__x);
  return fVar2;
}



/* FUNCTION log10f @ 41f1b004 */

float log10f(float __x)

{
  undefined4 uVar1;
  float fVar2;
  
  if ((__x <= 0.0) && (_LIB_VERSION != -1)) {
    if (__x == 0.0) {
      feraiseexcept(2);
      uVar1 = 0x76;
    }
    else {
      feraiseexcept(1);
      uVar1 = 0x77;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  fVar2 = (float)__log10f_finite();
  return fVar2;
}



/* FUNCTION logf @ 41f1b060 */

float logf(float __x)

{
  undefined4 uVar1;
  float fVar2;
  
  if ((__x <= 0.0) && (_LIB_VERSION != -1)) {
    if (__x == 0.0) {
      feraiseexcept(2);
      uVar1 = 0x74;
    }
    else {
      feraiseexcept(1);
      uVar1 = 0x75;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  fVar2 = logf32(__x);
  return fVar2;
}



/* FUNCTION powf @ 41f1b0bc */

float powf(float __x,float __y)

{
  float fVar1;
  
  fVar1 = powf32(__x,__y);
  if (3.4028235e+38 < ABS(fVar1)) {
    if (((_LIB_VERSION != -1) && (ABS(__x) <= 3.4028235e+38)) && (ABS(__y) <= 3.4028235e+38)) {
      if (NAN(fVar1)) {
        fVar1 = (float)FUN_41f1b7b4(__x,__y,0x7c);
        return fVar1;
      }
      if ((__x == 0.0) && (__y < 0.0)) {
        if (((int)__x < 0) && ((int)fVar1 < 0)) {
          fVar1 = (float)FUN_41f1b7b4(__x,__y,0x7b);
          return fVar1;
        }
        fVar1 = (float)FUN_41f1b7b4(__x,__y,0x8f);
        return fVar1;
      }
      fVar1 = (float)FUN_41f1b7b4(__x,__y,0x79);
      return fVar1;
    }
  }
  else if ((((fVar1 == 0.0) && (ABS(__x) <= 3.4028235e+38)) && (__x != 0.0)) &&
          ((ABS(__y) <= 3.4028235e+38 && (_LIB_VERSION != -1)))) {
    fVar1 = (float)FUN_41f1b7b4(__x,__y,0x7a);
    return fVar1;
  }
  return fVar1;
}



/* FUNCTION dremf @ 41f1b1f0 */

float dremf(float __x,float __y)

{
  float fVar1;
  
  if (((__y == 0.0 && !NAN(__x)) || ((3.4028235e+38 < ABS(__x) && (!NAN(__y))))) &&
     (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x80);
    return fVar1;
  }
  fVar1 = (float)__remainderf_finite();
  return fVar1;
}



/* FUNCTION scalbf @ 41f1b2e4 */

float scalbf(float __x,float __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  if (_LIB_VERSION != 0) {
    fVar2 = (float)__scalbf_finite();
    if ((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) {
      if (NAN(fVar2)) {
        if (!NAN(__x) && !NAN(__n)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x21;
        }
      }
      else if (ABS(fVar2) <= 3.4028235e+38) {
        if ((__x != 0.0) && (ABS(__n) <= 3.4028235e+38)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
        }
      }
      else if ((ABS(__x) <= 3.4028235e+38) && (ABS(__n) <= 3.4028235e+38)) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
      }
    }
    return fVar2;
  }
  fVar2 = (float)__scalbf_finite();
  if (ABS(fVar2) <= 3.4028235e+38) {
    if (fVar2 == 0.0 && __x != fVar2) {
      fVar2 = (float)FUN_41f1b7b4(__x,__n,0x85);
      return fVar2;
    }
  }
  else {
    if (ABS(__x) <= 3.4028235e+38) {
      fVar2 = (float)FUN_41f1b7b4(__x,__n,0x84);
      return fVar2;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return fVar2;
}



/* FUNCTION sinhf32 @ 41f1b3cc */

float sinhf32(float __x)

{
  float fVar1;
  
  fVar1 = (float)__sinhf_finite();
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(__x) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x7d);
    return fVar1;
  }
  return fVar1;
}



/* FUNCTION sqrtf32 @ 41f1b430 */

float sqrtf32(float __x)

{
  float fVar1;
  
  if ((__x < 0.0) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x7e);
    return fVar1;
  }
  fVar1 = (float)__sqrtf_finite(__x);
  return fVar1;
}



/* FUNCTION tgammaf @ 41f1b464 */

/* WARNING: Removing unreachable block (ram,0x41f1b4c2) */
/* WARNING: Removing unreachable block (ram,0x41f1b4c4) */
/* WARNING: Removing unreachable block (ram,0x41f1b4ce) */
/* WARNING: Removing unreachable block (ram,0x41f1b4d8) */

float tgammaf(float param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  float fVar3;
  int local_14;
  
  fVar2 = (float)__gammaf_r_finite(&local_14);
  if (((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) && (_LIB_VERSION != -1)) {
    if (param_1 == 0.0) {
      fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x96);
      return fVar2;
    }
    fVar3 = floorf(param_1);
    if ((fVar3 == param_1) && (param_1 < 0.0)) {
      fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x8d);
      return fVar2;
    }
    if (fVar2 != 0.0) {
      fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x8c);
      return fVar2;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  if (local_14 < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}



/* FUNCTION lgammaf_r @ 41f1b580 */

float lgammaf_r(float param_1,int *__signgamp)

{
  float fVar1;
  
  fVar1 = (float)__lgammaf_r_finite(__signgamp);
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(param_1) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    floorf(param_1);
    fVar1 = (float)FUN_41f1b7b4(param_1,param_1);
    return fVar1;
  }
  return fVar1;
}



/* FUNCTION lgammaf32 @ 41f1b608 */

float lgammaf32(float param_1)

{
  float fVar1;
  
  fVar1 = (float)__lgammaf_r_finite(&signgam);
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(param_1) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    floorf(param_1);
    fVar1 = (float)FUN_41f1b7b4(param_1,param_1);
    return fVar1;
  }
  return fVar1;
}



/* FUNCTION expf @ 41f1b698 */

float expf(float __x)

{
  undefined4 uVar1;
  float fVar2;
  
  fVar2 = expf32(__x);
  if ((((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) && (ABS(__x) <= 3.4028235e+38)) &&
     (_LIB_VERSION != -1)) {
    if ((int)__x < 0) {
      uVar1 = 0x6b;
    }
    else {
      uVar1 = 0x6a;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  return fVar2;
}



/* FUNCTION lgammaf @ 41f1b714 */

float lgammaf(float param_1)

{
  float fVar1;
  undefined4 local_14;
  
  fVar1 = (float)__lgammaf_r_finite(&local_14);
  if (_LIB_VERSION != 3) {
    signgam = local_14;
  }
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(param_1) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    floorf(param_1);
    fVar1 = (float)FUN_41f1b7b4(param_1,param_1);
  }
  return fVar1;
}



/* FUNCTION FUN_41f1b7b4 @ 41f1b7b4 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1b7c2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_41f1b7b4(void)

{
  undefined8 in_d0;
  double dVar1;
  
  dVar1 = (double)(float)in_d0;
  FUN_41f185e0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
               SUB84((double)(float)((ulonglong)in_d0 >> 0x20),0));
  return (float)in_d0;
}



/* FUNCTION __acosh_finite @ 41f1b7d0 */

undefined4 __acosh_finite(void)

{
  undefined4 uVar1;
  double in_d0;
  double dVar2;
  int iVar3;
  
  iVar3 = (int)((ulonglong)in_d0 >> 0x20);
  if (iVar3 < 0x3ff00000) {
    return SUB84((in_d0 - in_d0) / (in_d0 - in_d0),0);
  }
  if (0x41afffff < iVar3) {
    if (iVar3 < 0x7ff00000) {
      dVar2 = logf64(in_d0);
      return SUB84(dVar2 + 0.6931471805599453,0);
    }
    return SUB84(in_d0 + in_d0,0);
  }
  if (SUB84(in_d0,0) == 0 && iVar3 == 0x3ff00000) {
    return 0;
  }
  if (iVar3 < 0x40000001) {
    dVar2 = in_d0 - 1.0;
    uVar1 = FUN_41f26da0(SUB84(SQRT(dVar2 + dVar2 + dVar2 * dVar2) + dVar2,0));
    return uVar1;
  }
  dVar2 = logf64((in_d0 + in_d0) - 1.0 / (SQRT(in_d0 * in_d0 - 1.0) + in_d0));
  return SUB84(dVar2,0);
}



/* FUNCTION __asin_finite @ 41f1b888 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1c496 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int __asin_finite(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  double in_d0;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_48;
  double local_40;
  
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar3 = uVar5 & 0x7fffffff;
  iVar4 = SUB84(in_d0,0);
  if (uVar3 < 0x3e500000) {
    dVar6 = ABS(in_d0);
    if ((int)(in_fpscr & 0xfffffff | (uint)(dVar6 < 2.2250738585072014e-308) << 0x1f |
              (uint)(dVar6 == 2.2250738585072014e-308) << 0x1e |
             (uint)(2.2250738585072014e-308 <= dVar6) << 0x1d) < 0) {
      return iVar4;
    }
    return iVar4;
  }
  if (uVar3 < 0x3fc00000) {
    dVar7 = in_d0 * in_d0;
    dVar8 = (((((dVar7 * 0.018138290340456505 + 0.022355121102652562) * dVar7 + 0.03038212685821193)
               * dVar7 + 0.044642856142105974) * dVar7 + 0.07500000000261227) * dVar7 +
            0.1666666666666641) * in_d0 * dVar7;
    dVar6 = in_d0 + dVar8;
    if (dVar6 + ((in_d0 - dVar6) + dVar8) * 1.025 == dVar6) goto LAB_41f1b9c4;
    dVar9 = (in_d0 + 103079215104.0) - 103079215104.0;
    dVar11 = in_d0 - dVar9;
    dVar10 = dVar9 * dVar9 * dVar9;
    dVar6 = dVar10 * 0.1666717529296875;
    dVar8 = in_d0 + dVar6;
    dVar7 = (in_d0 - dVar8) + dVar6 +
            (dVar9 * 0.5 * in_d0 + dVar11 * 0.16666666666666669 * dVar11) * dVar11 +
            (((((dVar7 * 0.01471036289362821 + 0.01733363024645183) * dVar7 + 0.022372413472984867)
               * dVar7 + 0.030381942574778616) * dVar7 + 0.04464285715031197) * dVar7 +
            0.07499999999998541) * dVar7 * dVar7 * in_d0 + dVar10 * -5.08626302082246e-06;
    dVar6 = dVar8 + dVar7;
    if ((dVar6 + ((dVar8 - dVar6) + dVar7) * 1.00014 == dVar6) ||
       (FUN_41f3cc10(&local_48), dVar6 = local_48, local_48 == local_48 + local_40 * 1.00000001))
    goto LAB_41f1b9c4;
    dVar6 = ABS(local_48);
    dVar7 = ABS(local_48 + local_40 * 1.1);
    if (uVar5 == 0 || (longlong)in_d0 < 0) {
LAB_41f1c12e:
      dVar8 = ABS(in_d0);
      FUN_41f3fb70(SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar6,0),
                   (int)((ulonglong)dVar6 >> 0x20),SUB84(dVar7,0));
      dVar6 = -dVar8;
      goto LAB_41f1b9c4;
    }
LAB_41f1bd7a:
    dVar8 = ABS(in_d0);
    FUN_41f3fb70(SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar6,0),
                 (int)((ulonglong)dVar6 >> 0x20),SUB84(dVar7,0));
    dVar6 = (double)((ulonglong)dVar8 & 0xffffffff);
  }
  else {
    if (uVar3 < 0x3fe00000) {
      if (uVar3 < 0x3fd00000) {
        iVar4 = ((uVar5 & 0xfffff) >> 0xf) * 0xb;
      }
      else {
        iVar4 = ((uVar5 & 0xfffff) >> 0xe) * 0xb + 0x160;
      }
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar10 = -in_d0 - *(double *)(&DAT_41f41c98 + iVar4 * 8);
      }
      else {
        dVar10 = in_d0 - *(double *)(&DAT_41f41c98 + iVar4 * 8);
      }
      iVar1 = iVar4 * 8;
      dVar9 = *(double *)(&DAT_41f41cd8 + iVar1);
      dVar8 = *(double *)(&DAT_41f41cd0 + iVar1) +
              (*(double *)(&DAT_41f41ca8 + iVar1) +
              (*(double *)(&DAT_41f41cb0 + iVar1) +
              (*(double *)(&DAT_41f41cb8 + iVar1) +
              (*(double *)(&DAT_41f41cc0 + iVar1) + dVar10 * *(double *)(&DAT_41f41cc8 + iVar1)) *
              dVar10) * dVar10) * dVar10) * dVar10 * dVar10;
      dVar7 = dVar8 + dVar10 * *(double *)(&DAT_41f41ca0 + iVar1);
      dVar6 = dVar9 + dVar7;
      if (dVar6 + ((dVar9 - dVar6) + dVar7) * 1.05 != dVar6) {
        dVar8 = dVar8 + dVar10 * *(double *)(&DAT_41f41ce8 + iVar4 * 8);
        dVar10 = dVar10 * *(double *)(&DAT_41f41ce0 + iVar4 * 8);
LAB_41f1ba9a:
        dVar7 = dVar9 + dVar10;
        dVar8 = dVar8 + (dVar9 - dVar7) + dVar10;
        dVar6 = dVar7 + dVar8;
        dVar8 = (dVar7 - dVar6) + dVar8;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar8 * 1.0005 == dVar6) << 0x1e;
        if ((byte)(uVar3 >> 0x1e) == 0) {
          dVar7 = dVar6 + dVar8 * 1.1;
          FUN_41f3d058(SUB84(dVar6,0),uVar5,SUB84((dVar7 - dVar6) * 0.5,0),&local_48);
LAB_41f1baec:
          local_40 = (local_48 - ABS(in_d0)) + local_40;
          if (1e-27 < local_40) {
            if (uVar5 != 0 && -1 < (longlong)in_d0) {
              if (dVar7 < dVar6) {
                dVar6 = dVar7;
              }
              goto LAB_41f1b9c4;
            }
            if (dVar6 <= dVar7) goto LAB_41f1bd8a;
          }
          else {
            if (-1 < (int)(uVar3 & 0xfffffff | (uint)(local_40 < -1e-27) << 0x1f |
                           (uint)(local_40 == -1e-27) << 0x1e | (uint)(-1e-27 <= local_40) << 0x1d))
            {
              if (uVar5 == 0 || (longlong)in_d0 < 0) goto LAB_41f1c12e;
              goto LAB_41f1bd7a;
            }
            bVar2 = (byte)((uVar3 & 0xfffffff) >> 0x18);
            if (uVar5 != 0 && -1 < (longlong)in_d0) {
              if ((char)(bVar2 | (byte)(((uint)(dVar6 < dVar7) << 0x1f) >> 0x18) |
                         (byte)(((uint)(dVar6 == dVar7) << 0x1e) >> 0x18) |
                        (byte)(((uint)(dVar7 <= dVar6) << 0x1d) >> 0x18)) < '\0') {
                dVar6 = dVar7;
              }
              goto LAB_41f1b9c4;
            }
            if (-1 < (char)(bVar2 | (byte)(((uint)(dVar6 < dVar7) << 0x1f) >> 0x18) |
                            (byte)(((uint)(dVar6 == dVar7) << 0x1e) >> 0x18) |
                           (byte)(((uint)(dVar7 <= dVar6) << 0x1d) >> 0x18))) goto LAB_41f1bd8a;
          }
          dVar6 = -dVar7;
          goto LAB_41f1b9c4;
        }
      }
    }
    else if (uVar3 < 0x3fe80000) {
      iVar4 = ((int)uVar3 >> 0xb & 0x1fcU) * 3;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x420) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x420) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x429) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x428) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x422) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x423) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x424) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x425) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x426) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x427) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x421) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x42a) * 8);
        dVar8 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x42b) * 8);
        goto LAB_41f1ba9a;
      }
    }
    else if (uVar3 < 0x3fed8000) {
      iVar4 = ((uVar5 & 0xfffff) >> 0xd) * 0xd;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e0) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e0) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x3ea) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e9) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e2) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e3) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e4) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e5) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e6) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 999) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 1000) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e1) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar9 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3eb) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3ec) * 8) +
                (dVar9 - dVar10) + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3eb) * 8);
        dVar6 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar6) + dVar7;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar7 * 1.0008 == dVar6) << 0x1e;
        if ((byte)(uVar3 >> 0x1e) == 0) {
          dVar7 = dVar6 + dVar7 * 1.1;
          dVar8 = 1.5707963267948966 - dVar6;
          dVar9 = 6.123233995736766e-17 - (dVar7 - dVar6) * 0.5;
          dVar10 = (1.5707963267948966 - dVar8) - dVar6;
LAB_41f1bf3c:
          FUN_41f3d710(SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar9 + dVar10,0),
                       &local_48);
          goto LAB_41f1baec;
        }
      }
    }
    else if (uVar3 < 0x3fee8000) {
      iVar4 = ((uVar5 & 0xfffff) >> 0xd) * 0xe;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x374) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x374) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x37f) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x37e) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x376) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x377) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x378) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x379) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x37a) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x37b) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x37c) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x37d) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7) * dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x375) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar9 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x380) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x381) * 8) +
                (dVar9 - dVar10) + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x380) * 8);
        dVar6 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar6) + dVar7;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar7 * 1.0007 == dVar6) << 0x1e;
        bVar2 = (byte)(uVar3 >> 0x18);
joined_r0x41f1c2cc:
        if (bVar2 >> 6 == 0) {
          dVar7 = dVar6 + dVar7 * 1.1;
          dVar9 = 6.123233995736766e-17;
          dVar10 = (1.5707963267948966 - dVar6) - (dVar7 - dVar6) * 0.5;
          dVar8 = dVar10 + 6.123233995736766e-17;
          dVar10 = dVar10 - dVar8;
          goto LAB_41f1bf3c;
        }
      }
    }
    else if (uVar3 < 0x3fef0000) {
      iVar4 = ((uVar5 & 0xfffff) >> 0xd) * 0xf;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x300) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x300) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x30c) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x30b) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x302) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x303) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x304) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x305) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x306) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x307) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x308) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x309) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30a) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7) * dVar7) * dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x301) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar9 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30d) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30e) * 8) +
                (dVar9 - dVar10) + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30d) * 8);
        dVar6 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar6) + dVar7;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar7 * 1.0007 == dVar6) << 0x1e;
        bVar2 = (byte)(uVar3 >> 0x18);
        goto joined_r0x41f1c2cc;
      }
    }
    else {
      if (0x3fefffff < uVar3) {
        if (uVar3 == 0x3ff00000) {
          if (iVar4 == 0) {
            if (uVar5 != 0 && -1 < (longlong)in_d0) {
              dVar6 = 1.5707963267948966;
              goto LAB_41f1b9c4;
            }
            dVar6 = 1.5707963267948966;
            goto LAB_41f1bd8a;
          }
        }
        else if ((0x7ff00000 < uVar3) || ((uVar3 == 0x7ff00000 && (iVar4 != 0)))) {
          dVar6 = in_d0 + in_d0;
          goto LAB_41f1b9c4;
        }
        dVar6 = 0.0;
        goto LAB_41f1b9c4;
      }
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar6 = in_d0 + 1.0;
      }
      else {
        dVar6 = 1.0 - in_d0;
      }
      dVar6 = dVar6 * 0.5;
      uVar3 = (uint)((ulonglong)dVar6 >> 0x20);
      dVar7 = *(double *)(&DAT_41f417b8 + ((uVar3 & 0x1fffff) >> 0xe) * 8) *
              *(double *)(&DAT_41f41bb8 + (0x1ff - ((int)uVar3 >> 0x15)) * 8);
      dVar8 = 1.0 - dVar7 * dVar7 * dVar6;
      dVar7 = (((dVar8 * 0.31252362655451865 + 0.3750175008673452) * dVar8 + 0.4999999994959554) *
               dVar8 + 0.9999999998599908) * dVar7;
      dVar8 = dVar6 * dVar7;
      dVar11 = (dVar8 + 16777216.0) - 16777216.0;
      dVar8 = (dVar6 - dVar11 * dVar11) / (dVar11 + (1.5 - dVar7 * 0.5 * dVar8) * dVar8);
      dVar9 = 1.5707963267948966 - (dVar11 + dVar11);
      dVar7 = dVar11 + dVar8;
      dVar10 = (6.123233995736766e-17 - (dVar8 + dVar8)) -
               (((((dVar6 * 0.018138290340456505 + 0.022355121102652562) * dVar6 +
                  0.03038212685821193) * dVar6 + 0.044642856142105974) * dVar6 + 0.07500000000261227
                ) * dVar6 + 0.1666666666666641) * dVar6 * (dVar7 + dVar7);
      dVar6 = dVar10 + dVar9;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.003 != dVar6) {
        FUN_41f3cc10(SUB84(dVar7,0),(int)((ulonglong)dVar7 >> 0x20),
                     SUB84((dVar11 - dVar7) + dVar8,0),&local_48);
        dVar8 = 1.5707963267948966 - (local_48 + local_48);
        dVar7 = (6.123233995736766e-17 - (local_40 + local_40)) +
                ((1.5707963267948966 - dVar8) - (local_48 + local_48));
        dVar6 = dVar8 + dVar7;
        dVar7 = (dVar8 - dVar6) + dVar7;
        if (dVar6 + dVar7 * 1.0000001 != dVar6) {
          dVar7 = dVar6 + dVar7 * 1.1;
          if (uVar5 == 0 || (longlong)in_d0 < 0) goto LAB_41f1c12e;
          goto LAB_41f1bd7a;
        }
      }
    }
    if (uVar5 == 0 || (longlong)in_d0 < 0) {
LAB_41f1bd8a:
      return SUB84(-dVar6,0);
    }
  }
LAB_41f1b9c4:
  return SUB84(dVar6,0);
}



/* FUNCTION __acos_finite @ 41f1c624 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1d6e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __acos_finite(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_fpscr;
  byte bVar5;
  double in_d0;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_48;
  double local_40;
  
  uVar6 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uVar6 & 0x7fffffff;
  if (uVar2 < 0x3c880000) {
    return 0x54442d18;
  }
  if (uVar2 < 0x3fc00000) {
    dVar8 = in_d0 * in_d0;
    dVar10 = 1.5707963267948966 - in_d0;
    dVar9 = (((1.5707963267948966 - dVar10) - in_d0) + 6.123233995736766e-17) -
            (((((dVar8 * 0.018138290340456505 + 0.022355121102652562) * dVar8 + 0.03038212685821193)
               * dVar8 + 0.044642856142105974) * dVar8 + 0.07500000000261227) * dVar8 +
            0.1666666666666641) * in_d0 * dVar8;
    dVar7 = dVar10 + dVar9;
    if (dVar7 + ((dVar10 - dVar7) + dVar9) * 1.004 != dVar7) {
      dVar10 = (in_d0 + 103079215104.0) - 103079215104.0;
      dVar12 = in_d0 - dVar10;
      dVar11 = dVar10 * dVar10 * dVar10;
      dVar7 = dVar11 * 0.1666717529296875;
      dVar13 = in_d0 + dVar7;
      dVar9 = 1.5707963267948966 - dVar13;
      dVar8 = (((1.5707963267948966 - dVar9) - dVar13) + 6.123233995736766e-17) -
              ((in_d0 - dVar13) + dVar7 +
              (dVar10 * 0.5 * in_d0 + dVar12 * 0.16666666666666669 * dVar12) * dVar12 +
              (((((dVar8 * 0.01471036289362821 + 0.01733363024645183) * dVar8 + 0.022372413472984867
                 ) * dVar8 + 0.030381942574778616) * dVar8 + 0.04464285715031197) * dVar8 +
              0.07499999999998541) * dVar8 * dVar8 * in_d0 + dVar11 * -5.08626302082246e-06);
      dVar7 = dVar9 + dVar8;
      if (dVar7 + ((dVar9 - dVar7) + dVar8) * 1.00004 != dVar7) {
        FUN_41f3cc10(&local_48);
        dVar9 = 1.5707963267948966 - local_48;
        dVar8 = (6.123233995736766e-17 - local_40) + ((1.5707963267948966 - dVar9) - local_48);
        dVar7 = dVar9 + dVar8;
        if (dVar7 + ((dVar9 - dVar7) + dVar8) * 1.00000001 != dVar7) {
          FUN_41f3fc4c();
          dVar7 = (double)((ulonglong)in_d0 & 0xffffffff);
        }
      }
    }
    goto LAB_41f1c794;
  }
  if (uVar2 < 0x3fe00000) {
    if (uVar2 < 0x3fd00000) {
      iVar3 = ((uVar6 & 0xfffff) >> 0xf) * 0xb;
    }
    else {
      iVar3 = ((uVar6 & 0xfffff) >> 0xe) * 0xb + 0x160;
    }
    if (uVar6 == 0 || (longlong)in_d0 < 0) {
      dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + iVar3 * 8);
    }
    else {
      dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + iVar3 * 8);
    }
    iVar4 = iVar3 + 8;
    iVar1 = iVar3 * 8;
    dVar9 = *(double *)(&DAT_41f41cd0 + iVar1) +
            (*(double *)(&DAT_41f41ca8 + iVar1) +
            (*(double *)(&DAT_41f41cb0 + iVar1) +
            (*(double *)(&DAT_41f41cb8 + iVar1) +
            (*(double *)(&DAT_41f41cc0 + iVar1) + dVar8 * *(double *)(&DAT_41f41cc8 + iVar1)) *
            dVar8) * dVar8) * dVar8) * dVar8 * dVar8;
    dVar10 = dVar9 + dVar8 * *(double *)(&DAT_41f41ca0 + iVar1);
    if (uVar6 == 0 || (longlong)in_d0 < 0) {
      dVar11 = *(double *)(&DAT_41f41c98 + iVar4 * 8) + 1.5707963267948966;
      dVar10 = dVar10 + 6.123233995736766e-17;
    }
    else {
      dVar11 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar4 * 8);
      dVar10 = 6.123233995736766e-17 - dVar10;
    }
    dVar7 = dVar10 + dVar11;
    if (dVar7 + ((dVar11 - dVar7) + dVar10) * 1.02 == dVar7) goto LAB_41f1c794;
    dVar10 = *(double *)(&DAT_41f41c98 + iVar4 * 8) + dVar8 * *(double *)(&DAT_41f41ce0 + iVar3 * 8)
    ;
    dVar7 = dVar9 + dVar8 * *(double *)(&DAT_41f41ce8 + iVar3 * 8) +
            (*(double *)(&DAT_41f41c98 + iVar4 * 8) - dVar10) +
            dVar8 * *(double *)(&DAT_41f41ce0 + iVar3 * 8);
    if (uVar6 == 0 || (longlong)in_d0 < 0) {
      dVar8 = dVar10 + 1.5707963267948966;
      dVar9 = (1.5707963267948966 - dVar8) + dVar10 + dVar7 + 6.123233995736766e-17;
    }
    else {
      dVar8 = 1.5707963267948966 - dVar10;
      dVar9 = (((1.5707963267948966 - dVar8) - dVar10) - dVar7) + 6.123233995736766e-17;
    }
    dVar7 = dVar8 + dVar9;
    dVar9 = (dVar8 - dVar7) + dVar9;
    if (dVar7 + dVar9 * 1.0002 == dVar7) goto LAB_41f1c794;
  }
  else {
    if (uVar2 < 0x3fe80000) {
      iVar3 = ((int)uVar2 >> 0xb & 0x1fcU) * 3;
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar9 = 1.02;
        dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x420) * 8);
      }
      else {
        dVar9 = 1.04;
        dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x420) * 8);
      }
      iVar1 = iVar3 + 0x429;
      dVar11 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x428) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x422) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x423) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x424) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x425) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x426) * 8) +
               dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x427) * 8)) * dVar8) * dVar8) * dVar8)
               * dVar8) * dVar8 * dVar8;
      dVar10 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x421) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
        dVar10 = dVar10 + 6.123233995736766e-17;
      }
      else {
        dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
        dVar10 = 6.123233995736766e-17 - dVar10;
      }
      dVar7 = dVar10 + dVar12;
      if (dVar7 + ((dVar12 - dVar7) + dVar10) * dVar9 == dVar7) goto LAB_41f1c794;
      dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x42a) * 8);
      dVar7 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x42b) * 8) +
              (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x42a) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar8 = 1.0002;
        dVar10 = dVar9 + 1.5707963267948966;
        dVar9 = (1.5707963267948966 - dVar10) + dVar9 + dVar7 + 6.123233995736766e-17;
      }
      else {
        dVar8 = 1.0004;
LAB_41f1cb9e:
        dVar10 = 1.5707963267948966 - dVar9;
        dVar9 = (((1.5707963267948966 - dVar10) - dVar9) - dVar7) + 6.123233995736766e-17;
      }
LAB_41f1cbba:
      dVar7 = dVar10 + dVar9;
      dVar9 = (dVar10 - dVar7) + dVar9;
    }
    else {
      if (uVar2 < 0x3fed8000) {
        iVar3 = ((uVar6 & 0xfffff) >> 0xd) * 0xd;
        if (uVar6 == 0 || (longlong)in_d0 < 0) {
          dVar9 = 1.01;
          dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e0) * 8);
        }
        else {
          dVar9 = 1.04;
          dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e0) * 8);
        }
        iVar1 = iVar3 + 0x3ea;
        dVar11 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e9) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e2) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e3) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e4) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e5) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e6) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 999) * 8) +
                 dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 1000) * 8)) * dVar8) * dVar8) * dVar8)
                 * dVar8) * dVar8) * dVar8 * dVar8;
        dVar10 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e1) * 8);
        if (uVar6 == 0 || (longlong)in_d0 < 0) {
          dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
          dVar10 = dVar10 + 6.123233995736766e-17;
        }
        else {
          dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
          dVar10 = 6.123233995736766e-17 - dVar10;
        }
        dVar7 = dVar10 + dVar12;
        if (dVar7 + ((dVar12 - dVar7) + dVar10) * dVar9 == dVar7) goto LAB_41f1c794;
        dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
                dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3eb) * 8);
        dVar7 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3ec) * 8) +
                (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
                dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3eb) * 8);
        if (uVar6 != 0 && -1 < (longlong)in_d0) {
          dVar8 = 1.0032;
          goto LAB_41f1cb9e;
        }
        dVar8 = 1.0008;
        dVar10 = dVar9 + 1.5707963267948966;
        dVar9 = (1.5707963267948966 - dVar10) + dVar9 + dVar7 + 6.123233995736766e-17;
        goto LAB_41f1cbba;
      }
      if (0x3fee7fff < uVar2) {
        if (uVar2 < 0x3fef0000) {
          iVar3 = ((uVar6 & 0xfffff) >> 0xd) * 0xf;
          if (uVar6 == 0 || (longlong)in_d0 < 0) {
            dVar9 = 1.005;
            dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x300) * 8);
          }
          else {
            dVar9 = 1.04;
            dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x300) * 8);
          }
          iVar1 = iVar3 + 0x30c;
          dVar10 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x30b) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x302) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x303) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x304) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x305) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x306) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x307) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x308) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x309) * 8) +
                   dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30a) * 8)) * dVar8) * dVar8) *
                   dVar8) * dVar8) * dVar8) * dVar8) * dVar8) * dVar8 * dVar8;
          dVar11 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x301) * 8);
          if (uVar6 == 0 || (longlong)in_d0 < 0) {
            dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
            dVar11 = dVar11 + 6.123233995736766e-17;
          }
          else {
            dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
            dVar11 = 6.123233995736766e-17 - dVar11;
          }
          dVar7 = dVar11 + dVar12;
          if (dVar7 + ((dVar12 - dVar7) + dVar11) * dVar9 == dVar7) goto LAB_41f1c794;
          dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
                  dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30d) * 8);
          dVar7 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30e) * 8) +
                  (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
                  dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30d) * 8);
          if (uVar6 == 0 || (longlong)in_d0 < 0) {
            dVar10 = 1.0005;
            dVar8 = dVar9 + 1.5707963267948966;
            dVar9 = (1.5707963267948966 - dVar8) + dVar9 + dVar7 + 6.123233995736766e-17;
          }
          else {
            dVar10 = 1.003;
            dVar8 = 1.5707963267948966 - dVar9;
            dVar9 = (((1.5707963267948966 - dVar8) - dVar9) - dVar7) + 6.123233995736766e-17;
          }
          dVar7 = dVar8 + dVar9;
          dVar9 = (dVar8 - dVar7) + dVar9;
          if (dVar7 + dVar10 * dVar9 == dVar7) goto LAB_41f1c794;
          goto LAB_41f1c8fc;
        }
        if (0x3fefffff < uVar2) {
          if (uVar2 == 0x3ff00000) {
            if (SUB84(in_d0,0) == 0) {
              if (uVar6 != 0 && -1 < (longlong)in_d0) {
                dVar7 = 0.0;
                goto LAB_41f1c794;
              }
              dVar7 = 1.5707963267948966;
              goto LAB_41f1d64c;
            }
          }
          else if ((0x7ff00000 < uVar2) || ((uVar2 == 0x7ff00000 && (SUB84(in_d0,0) != 0)))) {
            dVar7 = in_d0 + in_d0;
            goto LAB_41f1c794;
          }
          dVar7 = 0.0;
          goto LAB_41f1c794;
        }
        if (uVar6 == 0 || (longlong)in_d0 < 0) {
          dVar7 = in_d0 + 1.0;
        }
        else {
          dVar7 = 1.0 - in_d0;
        }
        dVar7 = dVar7 * 0.5;
        uVar2 = (uint)((ulonglong)dVar7 >> 0x20);
        dVar8 = *(double *)(&DAT_41f417b8 + ((uVar2 & 0x1fffff) >> 0xe) * 8) *
                *(double *)(&DAT_41f41bb8 + (0x1ff - ((int)uVar2 >> 0x15)) * 8);
        dVar9 = 1.0 - dVar8 * dVar8 * dVar7;
        dVar11 = (((((dVar7 * 0.018138290340456505 + 0.022355121102652562) * dVar7 +
                    0.03038212685821193) * dVar7 + 0.044642856142105974) * dVar7 +
                  0.07500000000261227) * dVar7 + 0.1666666666666641) * dVar7;
        dVar8 = (((dVar9 * 0.31252362655451865 + 0.3750175008673452) * dVar9 + 0.4999999994959554) *
                 dVar9 + 0.9999999998599908) * dVar8;
        dVar10 = dVar7 * dVar8;
        dVar9 = (dVar10 * 134217728.0 + dVar10) - dVar10 * 134217728.0;
        dVar8 = (dVar7 - dVar9 * dVar9) / (dVar9 + (1.5 - dVar8 * 0.5 * dVar10) * dVar10);
        if ((longlong)in_d0 < 0) {
          dVar10 = dVar9 + dVar8;
          dVar11 = (6.123233995736766e-17 - dVar8) - dVar10 * dVar11;
          dVar7 = dVar11 + (1.5707963267948966 - dVar9);
          if (dVar7 + (((1.5707963267948966 - dVar9) - dVar7) + dVar11) * 1.002 == dVar7)
          goto LAB_41f1d64c;
          FUN_41f3cc10(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),
                       SUB84((dVar9 - dVar10) + dVar8,0),&local_48);
          dVar10 = 1.5707963267948966 - local_48;
          dVar7 = (6.123233995736766e-17 - local_40) + ((1.5707963267948966 - dVar10) - local_48);
          local_48 = dVar10 + dVar7;
          if (local_48 + ((dVar10 - local_48) + dVar7) * 1.000001 != local_48) goto LAB_41f1d72a;
        }
        else {
          dVar10 = dVar9 + dVar8;
          dVar11 = dVar8 + dVar10 * dVar11;
          dVar7 = dVar9 + dVar11;
          if (dVar7 + ((dVar9 - dVar7) + dVar11) * 1.03 == dVar7) {
LAB_41f1d64c:
            dVar7 = dVar7 + dVar7;
            goto LAB_41f1c794;
          }
          FUN_41f3cc10(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),
                       SUB84((dVar9 - dVar10) + dVar8,0),&local_48);
          if (local_48 + local_40 * 1.000001 != local_48) {
LAB_41f1d72a:
            FUN_41f3fc4c();
            dVar7 = (double)((ulonglong)(dVar9 + dVar8) & 0xffffffff);
            goto LAB_41f1c794;
          }
        }
        dVar7 = local_48 + local_48;
        goto LAB_41f1c794;
      }
      iVar3 = ((uVar6 & 0xfffff) >> 0xd) * 0xe;
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar9 = 1.005;
        dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x374) * 8);
      }
      else {
        dVar9 = 1.04;
        dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x374) * 8);
      }
      iVar1 = iVar3 + 0x37f;
      dVar10 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x37e) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x376) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x377) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x378) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x379) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x37a) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x37b) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x37c) * 8) +
               dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x37d) * 8)) * dVar8) * dVar8) * dVar8)
               * dVar8) * dVar8) * dVar8) * dVar8 * dVar8;
      dVar11 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x375) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
        dVar11 = dVar11 + 6.123233995736766e-17;
      }
      else {
        dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
        dVar11 = 6.123233995736766e-17 - dVar11;
      }
      dVar7 = dVar11 + dVar12;
      if (dVar7 + ((dVar12 - dVar7) + dVar11) * dVar9 == dVar7) goto LAB_41f1c794;
      dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x380) * 8);
      dVar7 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x381) * 8) +
              (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x380) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar8 = 1.0005;
        dVar10 = dVar9 + 1.5707963267948966;
        dVar9 = (1.5707963267948966 - dVar10) + dVar9 + dVar7 + 6.123233995736766e-17;
      }
      else {
        dVar8 = 1.003;
        dVar10 = 1.5707963267948966 - dVar9;
        dVar9 = (((1.5707963267948966 - dVar10) - dVar9) - dVar7) + 6.123233995736766e-17;
      }
      dVar7 = dVar10 + dVar9;
      dVar9 = (dVar10 - dVar7) + dVar9;
    }
    if (dVar7 + dVar8 * dVar9 == dVar7) goto LAB_41f1c794;
  }
LAB_41f1c8fc:
  bVar5 = (byte)((uint)in_fpscr >> 0x18) & 0xf;
  dVar8 = dVar7 + dVar9 * 1.1;
  FUN_41f3ddc8(SUB84(dVar7,0),uVar6,SUB84((dVar8 - dVar7) * 0.5,0),&local_48);
  local_40 = (local_48 - in_d0) + local_40;
  if (1e-27 < local_40) {
    if ((char)(bVar5 & 0xf | (byte)(((uint)(dVar7 < dVar8) << 0x1f) >> 0x18) |
               (byte)(((uint)(dVar7 == dVar8) << 0x1e) >> 0x18) |
              (byte)(((uint)(dVar8 <= dVar7) << 0x1d) >> 0x18)) < '\0') {
      dVar7 = dVar8;
    }
  }
  else if ((char)(bVar5 & 0xf | (byte)(((uint)(local_40 < -1e-27) << 0x1f) >> 0x18) |
                  (byte)(((uint)(local_40 == -1e-27) << 0x1e) >> 0x18) |
                 (byte)(((uint)(-1e-27 <= local_40) << 0x1d) >> 0x18)) < '\0') {
    if (dVar8 < dVar7) {
      dVar7 = dVar8;
    }
  }
  else {
    FUN_41f3fc4c();
    dVar7 = (double)((ulonglong)dVar7 & 0xffffffff);
  }
LAB_41f1c794:
  return SUB84(dVar7,0);
}



/* FUNCTION FUN_41f1d7a8 @ 41f1d7a8 */

undefined4 FUN_41f1d7a8(void)

{
  int in_s5;
  double in_d3;
  double local_400;
  undefined1 auStack_3f8 [164];
  undefined1 auStack_354 [164];
  undefined1 auStack_2b0 [164];
  undefined1 auStack_20c [164];
  undefined1 auStack_168 [164];
  undefined1 auStack_c4 [164];
  
  local_400 = in_d3;
  FUN_41f3e488(auStack_3f8,6);
  FUN_41f3e488(auStack_354,6);
  FUN_41f3ec04(auStack_354,auStack_3f8,auStack_2b0,6);
  FUN_41f3e488(0,auStack_c4,6);
  FUN_41f3e6b8(auStack_2b0,auStack_c4,auStack_20c,6);
  FUN_41f3e614(auStack_2b0,auStack_20c,auStack_168,6);
  FUN_41f3e154(auStack_168,&local_400,6);
  local_400 = ABS(local_400);
  if (in_s5 < 0) {
    local_400 = -local_400;
  }
  return SUB84(local_400,0);
}



/* FUNCTION FUN_41f1d848 @ 41f1d848 */

void FUN_41f1d848(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *local_4dc;
  undefined4 *local_4d0;
  double local_4c8;
  double local_4c0;
  undefined1 auStack_4b4 [164];
  undefined1 auStack_410 [164];
  undefined1 auStack_36c [164];
  undefined1 auStack_2c8 [164];
  undefined1 auStack_224 [164];
  undefined1 auStack_180 [164];
  undefined1 auStack_dc [168];
  
  uVar1 = 6;
  local_4dc = &DAT_41f46e28;
  local_4d0 = (undefined4 *)&DAT_41f46e50;
  while( true ) {
    FUN_41f3e488(auStack_4b4,uVar1);
    FUN_41f3e488(auStack_410,uVar1);
    FUN_41f3ecec(auStack_410,auStack_4b4,auStack_36c,uVar1);
    uVar2 = *local_4dc;
    local_4dc = local_4dc + 1;
    FUN_41f3e488((int)uVar2,auStack_dc,uVar1);
    FUN_41f3e6b8(auStack_36c,auStack_dc,auStack_180,uVar1);
    FUN_41f3e578(auStack_36c,auStack_180,auStack_2c8,uVar1);
    FUN_41f3e614(auStack_36c,auStack_180,auStack_224,uVar1);
    FUN_41f3e154(auStack_2c8,&local_4c8,uVar1);
    FUN_41f3e154(auStack_224,&local_4c0,uVar1);
    if ((local_4c8 == local_4c0) || (local_4dc == (undefined8 *)&DAT_41f46e50)) break;
    local_4d0 = local_4d0 + 1;
    uVar1 = *local_4d0;
  }
  return;
}



/* FUNCTION __atan2_finite @ 41f1d92c */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1e5fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __atan2_finite(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint in_fpscr;
  uint uVar6;
  uint uVar7;
  int iVar8;
  double in_d0;
  double dVar9;
  double in_d1;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  int local_28;
  uint uStack_24;
  
  uVar2 = (uint)((ulonglong)in_d0 >> 0x20);
  iVar8 = SUB84(in_d0,0);
  local_28 = SUB84(in_d1,0);
  uStack_24 = (uint)((ulonglong)in_d1 >> 0x20);
  if (((~uStack_24 & 0x7ff00000) == 0) &&
     (((ulonglong)in_d1 & 0xfffff00000000) != 0 || local_28 != 0)) {
    return SUB84(in_d1 + in_d0,0);
  }
  if ((~uVar2 & 0x7ff00000) == 0) {
    if (((ulonglong)in_d0 & 0xfffff00000000) != 0 || iVar8 != 0) {
      dVar9 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff));
      return SUB84(dVar9 + dVar9,0);
    }
LAB_41f1d98a:
    if (iVar8 == 0 && uVar2 == 0x80000000) {
      if ((longlong)in_d1 < 0) {
        return 0x54442d18;
      }
      return 0;
    }
    if (in_d1 == 0.0) {
      if ((longlong)in_d0 < 0) {
        return 0x54442d18;
      }
      return 0x54442d18;
    }
  }
  else {
    if (uVar2 != 0) goto LAB_41f1d98a;
    if (iVar8 == 0) {
      if ((longlong)in_d1 < 0) {
        return 0x54442d18;
      }
      return 0;
    }
    if (in_d1 == 0.0) {
      return 0x54442d18;
    }
  }
  uVar7 = in_fpscr & 0xfffffff;
  if (uStack_24 == 0x7ff00000) {
    if (local_28 != 0) goto LAB_41f1d9cc;
    if (uVar2 == 0x7ff00000) {
      if (iVar8 == 0) {
        return 0x54442d18;
      }
    }
    else {
      if (uVar2 != 0xfff00000) {
        return 0;
      }
      if (iVar8 == 0) {
        return 0x54442d18;
      }
    }
  }
  else if (local_28 == 0 && uStack_24 == 0xfff00000) {
    if (uVar2 == 0x7ff00000) {
      if (iVar8 == 0) {
        return 0x7f3321d2;
      }
    }
    else {
      if (uVar2 != 0xfff00000) {
        if ((longlong)in_d0 < 0) {
          return 0x54442d18;
        }
        return 0x54442d18;
      }
      if (iVar8 == 0) {
        return 0x7f3321d2;
      }
    }
  }
  else {
LAB_41f1d9cc:
    if (uVar2 == 0x7ff00000) {
      if (iVar8 == 0) {
        return 0x54442d18;
      }
    }
    else if (iVar8 == 0 && uVar2 == 0xfff00000) {
      return 0x54442d18;
    }
  }
  bVar5 = (in_fpscr & 0xc00000) == 0;
  if (!bVar5) {
    uVar7 = in_fpscr & 0xf3fffff;
  }
  if ((int)(uVar7 | (uint)(in_d1 < 0.0) << 0x1f | (uint)(in_d1 == 0.0) << 0x1e |
           (uint)(0.0 <= in_d1) << 0x1d) < 0) {
    dVar9 = -in_d1;
  }
  else {
    dVar9 = in_d1;
  }
  dVar10 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff));
  if ((int)(uVar7 | (uint)(dVar10 < 0.0) << 0x1f | (uint)(dVar10 == 0.0) << 0x1e |
           (uint)(0.0 <= dVar10) << 0x1d) < 0) {
    dVar10 = -dVar10;
  }
  else {
    dVar10 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff));
  }
  iVar4 = (uVar2 & 0x7ff00000) - (uStack_24 & 0x7ff00000);
  if (0x38fffff < iVar4) {
    if ((double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)) <= 0.0) {
      dVar9 = -1.5707963267948966;
    }
    else {
      dVar9 = 1.5707963267948966;
    }
    goto LAB_41f1da80;
  }
  if (iVar4 < -0x38fffff) {
    if (in_d1 <= 0.0) {
      if ((double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)) <= 0.0) {
        dVar9 = -3.141592653589793;
      }
      else {
        dVar9 = 3.141592653589793;
      }
    }
    else {
      dVar10 = dVar10 / dVar9;
      if ((int)(uVar7 | (uint)(dVar10 < 2.2250738585072014e-308) << 0x1f |
                (uint)(dVar10 == 2.2250738585072014e-308) << 0x1e |
               (uint)(2.2250738585072014e-308 <= dVar10) << 0x1d) < 0) {
        FUN_41f1d7a8();
      }
      else {
        dVar9 = ABS(dVar10);
        if ((longlong)in_d0 < 0) {
          dVar9 = -dVar9;
        }
      }
    }
    goto LAB_41f1da80;
  }
  uVar2 = uVar7 | (uint)(3.054936363499605e-151 < dVar9) << 0x1f |
          (uint)(dVar9 == 3.054936363499605e-151) << 0x1e;
  uVar6 = uVar2 | (uint)NAN(dVar9) << 0x1c;
  bVar1 = (byte)(uVar2 >> 0x18);
  if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) ||
     (uVar2 = uVar7 | (uint)(3.054936363499605e-151 < dVar10) << 0x1f |
              (uint)(dVar10 == 3.054936363499605e-151) << 0x1e,
     uVar6 = uVar2 | (uint)NAN(dVar10) << 0x1c, bVar1 = (byte)(uVar2 >> 0x18),
     !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar6 >> 0x1c) & 1))) {
    dVar9 = dVar9 * 3.273390607896142e+150;
    dVar10 = dVar10 * 3.273390607896142e+150;
  }
  uVar2 = uVar6 & 0xfffffff | (uint)(dVar9 < 3.273390607896142e+150) << 0x1f |
          (uint)(dVar9 == 3.273390607896142e+150) << 0x1e;
  bVar1 = (byte)(uVar2 >> 0x18);
  if ((!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar9)) ||
     (uVar2 = uVar6 & 0xfffffff | (uint)(dVar10 < 3.273390607896142e+150) << 0x1f |
              (uint)(dVar10 == 3.273390607896142e+150) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
     !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar10))) {
    dVar9 = dVar9 * 3.054936363499605e-151;
    dVar10 = dVar10 * 3.054936363499605e-151;
  }
  uVar2 = uVar2 & 0xfffffff;
  if (dVar9 <= dVar10) {
    dVar11 = dVar9 / dVar10;
    dVar14 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
    dVar12 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
    dVar16 = dVar11 - dVar12;
    dVar14 = ((dVar9 - dVar10 * dVar11) -
             ((dVar14 * dVar12 - dVar10 * dVar11) + dVar14 * dVar16 + (dVar10 - dVar14) * dVar12 +
             (dVar10 - dVar14) * dVar16)) / dVar10;
    uVar2 = uVar2 | (uint)(in_d1 < 0.0) << 0x1f | (uint)(in_d1 == 0.0) << 0x1e;
    uVar7 = uVar2 | (uint)NAN(in_d1) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) goto LAB_41f1e604;
    if (0.0625 <= dVar11) {
      iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      iVar4 = iVar3 * 0x38;
      dVar9 = (dVar11 - *(double *)(&DAT_41f4e6e8 + iVar4)) + dVar14;
      dVar10 = 6.123233995736766e-17 -
               (*(double *)(&DAT_41f4e6f8 + iVar4) +
               (*(double *)(&DAT_41f4e700 + iVar4) +
               (*(double *)(&DAT_41f4e708 + iVar4) +
               (*(double *)(&DAT_41f4e710 + iVar4) + dVar9 * *(double *)(&DAT_41f4e718 + iVar4)) *
               dVar9) * dVar9) * dVar9) * dVar9;
      if (iVar3 < 0x70) {
        dVar12 = 1.4160000326121623e-18;
      }
      else {
        dVar12 = 1.0810001563343117e-18;
      }
      dVar9 = (dVar10 - dVar12) + (1.5707963267948966 - *(double *)(&DAT_41f4e6f0 + iVar4));
      if (dVar12 + dVar10 + (1.5707963267948966 - *(double *)(&DAT_41f4e6f0 + iVar4)) == dVar9)
      goto LAB_41f1e058;
      iVar3 = iVar3 * 0x80;
      dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
      dVar10 = dVar14 + dVar11;
      dVar9 = *(double *)(&DAT_41f46eb0 + iVar3);
      dVar12 = ABS(dVar11);
      if (ABS(dVar14) < dVar12) {
        dVar11 = dVar11 - dVar10;
      }
      if (dVar12 <= ABS(dVar14)) {
        dVar14 = dVar14 - dVar10;
      }
      dVar14 = dVar14 + dVar11;
      dVar11 = (*(double *)(&DAT_41f46ec0 + iVar3) +
               (*(double *)(&DAT_41f46ec8 + iVar3) +
               (*(double *)(&DAT_41f46ed0 + iVar3) +
               (*(double *)(&DAT_41f46ed8 + iVar3) + dVar10 * *(double *)(&DAT_41f46ee0 + iVar3)) *
               dVar10) * dVar10) * dVar10) * dVar10;
      dVar12 = dVar9 + dVar11;
      if (ABS(dVar9) <= ABS(dVar11)) {
        dVar9 = (dVar11 - dVar12) + dVar9 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
      }
      else {
        dVar9 = (dVar9 - dVar12) + dVar11 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
      }
      dVar13 = *(double *)(&DAT_41f46ea0 + iVar3);
      dVar22 = dVar9 + dVar12;
      dVar16 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
      dVar11 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
      dVar18 = dVar10 - dVar16;
      dVar17 = dVar18 * dVar11 + dVar16 * (dVar22 - dVar11);
      dVar15 = dVar16 * dVar11 + dVar17;
      dVar9 = dVar14 * dVar22 + ((dVar12 - dVar22) + dVar9) * dVar10 +
              (dVar16 * dVar11 - dVar15) + dVar17 + dVar18 * (dVar22 - dVar11);
      dVar12 = dVar15 + dVar9;
      dVar9 = (dVar15 - dVar12) + dVar9;
      dVar11 = dVar13 + dVar12;
      if (ABS(dVar13) <= ABS(dVar12)) {
        dVar9 = (dVar12 - dVar11) + dVar13 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
      }
      else {
        dVar9 = (dVar13 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
      }
      dVar15 = *(double *)(&DAT_41f46e90 + iVar3);
      dVar22 = dVar9 + dVar11;
      dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
      dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
      dVar13 = dVar16 * dVar12 + dVar17;
      dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
              (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
      dVar12 = dVar13 + dVar9;
      dVar9 = (dVar13 - dVar12) + dVar9;
      dVar11 = dVar15 + dVar12;
      if (ABS(dVar15) <= ABS(dVar12)) {
        dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
      }
      else {
        dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
      }
      dVar15 = *(double *)(&DAT_41f46e80 + iVar3);
      dVar22 = dVar9 + dVar11;
      dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
      dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
      dVar13 = dVar16 * dVar12 + dVar17;
      dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
              (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
      dVar12 = dVar13 + dVar9;
      dVar9 = (dVar13 - dVar12) + dVar9;
      dVar11 = dVar15 + dVar12;
      if (ABS(dVar15) <= ABS(dVar12)) {
        dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
      }
      else {
        dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
      }
      dVar22 = *(double *)(&DAT_41f46e70 + iVar3);
      dVar13 = dVar9 + dVar11;
      dVar15 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
      dVar17 = dVar18 * dVar15 + dVar16 * (dVar13 - dVar15);
      dVar12 = dVar16 * dVar15 + dVar17;
      dVar10 = dVar14 * dVar13 + ((dVar11 - dVar13) + dVar9) * dVar10 +
               (dVar16 * dVar15 - dVar12) + dVar17 + dVar18 * (dVar13 - dVar15);
      dVar9 = dVar12 + dVar10;
      dVar10 = (dVar12 - dVar9) + dVar10;
      dVar11 = dVar22 + dVar9;
      if (ABS(dVar22) <= ABS(dVar9)) {
        dVar10 = (dVar9 - dVar11) + dVar22 + *(double *)(&DAT_41f46e78 + iVar3) + dVar10;
      }
      else {
        dVar10 = (dVar22 - dVar11) + dVar9 + dVar10 + *(double *)(&DAT_41f46e78 + iVar3);
      }
      dVar14 = dVar10 + dVar11;
      dVar9 = 1.5707963267948966 - dVar14;
      dVar10 = (dVar11 - dVar14) + dVar10;
      if (ABS(dVar14) < 1.5707963267948966) {
        dVar10 = (((1.5707963267948966 - dVar9) - dVar14) - dVar10) + 6.123233995736766e-17;
      }
      else {
        dVar10 = ((1.5707963267948966 - (dVar14 + dVar9)) + 6.123233995736766e-17) - dVar10;
      }
      goto LAB_41f1f80c;
    }
    dVar9 = dVar11 * dVar11;
    dVar18 = 1.5707963267948966 - dVar11;
    dVar10 = ABS(dVar11);
    if (dVar10 < 1.5707963267948966) {
      dVar22 = (1.5707963267948966 - dVar18) - dVar11;
    }
    else {
      dVar22 = 1.5707963267948966 - (dVar11 + dVar18);
    }
    dVar22 = ((dVar22 + 6.123233995736766e-17) - dVar14) -
             (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 + 0.11111109821886427)
                * dVar9 + -0.14285714283953163) * dVar9 + 0.19999999999998855) * dVar9 +
             -0.3333333333333333) * dVar11 * dVar9;
    dVar9 = (dVar22 - 8.584004768223103e-20) + dVar18;
    if (dVar22 + 8.584004768223103e-20 + dVar18 == dVar9) goto LAB_41f1e058;
    dVar18 = dVar12 * dVar16 + dVar12 * dVar16;
    dVar9 = dVar12 * dVar12 + dVar18;
    dVar18 = dVar11 * dVar14 + dVar11 * dVar14 +
             (dVar12 * dVar12 - dVar9) + dVar18 + dVar16 * dVar16;
    dVar13 = dVar9 + dVar18;
    dVar18 = (dVar9 - dVar13) + dVar18;
    dVar22 = ((((dVar13 * -0.05263157894736842 + 0.058823529411764705) * dVar13 +
               -0.06666666666666667) * dVar13 + 0.07692307692307693) * dVar13 + -0.09090909090909091
             ) * dVar13;
    dVar9 = dVar22 + 0.1111111111111111;
    if (0.1111111111111111 <= ABS(dVar22)) {
      dVar22 = (dVar22 - dVar9) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
    }
    else {
      dVar22 = (0.1111111111111111 - dVar9) + dVar22 + 0.0 + 6.1679056923619804e-18;
    }
    dVar17 = dVar22 + dVar9;
    dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
    dVar20 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
    dVar21 = dVar13 - dVar19;
    dVar15 = dVar21 * dVar20 + dVar19 * (dVar17 - dVar20);
    dVar24 = dVar19 * dVar20 + dVar15;
    dVar15 = dVar18 * dVar17 + ((dVar9 - dVar17) + dVar22) * dVar13 +
             (dVar19 * dVar20 - dVar24) + dVar15 + dVar21 * (dVar17 - dVar20);
    dVar22 = dVar24 + dVar15;
    dVar15 = (dVar24 - dVar22) + dVar15;
    dVar9 = dVar22 + -0.14285714285714285;
    if (0.14285714285714285 <= ABS(dVar22)) {
      dVar15 = (dVar22 - dVar9) + -0.14285714285714285 + -7.93016446160826e-18 + dVar15;
    }
    else {
      dVar15 = (-0.14285714285714285 - dVar9) + dVar22 + dVar15 + -7.93016446160826e-18;
    }
    dVar20 = dVar15 + dVar9;
    dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar22 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
    dVar24 = dVar19 * dVar17 + dVar22;
    dVar15 = dVar18 * dVar20 + ((dVar9 - dVar20) + dVar15) * dVar13 +
             (dVar19 * dVar17 - dVar24) + dVar22 + dVar21 * (dVar20 - dVar17);
    dVar22 = dVar24 + dVar15;
    dVar15 = (dVar24 - dVar22) + dVar15;
    dVar9 = dVar22 + 0.2;
    if (0.2 <= ABS(dVar22)) {
      dVar15 = (dVar22 - dVar9) + 0.2 + -1.1102230246251566e-17 + dVar15;
    }
    else {
      dVar15 = (0.2 - dVar9) + dVar22 + dVar15 + -1.1102230246251566e-17;
    }
    dVar20 = dVar15 + dVar9;
    dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar22 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
    dVar24 = dVar19 * dVar17 + dVar22;
    dVar15 = dVar18 * dVar20 + ((dVar9 - dVar20) + dVar15) * dVar13 +
             (dVar19 * dVar17 - dVar24) + dVar22 + dVar21 * (dVar20 - dVar17);
    dVar22 = dVar24 + dVar15;
    dVar15 = (dVar24 - dVar22) + dVar15;
    dVar9 = dVar22 + -0.3333333333333333;
    if (0.3333333333333333 <= ABS(dVar22)) {
      dVar15 = (dVar22 - dVar9) + -0.3333333333333333 + -1.850371707708594e-17 + dVar15;
    }
    else {
      dVar15 = (-0.3333333333333333 - dVar9) + dVar22 + dVar15 + -1.850371707708594e-17;
    }
    dVar22 = dVar15 + dVar9;
    dVar17 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
    dVar20 = dVar21 * dVar17 + dVar19 * (dVar22 - dVar17);
    dVar24 = dVar19 * dVar17 + dVar20;
    dVar22 = dVar18 * dVar22 + ((dVar9 - dVar22) + dVar15) * dVar13 +
             (dVar19 * dVar17 - dVar24) + dVar20 + dVar21 * (dVar22 - dVar17);
    dVar18 = dVar24 + dVar22;
    dVar13 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
    dVar15 = dVar16 * dVar13 + dVar12 * (dVar18 - dVar13);
    dVar9 = dVar12 * dVar13 + dVar15;
    dVar12 = dVar14 * dVar18 + ((dVar24 - dVar18) + dVar22) * dVar11 +
             (dVar12 * dVar13 - dVar9) + dVar15 + dVar16 * (dVar18 - dVar13);
    dVar16 = dVar9 + dVar12;
    dVar18 = dVar11 + dVar16;
    dVar22 = ABS(dVar16);
    dVar9 = dVar9 - dVar16;
    if (dVar22 < dVar10) {
      dVar11 = dVar11 - dVar18;
    }
    else {
      dVar16 = dVar16 - dVar18;
    }
    dVar9 = dVar9 + dVar12;
    if (dVar22 < dVar10) {
      dVar9 = dVar11 + dVar16 + dVar9;
    }
    else {
      dVar14 = dVar16 + dVar11 + dVar14;
    }
    dVar11 = dVar14 + dVar9 + dVar18;
    dVar10 = (dVar18 - dVar11) + dVar14 + dVar9;
    dVar9 = 1.5707963267948966 - dVar11;
    if (ABS(dVar11) < 1.5707963267948966) {
      dVar10 = (((1.5707963267948966 - dVar9) - dVar11) - dVar10) + 6.123233995736766e-17;
    }
    else {
      dVar10 = ((1.5707963267948966 - (dVar11 + dVar9)) + 6.123233995736766e-17) - dVar10;
    }
LAB_41f1e5c8:
    dVar11 = dVar10 + dVar9;
    dVar10 = (dVar9 - dVar11) + dVar10;
    dVar9 = dVar10 - 3.1220002325857517e-27;
    dVar10 = dVar10 + 3.1220002325857517e-27;
LAB_41f1e5e0:
    dVar9 = dVar9 + dVar11;
    if (dVar10 + dVar11 != dVar9) {
LAB_41f1e5f4:
      FUN_41f1d848(local_28,(int)((ulonglong)dVar9 >> 0x20),iVar8);
      dVar9 = (double)((ulonglong)dVar9 & 0xffffffff);
      goto LAB_41f1da80;
    }
  }
  else {
    dVar11 = dVar10 / dVar9;
    dVar14 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
    dVar12 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
    dVar16 = dVar11 - dVar12;
    dVar14 = ((dVar10 - dVar9 * dVar11) -
             ((dVar14 * dVar12 - dVar9 * dVar11) + dVar14 * dVar16 + (dVar9 - dVar14) * dVar12 +
             (dVar9 - dVar14) * dVar16)) / dVar9;
    uVar6 = uVar2 | (uint)(in_d1 < 0.0) << 0x1f | (uint)(in_d1 == 0.0) << 0x1e;
    uVar7 = uVar6 | (uint)NAN(in_d1) << 0x1c;
    bVar1 = (byte)(uVar6 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
LAB_41f1e604:
      if ((int)(uVar7 & 0xfffffff | (uint)(dVar9 < dVar10) << 0x1f | (uint)(dVar9 == dVar10) << 0x1e
               | (uint)(dVar10 <= dVar9) << 0x1d) < 0) {
        if (0.0625 <= dVar11) {
          dVar10 = 6.123233995736766e-17;
          iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) +
                  -0x10;
          iVar4 = iVar3 * 0x38;
          dVar9 = (dVar11 - *(double *)(&DAT_41f4e6e8 + iVar4)) + dVar14;
          dVar12 = (*(double *)(&DAT_41f4e6f8 + iVar4) +
                   (*(double *)(&DAT_41f4e700 + iVar4) +
                   (*(double *)(&DAT_41f4e708 + iVar4) +
                   (*(double *)(&DAT_41f4e710 + iVar4) + dVar9 * *(double *)(&DAT_41f4e718 + iVar4))
                   * dVar9) * dVar9) * dVar9) * dVar9 + 6.123233995736766e-17;
          if (iVar3 < 0x70) {
            dVar16 = 1.4160000326121623e-18;
          }
          else {
            dVar16 = 1.0810001563343117e-18;
          }
          dVar9 = (dVar12 - dVar16) + *(double *)(&DAT_41f4e6f0 + iVar4) + 1.5707963267948966;
          if (dVar16 + dVar12 + *(double *)(&DAT_41f4e6f0 + iVar4) + 1.5707963267948966 != dVar9) {
            iVar3 = iVar3 * 0x80;
            dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
            dVar12 = dVar11 + dVar14;
            dVar9 = *(double *)(&DAT_41f46eb0 + iVar3);
            dVar16 = ABS(dVar11);
            if (ABS(dVar14) < dVar16) {
              dVar11 = dVar11 - dVar12;
            }
            if (dVar16 <= ABS(dVar14)) {
              dVar14 = dVar14 - dVar12;
            }
            dVar14 = dVar14 + dVar11;
            dVar11 = (*(double *)(&DAT_41f46ec0 + iVar3) +
                     (*(double *)(&DAT_41f46ec8 + iVar3) +
                     (*(double *)(&DAT_41f46ed0 + iVar3) +
                     (*(double *)(&DAT_41f46ed8 + iVar3) +
                     dVar12 * *(double *)(&DAT_41f46ee0 + iVar3)) * dVar12) * dVar12) * dVar12) *
                     dVar12;
            dVar16 = dVar9 + dVar11;
            if (ABS(dVar9) <= ABS(dVar11)) {
              dVar9 = (dVar11 - dVar16) + dVar9 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
            }
            else {
              dVar9 = (dVar9 - dVar16) + dVar11 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
            }
            dVar15 = *(double *)(&DAT_41f46ea0 + iVar3);
            dVar13 = dVar9 + dVar16;
            dVar11 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
            dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
            dVar22 = dVar12 - dVar11;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar13 - dVar18);
            dVar17 = dVar11 * dVar18 + dVar19;
            dVar9 = dVar14 * dVar13 + ((dVar16 - dVar13) + dVar9) * dVar12 +
                    (dVar11 * dVar18 - dVar17) + dVar19 + dVar22 * (dVar13 - dVar18);
            dVar18 = dVar17 + dVar9;
            dVar9 = (dVar17 - dVar18) + dVar9;
            dVar16 = dVar15 + dVar18;
            if (ABS(dVar15) <= ABS(dVar18)) {
              dVar9 = (dVar18 - dVar16) + dVar15 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
            }
            else {
              dVar9 = (dVar15 - dVar16) + dVar18 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
            }
            dVar17 = *(double *)(&DAT_41f46e90 + iVar3);
            dVar13 = dVar9 + dVar16;
            dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar13 - dVar18);
            dVar15 = dVar11 * dVar18 + dVar19;
            dVar9 = dVar14 * dVar13 + ((dVar16 - dVar13) + dVar9) * dVar12 +
                    (dVar11 * dVar18 - dVar15) + dVar19 + dVar22 * (dVar13 - dVar18);
            dVar18 = dVar15 + dVar9;
            dVar9 = (dVar15 - dVar18) + dVar9;
            dVar16 = dVar17 + dVar18;
            if (ABS(dVar17) <= ABS(dVar18)) {
              dVar9 = (dVar18 - dVar16) + dVar17 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
            }
            else {
              dVar9 = (dVar17 - dVar16) + dVar18 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
            }
            dVar17 = *(double *)(&DAT_41f46e80 + iVar3);
            dVar13 = dVar9 + dVar16;
            dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar13 - dVar18);
            dVar15 = dVar11 * dVar18 + dVar19;
            dVar9 = dVar14 * dVar13 + ((dVar16 - dVar13) + dVar9) * dVar12 +
                    (dVar11 * dVar18 - dVar15) + dVar19 + dVar22 * (dVar13 - dVar18);
            dVar18 = dVar15 + dVar9;
            dVar9 = (dVar15 - dVar18) + dVar9;
            dVar16 = dVar17 + dVar18;
            if (ABS(dVar17) <= ABS(dVar18)) {
              dVar9 = (dVar18 - dVar16) + dVar17 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
            }
            else {
              dVar9 = (dVar17 - dVar16) + dVar18 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
            }
            dVar15 = *(double *)(&DAT_41f46e70 + iVar3);
            dVar17 = dVar9 + dVar16;
            dVar18 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar17 - dVar18);
            dVar13 = dVar11 * dVar18 + dVar19;
            dVar11 = dVar14 * dVar17 + ((dVar16 - dVar17) + dVar9) * dVar12 +
                     (dVar11 * dVar18 - dVar13) + dVar19 + dVar22 * (dVar17 - dVar18);
            dVar9 = dVar13 + dVar11;
            dVar11 = (dVar13 - dVar9) + dVar11;
            dVar14 = dVar15 + dVar9;
            if (ABS(dVar15) <= ABS(dVar9)) {
              dVar11 = (dVar9 - dVar14) + dVar15 + *(double *)(&DAT_41f46e78 + iVar3) + dVar11;
            }
            else {
              dVar11 = (dVar15 - dVar14) + dVar9 + dVar11 + *(double *)(&DAT_41f46e78 + iVar3);
            }
            dVar12 = dVar11 + dVar14;
            dVar11 = (dVar14 - dVar12) + dVar11;
            dVar9 = dVar12 + 1.5707963267948966;
            if (ABS(dVar12) < 1.5707963267948966) {
              dVar11 = (1.5707963267948966 - dVar9) + dVar12 + dVar11;
            }
            else {
              dVar10 = (dVar12 - dVar9) + 1.5707963267948966 + 6.123233995736766e-17;
            }
            dVar10 = dVar10 + dVar11;
            goto LAB_41f1f80c;
          }
        }
        else {
          dVar9 = dVar11 * dVar11;
          dVar16 = dVar11 + 1.5707963267948966;
          dVar12 = ABS(dVar11);
          dVar10 = 6.123233995736766e-17;
          if (dVar12 < 1.5707963267948966) {
            dVar18 = (1.5707963267948966 - dVar16) + dVar11;
          }
          else {
            dVar18 = (dVar11 - dVar16) + 1.5707963267948966;
          }
          dVar18 = dVar18 + 6.123233995736766e-17 + dVar14 +
                   (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 +
                      0.11111109821886427) * dVar9 + -0.14285714283953163) * dVar9 +
                    0.19999999999998855) * dVar9 + -0.3333333333333333) * dVar9 * dVar11;
          dVar9 = (dVar18 - 8.584004768223103e-20) + dVar16;
          if (dVar18 + 8.584004768223103e-20 + dVar16 != dVar9) {
            dVar18 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
            dVar13 = dVar11 - dVar18;
            dVar9 = dVar18 * dVar13 + dVar18 * dVar13;
            dVar22 = dVar18 * dVar18 + dVar9;
            dVar16 = dVar11 * dVar14 + dVar11 * dVar14 +
                     (dVar18 * dVar18 - dVar22) + dVar9 + dVar13 * dVar13;
            dVar15 = dVar22 + dVar16;
            dVar16 = (dVar22 - dVar15) + dVar16;
            dVar9 = ((((dVar15 * -0.05263157894736842 + 0.058823529411764705) * dVar15 +
                      -0.06666666666666667) * dVar15 + 0.07692307692307693) * dVar15 +
                    -0.09090909090909091) * dVar15;
            dVar22 = dVar9 + 0.1111111111111111;
            if (0.1111111111111111 <= ABS(dVar9)) {
              dVar9 = (dVar9 - dVar22) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
            }
            else {
              dVar9 = (0.1111111111111111 - dVar22) + dVar9 + 0.0 + 6.1679056923619804e-18;
            }
            dVar20 = dVar9 + dVar22;
            dVar24 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
            dVar21 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
            dVar23 = dVar15 - dVar24;
            dVar17 = dVar23 * dVar21 + dVar24 * (dVar20 - dVar21);
            dVar19 = dVar24 * dVar21 + dVar17;
            dVar9 = dVar16 * dVar20 + ((dVar22 - dVar20) + dVar9) * dVar15 +
                    (dVar24 * dVar21 - dVar19) + dVar17 + dVar23 * (dVar20 - dVar21);
            dVar17 = dVar19 + dVar9;
            dVar9 = (dVar19 - dVar17) + dVar9;
            dVar22 = dVar17 + -0.14285714285714285;
            if (0.14285714285714285 <= ABS(dVar17)) {
              dVar9 = (dVar17 - dVar22) + -0.14285714285714285 + -7.93016446160826e-18 + dVar9;
            }
            else {
              dVar9 = (-0.14285714285714285 - dVar22) + dVar17 + dVar9 + -7.93016446160826e-18;
            }
            dVar20 = dVar9 + dVar22;
            dVar19 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
            dVar17 = dVar23 * dVar19 + dVar24 * (dVar20 - dVar19);
            dVar21 = dVar24 * dVar19 + dVar17;
            dVar22 = dVar16 * dVar20 + ((dVar22 - dVar20) + dVar9) * dVar15 +
                     (dVar24 * dVar19 - dVar21) + dVar17 + dVar23 * (dVar20 - dVar19);
            dVar17 = dVar21 + dVar22;
            dVar22 = (dVar21 - dVar17) + dVar22;
            dVar9 = dVar17 + 0.2;
            if (0.2 <= ABS(dVar17)) {
              dVar22 = (dVar17 - dVar9) + 0.2 + -1.1102230246251566e-17 + dVar22;
            }
            else {
              dVar22 = (0.2 - dVar9) + dVar17 + dVar22 + -1.1102230246251566e-17;
            }
            dVar20 = dVar22 + dVar9;
            dVar19 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
            dVar17 = dVar23 * dVar19 + dVar24 * (dVar20 - dVar19);
            dVar21 = dVar24 * dVar19 + dVar17;
            dVar22 = dVar16 * dVar20 + ((dVar9 - dVar20) + dVar22) * dVar15 +
                     (dVar24 * dVar19 - dVar21) + dVar17 + dVar23 * (dVar20 - dVar19);
            dVar17 = dVar21 + dVar22;
            dVar22 = (dVar21 - dVar17) + dVar22;
            dVar9 = dVar17 + -0.3333333333333333;
            if (0.3333333333333333 <= ABS(dVar17)) {
              dVar22 = (dVar17 - dVar9) + -0.3333333333333333 + -1.850371707708594e-17 + dVar22;
            }
            else {
              dVar22 = (-0.3333333333333333 - dVar9) + dVar17 + dVar22 + -1.850371707708594e-17;
            }
            dVar17 = dVar22 + dVar9;
            dVar20 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
            dVar19 = dVar23 * dVar20 + dVar24 * (dVar17 - dVar20);
            dVar21 = dVar24 * dVar20 + dVar19;
            dVar15 = dVar16 * dVar17 + ((dVar9 - dVar17) + dVar22) * dVar15 +
                     (dVar24 * dVar20 - dVar21) + dVar19 + dVar23 * (dVar17 - dVar20);
            dVar22 = dVar21 + dVar15;
            dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
            dVar17 = dVar13 * dVar16 + dVar18 * (dVar22 - dVar16);
            dVar9 = dVar18 * dVar16 + dVar17;
            dVar16 = dVar22 * dVar14 + ((dVar21 - dVar22) + dVar15) * dVar11 +
                     (dVar18 * dVar16 - dVar9) + dVar17 + dVar13 * (dVar22 - dVar16);
            dVar18 = dVar9 + dVar16;
            dVar22 = dVar18 + dVar11;
            dVar13 = ABS(dVar18);
            dVar9 = dVar9 - dVar18;
            if (dVar13 < dVar12) {
              dVar11 = dVar11 - dVar22;
            }
            else {
              dVar18 = dVar18 - dVar22;
            }
            dVar9 = dVar9 + dVar16;
            if (dVar13 < dVar12) {
              dVar9 = dVar11 + dVar18 + dVar9;
            }
            else {
              dVar14 = dVar18 + dVar11 + dVar14;
            }
            dVar12 = dVar14 + dVar9 + dVar22;
            dVar11 = (dVar22 - dVar12) + dVar14 + dVar9;
            dVar9 = dVar12 + 1.5707963267948966;
            if (ABS(dVar12) < 1.5707963267948966) {
              dVar11 = (1.5707963267948966 - dVar9) + dVar12 + dVar11;
            }
            else {
              dVar10 = (dVar12 - dVar9) + 1.5707963267948966 + 6.123233995736766e-17;
            }
            dVar10 = dVar10 + dVar11;
            goto LAB_41f1e5c8;
          }
        }
      }
      else if (0.0625 <= dVar11) {
        iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
        iVar4 = iVar3 * 0x38;
        dVar9 = (dVar11 - *(double *)(&DAT_41f4e6e8 + iVar4)) + dVar14;
        dVar10 = 1.2246467991473532e-16 -
                 (*(double *)(&DAT_41f4e6f8 + iVar4) +
                 (*(double *)(&DAT_41f4e700 + iVar4) +
                 (*(double *)(&DAT_41f4e708 + iVar4) +
                 (*(double *)(&DAT_41f4e710 + iVar4) + dVar9 * *(double *)(&DAT_41f4e718 + iVar4)) *
                 dVar9) * dVar9) * dVar9) * dVar9;
        if (iVar3 < 0x70) {
          dVar12 = 1.4160000326121623e-18;
        }
        else {
          dVar12 = 1.0810001563343117e-18;
        }
        dVar9 = (dVar10 - dVar12) + (3.141592653589793 - *(double *)(&DAT_41f4e6f0 + iVar4));
        if (dVar12 + dVar10 + (3.141592653589793 - *(double *)(&DAT_41f4e6f0 + iVar4)) != dVar9) {
          iVar3 = iVar3 * 0x80;
          dVar9 = ABS(dVar14);
          dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
          dVar12 = dVar11 + dVar14;
          dVar10 = *(double *)(&DAT_41f46eb0 + iVar3);
          if (ABS(dVar11) <= dVar9) {
            dVar14 = dVar14 - dVar12;
          }
          if (dVar9 < ABS(dVar11)) {
            dVar11 = dVar11 - dVar12;
          }
          dVar14 = dVar14 + dVar11;
          dVar9 = (*(double *)(&DAT_41f46ec0 + iVar3) +
                  (*(double *)(&DAT_41f46ec8 + iVar3) +
                  (*(double *)(&DAT_41f46ed0 + iVar3) +
                  (*(double *)(&DAT_41f46ed8 + iVar3) + dVar12 * *(double *)(&DAT_41f46ee0 + iVar3))
                  * dVar12) * dVar12) * dVar12) * dVar12;
          dVar11 = dVar10 + dVar9;
          if (ABS(dVar10) <= ABS(dVar9)) {
            dVar9 = (dVar9 - dVar11) + dVar10 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
          }
          else {
            dVar9 = (dVar10 - dVar11) + dVar9 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
          }
          dVar13 = *(double *)(&DAT_41f46ea0 + iVar3);
          dVar22 = dVar9 + dVar11;
          dVar10 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar18 = dVar12 - dVar10;
          dVar17 = dVar18 * dVar16 + dVar10 * (dVar22 - dVar16);
          dVar15 = dVar10 * dVar16 + dVar17;
          dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar12 +
                  (dVar10 * dVar16 - dVar15) + dVar17 + dVar18 * (dVar22 - dVar16);
          dVar16 = dVar15 + dVar9;
          dVar9 = (dVar15 - dVar16) + dVar9;
          dVar11 = dVar13 + dVar16;
          if (ABS(dVar13) <= ABS(dVar16)) {
            dVar9 = (dVar16 - dVar11) + dVar13 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
          }
          else {
            dVar9 = (dVar13 - dVar11) + dVar16 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
          }
          dVar15 = *(double *)(&DAT_41f46e90 + iVar3);
          dVar22 = dVar9 + dVar11;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar17 = dVar18 * dVar16 + dVar10 * (dVar22 - dVar16);
          dVar13 = dVar10 * dVar16 + dVar17;
          dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar12 +
                  (dVar10 * dVar16 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar16);
          dVar16 = dVar13 + dVar9;
          dVar9 = (dVar13 - dVar16) + dVar9;
          dVar11 = dVar15 + dVar16;
          if (ABS(dVar15) <= ABS(dVar16)) {
            dVar9 = (dVar16 - dVar11) + dVar15 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
          }
          else {
            dVar9 = (dVar15 - dVar11) + dVar16 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
          }
          dVar15 = *(double *)(&DAT_41f46e80 + iVar3);
          dVar22 = dVar9 + dVar11;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar17 = dVar18 * dVar16 + dVar10 * (dVar22 - dVar16);
          dVar13 = dVar10 * dVar16 + dVar17;
          dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar12 +
                  (dVar10 * dVar16 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar16);
          dVar16 = dVar13 + dVar9;
          dVar9 = (dVar13 - dVar16) + dVar9;
          dVar11 = dVar15 + dVar16;
          if (ABS(dVar15) <= ABS(dVar16)) {
            dVar9 = (dVar16 - dVar11) + dVar15 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
          }
          else {
            dVar9 = (dVar15 - dVar11) + dVar16 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
          }
          dVar13 = *(double *)(&DAT_41f46e70 + iVar3);
          dVar15 = dVar9 + dVar11;
          dVar22 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar17 = dVar18 * dVar22 + dVar10 * (dVar15 - dVar22);
          dVar16 = dVar10 * dVar22 + dVar17;
          dVar10 = dVar14 * dVar15 + ((dVar11 - dVar15) + dVar9) * dVar12 +
                   (dVar10 * dVar22 - dVar16) + dVar17 + dVar18 * (dVar15 - dVar22);
          dVar9 = dVar16 + dVar10;
          dVar10 = (dVar16 - dVar9) + dVar10;
          dVar11 = dVar13 + dVar9;
          if (ABS(dVar13) <= ABS(dVar9)) {
            dVar10 = (dVar9 - dVar11) + dVar13 + *(double *)(&DAT_41f46e78 + iVar3) + dVar10;
          }
          else {
            dVar10 = (dVar13 - dVar11) + dVar9 + dVar10 + *(double *)(&DAT_41f46e78 + iVar3);
          }
          dVar14 = dVar10 + dVar11;
          dVar9 = 3.141592653589793 - dVar14;
          dVar10 = (dVar11 - dVar14) + dVar10;
          if (ABS(dVar14) < 3.141592653589793) {
            dVar10 = (((3.141592653589793 - dVar9) - dVar14) - dVar10) + 1.2246467991473532e-16;
          }
          else {
            dVar10 = ((3.141592653589793 - (dVar14 + dVar9)) + 1.2246467991473532e-16) - dVar10;
          }
LAB_41f1f80c:
          dVar11 = dVar10 + dVar9;
          dVar10 = (dVar9 - dVar11) + dVar10;
          dVar9 = dVar10 - 1.5720001036888425e-26;
          dVar10 = dVar10 + 1.5720001036888425e-26;
          goto LAB_41f1e5e0;
        }
      }
      else {
        dVar9 = dVar11 * dVar11;
        dVar12 = 3.141592653589793 - dVar11;
        dVar10 = ABS(dVar11);
        if (dVar10 < 3.141592653589793) {
          dVar16 = (3.141592653589793 - dVar12) - dVar11;
        }
        else {
          dVar16 = 3.141592653589793 - (dVar12 + dVar11);
        }
        dVar16 = ((dVar16 + 1.2246467991473532e-16) - dVar14) -
                 (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 +
                    0.11111109821886427) * dVar9 + -0.14285714283953163) * dVar9 +
                  0.19999999999998855) * dVar9 + -0.3333333333333333) * dVar9 * dVar11;
        dVar9 = (dVar16 - 8.584004768223103e-20) + dVar12;
        if (dVar16 + 8.584004768223103e-20 + dVar12 != dVar9) {
          dVar18 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
          dVar22 = dVar11 - dVar18;
          dVar9 = dVar18 * dVar22 + dVar18 * dVar22;
          dVar12 = dVar18 * dVar18 + dVar9;
          dVar16 = dVar11 * dVar14 + dVar11 * dVar14 +
                   (dVar18 * dVar18 - dVar12) + dVar9 + dVar22 * dVar22;
          dVar13 = dVar12 + dVar16;
          dVar16 = (dVar12 - dVar13) + dVar16;
          dVar12 = ((((dVar13 * -0.05263157894736842 + 0.058823529411764705) * dVar13 +
                     -0.06666666666666667) * dVar13 + 0.07692307692307693) * dVar13 +
                   -0.09090909090909091) * dVar13;
          dVar9 = dVar12 + 0.1111111111111111;
          if (0.1111111111111111 <= ABS(dVar12)) {
            dVar12 = (dVar12 - dVar9) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
          }
          else {
            dVar12 = (0.1111111111111111 - dVar9) + dVar12 + 0.0 + 6.1679056923619804e-18;
          }
          dVar17 = dVar12 + dVar9;
          dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
          dVar20 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
          dVar21 = dVar13 - dVar19;
          dVar24 = dVar21 * dVar20 + dVar19 * (dVar17 - dVar20);
          dVar15 = dVar19 * dVar20 + dVar24;
          dVar12 = dVar16 * dVar17 + ((dVar9 - dVar17) + dVar12) * dVar13 +
                   (dVar19 * dVar20 - dVar15) + dVar24 + dVar21 * (dVar17 - dVar20);
          dVar17 = dVar15 + dVar12;
          dVar12 = (dVar15 - dVar17) + dVar12;
          dVar9 = dVar17 + -0.14285714285714285;
          if (0.14285714285714285 <= ABS(dVar17)) {
            dVar12 = (dVar17 - dVar9) + -0.14285714285714285 + -7.93016446160826e-18 + dVar12;
          }
          else {
            dVar12 = (-0.14285714285714285 - dVar9) + dVar17 + dVar12 + -7.93016446160826e-18;
          }
          dVar20 = dVar12 + dVar9;
          dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
          dVar15 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
          dVar24 = dVar19 * dVar17 + dVar15;
          dVar12 = dVar16 * dVar20 + ((dVar9 - dVar20) + dVar12) * dVar13 +
                   (dVar19 * dVar17 - dVar24) + dVar15 + dVar21 * (dVar20 - dVar17);
          dVar15 = dVar24 + dVar12;
          dVar12 = (dVar24 - dVar15) + dVar12;
          dVar9 = dVar15 + 0.2;
          if (0.2 <= ABS(dVar15)) {
            dVar12 = (dVar15 - dVar9) + 0.2 + -1.1102230246251566e-17 + dVar12;
          }
          else {
            dVar12 = (0.2 - dVar9) + dVar15 + dVar12 + -1.1102230246251566e-17;
          }
          dVar20 = dVar12 + dVar9;
          dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
          dVar15 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
          dVar24 = dVar19 * dVar17 + dVar15;
          dVar12 = dVar16 * dVar20 + ((dVar9 - dVar20) + dVar12) * dVar13 +
                   (dVar19 * dVar17 - dVar24) + dVar15 + dVar21 * (dVar20 - dVar17);
          dVar15 = dVar24 + dVar12;
          dVar12 = (dVar24 - dVar15) + dVar12;
          dVar9 = dVar15 + -0.3333333333333333;
          if (0.3333333333333333 <= ABS(dVar15)) {
            dVar12 = (dVar15 - dVar9) + -0.3333333333333333 + -1.850371707708594e-17 + dVar12;
          }
          else {
            dVar12 = (-0.3333333333333333 - dVar9) + dVar15 + dVar12 + -1.850371707708594e-17;
          }
          dVar15 = dVar12 + dVar9;
          dVar20 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar17 = dVar21 * dVar20 + dVar19 * (dVar15 - dVar20);
          dVar24 = dVar19 * dVar20 + dVar17;
          dVar13 = dVar16 * dVar15 + ((dVar9 - dVar15) + dVar12) * dVar13 +
                   (dVar19 * dVar20 - dVar24) + dVar17 + dVar21 * (dVar15 - dVar20);
          dVar16 = dVar24 + dVar13;
          dVar12 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
          dVar15 = dVar22 * dVar12 + dVar18 * (dVar16 - dVar12);
          dVar9 = dVar18 * dVar12 + dVar15;
          dVar12 = dVar16 * dVar14 + ((dVar24 - dVar16) + dVar13) * dVar11 +
                   (dVar18 * dVar12 - dVar9) + dVar15 + dVar22 * (dVar16 - dVar12);
          dVar16 = dVar9 + dVar12;
          dVar18 = dVar16 + dVar11;
          dVar22 = ABS(dVar16);
          dVar9 = dVar9 - dVar16;
          if (dVar22 < dVar10) {
            dVar11 = dVar11 - dVar18;
          }
          else {
            dVar16 = dVar16 - dVar18;
          }
          dVar9 = dVar9 + dVar12;
          if (dVar22 < dVar10) {
            dVar9 = dVar11 + dVar16 + dVar9;
          }
          else {
            dVar14 = dVar16 + dVar11 + dVar14;
          }
          dVar11 = dVar14 + dVar9 + dVar18;
          dVar10 = (dVar18 - dVar11) + dVar14 + dVar9;
          dVar9 = 3.141592653589793 - dVar11;
          if (ABS(dVar11) < 3.141592653589793) {
            dVar10 = (((3.141592653589793 - dVar9) - dVar11) - dVar10) + 1.2246467991473532e-16;
          }
          else {
            dVar10 = ((3.141592653589793 - (dVar11 + dVar9)) + 1.2246467991473532e-16) - dVar10;
          }
          goto LAB_41f1e5c8;
        }
      }
    }
    else if (0.0625 <= dVar11) {
      dVar18 = ABS(dVar14);
      iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      dVar16 = dVar11 - *(double *)(&DAT_41f4e6e8 + iVar3 * 0x38);
      iVar4 = iVar3 * 0x38;
      dVar12 = dVar14 + dVar16;
      dVar10 = ABS(dVar16);
      dVar9 = dVar10;
      if (dVar18 < dVar10) {
        dVar9 = dVar16 - dVar12;
      }
      if (dVar10 <= dVar18) {
        dVar9 = (dVar14 - dVar12) + dVar16;
      }
      else {
        dVar9 = dVar9 + dVar14;
      }
      dVar16 = *(double *)(&DAT_41f4e6f0 + iVar4);
      dVar10 = dVar9 * *(double *)(&DAT_41f4e6f8 + iVar4) +
               (*(double *)(&DAT_41f4e700 + iVar4) +
               (*(double *)(&DAT_41f4e708 + iVar4) +
               (*(double *)(&DAT_41f4e710 + iVar4) + dVar12 * *(double *)(&DAT_41f4e718 + iVar4)) *
               dVar12) * dVar12) * dVar12 * dVar12 + dVar12 * *(double *)(&DAT_41f4e6f8 + iVar4);
      if (iVar3 < 0x70) {
        if (iVar3 < 0x30) {
          dVar12 = 1.3010002553352426e-17;
        }
        else {
          dVar12 = 4.008001087729739e-18;
        }
      }
      else if (iVar3 < 0xb0) {
        dVar12 = 1.562000719450222e-18;
      }
      else {
        dVar12 = 1.009000701456471e-18;
      }
      dVar9 = (dVar10 - dVar12 * dVar16) + dVar16;
      if (dVar12 * dVar16 + dVar10 + dVar16 != dVar9) {
        iVar3 = iVar3 * 0x80;
        dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
        dVar10 = dVar14 + dVar11;
        dVar9 = ABS(dVar11);
        uVar2 = uVar2 | (uint)(dVar18 < dVar9) << 0x1f | (uint)(dVar18 == dVar9) << 0x1e |
                (uint)(dVar9 <= dVar18) << 0x1d;
        dVar9 = *(double *)(&DAT_41f46eb0 + iVar3);
        if ((int)uVar2 < 0) {
          dVar11 = dVar11 - dVar10;
        }
        if (-1 < (int)uVar2) {
          dVar14 = dVar14 - dVar10;
        }
        dVar14 = dVar14 + dVar11;
        dVar11 = (*(double *)(&DAT_41f46ec0 + iVar3) +
                 (*(double *)(&DAT_41f46ec8 + iVar3) +
                 (*(double *)(&DAT_41f46ed0 + iVar3) +
                 (*(double *)(&DAT_41f46ed8 + iVar3) + dVar10 * *(double *)(&DAT_41f46ee0 + iVar3))
                 * dVar10) * dVar10) * dVar10) * dVar10;
        dVar12 = dVar9 + dVar11;
        if (ABS(dVar9) <= ABS(dVar11)) {
          dVar9 = (dVar11 - dVar12) + dVar9 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
        }
        else {
          dVar9 = (dVar9 - dVar12) + dVar11 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
        }
        dVar15 = *(double *)(&DAT_41f46ea0 + iVar3);
        dVar22 = dVar9 + dVar12;
        dVar16 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
        dVar11 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar18 = dVar10 - dVar16;
        dVar17 = dVar18 * dVar11 + dVar16 * (dVar22 - dVar11);
        dVar13 = dVar16 * dVar11 + dVar17;
        dVar9 = dVar14 * dVar22 + ((dVar12 - dVar22) + dVar9) * dVar10 +
                (dVar16 * dVar11 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar11);
        dVar12 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar12) + dVar9;
        dVar11 = dVar15 + dVar12;
        if (ABS(dVar15) <= ABS(dVar12)) {
          dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
        }
        else {
          dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
        }
        dVar15 = *(double *)(&DAT_41f46e90 + iVar3);
        dVar22 = dVar9 + dVar11;
        dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
        dVar13 = dVar16 * dVar12 + dVar17;
        dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
                (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
        dVar12 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar12) + dVar9;
        dVar11 = dVar15 + dVar12;
        if (ABS(dVar15) <= ABS(dVar12)) {
          dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
        }
        else {
          dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
        }
        dVar15 = *(double *)(&DAT_41f46e80 + iVar3);
        dVar22 = dVar9 + dVar11;
        dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
        dVar13 = dVar16 * dVar12 + dVar17;
        dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
                (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
        dVar12 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar12) + dVar9;
        dVar11 = dVar15 + dVar12;
        if (ABS(dVar15) <= ABS(dVar12)) {
          dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
        }
        else {
          dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
        }
        dVar22 = *(double *)(&DAT_41f46e70 + iVar3);
        dVar13 = dVar9 + dVar11;
        dVar15 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar17 = dVar18 * dVar15 + dVar16 * (dVar13 - dVar15);
        dVar12 = dVar16 * dVar15 + dVar17;
        dVar10 = dVar14 * dVar13 + ((dVar11 - dVar13) + dVar9) * dVar10 +
                 (dVar16 * dVar15 - dVar12) + dVar17 + dVar18 * (dVar13 - dVar15);
        dVar9 = dVar12 + dVar10;
        dVar10 = (dVar12 - dVar9) + dVar10;
        dVar11 = dVar22 + dVar9;
        if (ABS(dVar22) <= ABS(dVar9)) {
          dVar10 = (dVar9 - dVar11) + dVar22 + *(double *)(&DAT_41f46e78 + iVar3) + dVar10;
        }
        else {
          dVar10 = (dVar22 - dVar11) + dVar9 + dVar10 + *(double *)(&DAT_41f46e78 + iVar3);
        }
        dVar12 = dVar10 + dVar11;
        dVar14 = dVar12 * 2.0010011528754948e-26;
        dVar10 = (dVar11 - dVar12) + dVar10;
        dVar9 = dVar10 - dVar14;
        goto LAB_41f1e040;
      }
    }
    else {
      dVar9 = dVar11 * dVar11;
      dVar10 = dVar14 + (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 +
                           0.11111109821886427) * dVar9 + -0.14285714283953163) * dVar9 +
                         0.19999999999998855) * dVar9 + -0.3333333333333333) * dVar11 * dVar9;
      dVar9 = (dVar10 - dVar11 * 9.377002141962377e-19) + dVar11;
      if (dVar11 * 9.377002141962377e-19 + dVar10 + dVar11 != dVar9) {
        dVar9 = dVar12 * dVar16 + dVar12 * dVar16;
        dVar22 = dVar12 * dVar12 + dVar9;
        dVar10 = dVar11 * dVar14 + dVar11 * dVar14 +
                 (dVar12 * dVar12 - dVar22) + dVar9 + dVar16 * dVar16;
        dVar18 = dVar22 + dVar10;
        dVar10 = (dVar22 - dVar18) + dVar10;
        dVar9 = ((((dVar18 * -0.05263157894736842 + 0.058823529411764705) * dVar18 +
                  -0.06666666666666667) * dVar18 + 0.07692307692307693) * dVar18 +
                -0.09090909090909091) * dVar18;
        dVar22 = dVar9 + 0.1111111111111111;
        if (0.1111111111111111 <= ABS(dVar9)) {
          dVar9 = (dVar9 - dVar22) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        else {
          dVar9 = (0.1111111111111111 - dVar22) + dVar9 + 0.0 + 6.1679056923619804e-18;
        }
        dVar19 = dVar9 + dVar22;
        dVar15 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
        dVar13 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar17 = dVar18 - dVar15;
        dVar24 = dVar17 * dVar13 + dVar15 * (dVar19 - dVar13);
        dVar20 = dVar15 * dVar13 + dVar24;
        dVar9 = dVar10 * dVar19 + ((dVar22 - dVar19) + dVar9) * dVar18 +
                (dVar15 * dVar13 - dVar20) + dVar24 + dVar17 * (dVar19 - dVar13);
        dVar22 = dVar20 + dVar9;
        dVar9 = (dVar20 - dVar22) + dVar9;
        dVar13 = dVar22 + -0.14285714285714285;
        if (0.14285714285714285 <= ABS(dVar22)) {
          dVar9 = (dVar22 - dVar13) + -0.14285714285714285 + -7.93016446160826e-18 + dVar9;
        }
        else {
          dVar9 = (-0.14285714285714285 - dVar13) + dVar22 + dVar9 + -7.93016446160826e-18;
        }
        dVar19 = dVar9 + dVar13;
        dVar22 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar17 * dVar22 + dVar15 * (dVar19 - dVar22);
        dVar20 = dVar15 * dVar22 + dVar24;
        dVar9 = dVar10 * dVar19 + ((dVar13 - dVar19) + dVar9) * dVar18 +
                (dVar15 * dVar22 - dVar20) + dVar24 + dVar17 * (dVar19 - dVar22);
        dVar22 = dVar20 + dVar9;
        dVar9 = (dVar20 - dVar22) + dVar9;
        dVar13 = dVar22 + 0.2;
        if (0.2 <= ABS(dVar22)) {
          dVar9 = (dVar22 - dVar13) + 0.2 + -1.1102230246251566e-17 + dVar9;
        }
        else {
          dVar9 = (0.2 - dVar13) + dVar22 + dVar9 + -1.1102230246251566e-17;
        }
        dVar19 = dVar9 + dVar13;
        dVar22 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar17 * dVar22 + dVar15 * (dVar19 - dVar22);
        dVar20 = dVar15 * dVar22 + dVar24;
        dVar9 = dVar10 * dVar19 + ((dVar13 - dVar19) + dVar9) * dVar18 +
                (dVar15 * dVar22 - dVar20) + dVar24 + dVar17 * (dVar19 - dVar22);
        dVar22 = dVar20 + dVar9;
        dVar9 = (dVar20 - dVar22) + dVar9;
        dVar13 = dVar22 + -0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar22)) {
          dVar9 = (dVar22 - dVar13) + -0.3333333333333333 + -1.850371707708594e-17 + dVar9;
        }
        else {
          dVar9 = (-0.3333333333333333 - dVar13) + dVar22 + dVar9 + -1.850371707708594e-17;
        }
        dVar19 = dVar9 + dVar13;
        dVar20 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar17 * dVar20 + dVar15 * (dVar19 - dVar20);
        dVar22 = dVar15 * dVar20 + dVar24;
        dVar10 = dVar10 * dVar19 + ((dVar13 - dVar19) + dVar9) * dVar18 +
                 (dVar15 * dVar20 - dVar22) + dVar24 + dVar17 * (dVar19 - dVar20);
        dVar9 = dVar22 + dVar10;
        dVar18 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar15 = dVar16 * dVar18 + dVar12 * (dVar9 - dVar18);
        dVar13 = dVar12 * dVar18 + dVar15;
        dVar9 = dVar14 * dVar9 + ((dVar22 - dVar9) + dVar10) * dVar11 +
                (dVar12 * dVar18 - dVar13) + dVar15 + dVar16 * (dVar9 - dVar18);
        dVar10 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar10) + dVar9;
        dVar16 = dVar11 + dVar10;
        if (ABS(dVar10) < ABS(dVar11)) {
          dVar9 = (dVar11 - dVar16) + dVar10 + dVar9;
        }
        else {
          dVar14 = (dVar10 - dVar16) + dVar11 + dVar14;
        }
        dVar12 = dVar14 + dVar9 + dVar16;
        dVar10 = dVar12 * 5.000000097707407e-26;
        dVar14 = (dVar16 - dVar12) + dVar14 + dVar9;
        dVar9 = dVar14 - dVar10;
LAB_41f1e040:
        dVar9 = dVar9 + dVar12;
        if (dVar14 + dVar10 + dVar12 != dVar9) goto LAB_41f1e5f4;
      }
    }
  }
LAB_41f1e058:
  dVar9 = ABS(dVar9);
  if ((longlong)in_d0 < 0) {
    dVar9 = -dVar9;
  }
LAB_41f1da80:
  if (!bVar5) {
    return SUB84(dVar9,0);
  }
  return SUB84(dVar9,0);
}



/* FUNCTION __atanh_finite @ 41f204a0 */

void __atanh_finite(void)

{
  double in_d0;
  double dVar1;
  
  dVar1 = ABS(in_d0);
  if (0.5 <= dVar1) {
    if (dVar1 < 1.0) {
      FUN_41f26da0(SUB84((dVar1 + dVar1) / (1.0 - dVar1),0));
    }
  }
  else if (3.725290298461914e-09 <= dVar1) {
    FUN_41f26da0(SUB84((dVar1 * (dVar1 + dVar1)) / (1.0 - dVar1) + dVar1 + dVar1,0));
  }
  return;
}



/* FUNCTION __cosh_finite @ 41f20580 */

undefined4 __cosh_finite(void)

{
  bool bVar1;
  double in_d0;
  double dVar2;
  uint local_18;
  uint uStack_14;
  
  uStack_14 = (uint)((ulonglong)in_d0 >> 0x20);
  uStack_14 = uStack_14 & 0x7fffffff;
  if (0x4035ffff < uStack_14) {
    if (uStack_14 < 0x40862e42) {
      dVar2 = expf64(ABS(in_d0));
      return SUB84(dVar2 * 0.5,0);
    }
    local_18 = SUB84(in_d0,0);
    if (0x408633cd < uStack_14) {
      bVar1 = local_18 == 0x8fb9f87d;
      if (local_18 < 0x8fb9f87e) {
        bVar1 = uStack_14 == 0x408633ce;
      }
      if (!bVar1) {
        if (uStack_14 < 0x7ff00000) {
          return 0;
        }
        return SUB84(in_d0 * in_d0,0);
      }
    }
    dVar2 = expf64(ABS(in_d0) * 0.5);
    return SUB84(dVar2 * 0.5 * dVar2,0);
  }
  if (0x3fd62e42 < uStack_14) {
    dVar2 = expf64(ABS(in_d0));
    return SUB84(0.5 / dVar2 + dVar2 * 0.5,0);
  }
  if (uStack_14 < 0x3c800000) {
    return 0;
  }
  dVar2 = expm1f64(ABS(in_d0));
  return SUB84((dVar2 * dVar2) / (dVar2 + 1.0 + dVar2 + 1.0) + 1.0,0);
}



/* FUNCTION expf64 @ 41f206b8 */

double expf64(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar6;
  double dVar7;
  
  uVar3 = ((uint)((ulonglong)__x >> 0x20) & 0x7fffffff) >> 0x14;
  if (uVar3 - 0x3c9 < 0x3f) {
LAB_41f206d0:
    dVar6 = __x * 184.6649652337873 + 6755399441055744.0;
    iVar1 = (SUB84(dVar6,0) & 0x7f) * 0x10;
    uVar4 = *(undefined4 *)(&DAT_41f607d0 + iVar1);
    iVar2 = SUB84(dVar6,0) * 0x2000 + *(int *)(&DAT_41f607d4 + iVar1);
    dVar5 = __x + (dVar6 - 6755399441055744.0) * -0.005415212348111709 +
            (dVar6 - 6755399441055744.0) * -1.2864023111638346e-14;
    dVar7 = dVar5 * dVar5;
    dVar5 = dVar5 + *(double *)(&DAT_41f607c8 + iVar1) +
            (dVar5 * 0.16666666666665886 + 0.49999999999996786) * dVar7 +
            (dVar5 * 0.008333335853059549 + 0.0416666808410674) * dVar7 * dVar7;
    if (uVar3 == 0) {
      if (((ulonglong)dVar6 & 0x80000000) == 0) {
        dVar6 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0xc0f0000000000000,8);
        uVar4 = FUN_41f401e8(SUB84((dVar6 + dVar5 * dVar6) * 5.486124068793689e+303,0));
        dVar5 = (double)CONCAT44(extraout_s1_01,uVar4);
      }
      else {
        dVar7 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0x3fe0000000000000,8);
        dVar6 = dVar7 + dVar5 * dVar7;
        if (dVar6 < 1.0) {
          dVar5 = ((1.0 - (dVar6 + 1.0)) + dVar6 + (dVar7 - dVar6) + dVar5 * dVar7 + dVar6 + 1.0) -
                  1.0;
          if (dVar5 == 0.0) {
            uVar4 = 0;
          }
          else {
            uVar4 = SUB84(dVar5 * 2.2250738585072014e-308,0);
          }
        }
        else {
          uVar4 = SUB84(dVar6 * 2.2250738585072014e-308,0);
        }
        uVar4 = FUN_41f401d8(uVar4);
        dVar5 = (double)CONCAT44(extraout_s1_00,uVar4);
      }
    }
    else {
      dVar5 = (double)CONCAT44(iVar2,uVar4) + dVar5 * (double)CONCAT44(iVar2,uVar4);
    }
  }
  else {
    if (-1 < (int)(uVar3 - 0x3c9)) {
      if (uVar3 < 0x409) {
        uVar3 = 0;
        goto LAB_41f206d0;
      }
      if (__x == -INFINITY) {
        return 0.0;
      }
      if (uVar3 != 0x7ff) {
        if ((longlong)__x < 0) {
          uVar4 = FUN_41f40154(0);
          return (double)CONCAT44(extraout_s1_02,uVar4);
        }
        uVar4 = FUN_41f40178();
        return (double)CONCAT44(extraout_s1,uVar4);
      }
    }
    dVar5 = __x + 1.0;
  }
  return dVar5;
}



/* FUNCTION __fmod_finite @ 41f20874 */

uint __fmod_finite(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  double in_d0;
  double in_d1;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  
  uStack_2c = (uint)((ulonglong)in_d1 >> 0x20);
  local_30 = SUB84(in_d1,0);
  uVar2 = uStack_2c & 0x7fffffff;
  uStack_24 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar7 = uStack_24 & 0x7fffffff;
  if ((0x7fefffff < uVar7 || ((ulonglong)in_d1 & 0x7fffffff00000000) == 0 && local_30 == 0) ||
     (0x7ff00000 < (uVar2 | (-local_30 | local_30) >> 0x1f))) {
    return SUB84((in_d0 * in_d1) / (in_d0 * in_d1),0);
  }
  local_28 = SUB84(in_d0,0);
  iVar1 = (int)uStack_24 >> 0x1f;
  if (uVar7 <= uVar2) {
    if (local_28 < local_30 || uVar7 < uVar2) {
      return local_28;
    }
    if (local_28 == local_30) {
      return (uint)*(undefined8 *)(&DAT_41f51ba0 + iVar1 * -8);
    }
  }
  if (((ulonglong)in_d0 & 0x7ff0000000000000) == 0) {
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
      iVar6 = -0x413;
      for (uVar3 = local_28; 0 < (int)uVar3; uVar3 = uVar3 * 2) {
        iVar6 = iVar6 + -1;
      }
    }
    else {
      iVar6 = -0x3fe;
      for (iVar4 = uStack_24 * 0x800; 0 < iVar4; iVar4 = iVar4 * 2) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  else {
    iVar6 = ((int)uVar7 >> 0x14) + -0x3ff;
  }
  if (((ulonglong)in_d1 & 0x7ff0000000000000) == 0) {
    if (((ulonglong)in_d1 & 0x7fffffff00000000) == 0) {
      iVar11 = -0x413;
      for (uVar3 = local_30; 0 < (int)uVar3; uVar3 = uVar3 * 2) {
        iVar11 = iVar11 + -1;
      }
    }
    else {
      iVar11 = -0x3fe;
      for (iVar4 = uStack_2c * 0x800; 0 < iVar4; iVar4 = iVar4 * 2) {
        iVar11 = iVar11 + -1;
      }
    }
  }
  else {
    iVar11 = ((int)uVar2 >> 0x14) + -0x3ff;
  }
  if (iVar6 < -0x3fe) {
    uVar3 = -iVar6 - 0x3fe;
    if ((int)uVar3 < 0x20) {
      uVar5 = local_28 << (uVar3 & 0xff);
      uVar7 = local_28 >> (iVar6 + 0x41eU & 0xff) | uVar7 << (uVar3 & 0xff);
    }
    else {
      uVar5 = 0;
      uVar7 = local_28 << (0xfbe2U - iVar6 & 0xff);
    }
  }
  else {
    uVar7 = uStack_24 & 0xfffff | 0x100000;
    uVar5 = local_28;
  }
  uVar3 = uVar5;
  uVar10 = local_30;
  if (iVar11 < -0x3fe) {
    uVar9 = -iVar11 - 0x3fe;
    if ((int)uVar9 < 0x20) {
      uVar10 = local_30 << (uVar9 & 0xff);
      local_30 = local_30 >> (iVar11 + 0x41eU & 0xff) | uVar2 << (uVar9 & 0xff);
      goto LAB_41f20958;
    }
    iVar6 = iVar6 - iVar11;
    if (iVar6 != 0) {
      uVar10 = 0;
    }
    local_30 = local_30 << (-iVar11 - 0x41eU & 0xff);
    if (iVar6 == 0) {
      local_30 = uVar7 - local_30;
      goto LAB_41f2099c;
    }
LAB_41f2095e:
    do {
      iVar4 = uVar7 - local_30;
      if (uVar5 < uVar10) {
        iVar4 = iVar4 + -1;
      }
      iVar8 = uVar5 - uVar10;
      uVar7 = uVar7 * 2 - ((int)uVar5 >> 0x1f);
      if (iVar4 < 0) {
        uVar5 = uVar5 << 1;
      }
      else {
        uVar5 = iVar8 * 2;
        uVar7 = iVar4 * 2 - (iVar8 >> 0x1f);
        if (iVar4 == 0 && iVar8 == 0) {
          return (uint)*(undefined8 *)(&DAT_41f51ba0 + iVar1 * -8);
        }
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar2 = uVar5 - uVar10;
    uVar3 = uVar5;
  }
  else {
    local_30 = uStack_2c & 0xfffff | 0x100000;
LAB_41f20958:
    uVar2 = uVar5 - uVar10;
    iVar6 = iVar6 - iVar11;
    if (iVar6 != 0) goto LAB_41f2095e;
  }
  local_30 = uVar7 - local_30;
  uVar5 = uVar2;
  if (uVar3 < uVar10) {
    local_30 = local_30 - 1;
  }
LAB_41f2099c:
  if (-1 < (int)local_30) {
    uVar7 = local_30;
    uVar3 = uVar5;
  }
  if (uVar7 == 0 && uVar3 == 0) {
    uVar3 = (uint)*(undefined8 *)(&DAT_41f51ba0 + iVar1 * -8);
  }
  else {
    for (; (int)uVar7 < 0x100000; uVar7 = uVar7 * 2 - iVar1) {
      iVar1 = (int)uVar3 >> 0x1f;
      iVar11 = iVar11 + -1;
      uVar3 = uVar3 << 1;
    }
    if (iVar11 < -0x3fe) {
      uVar2 = -iVar11 - 0x3fe;
      if ((int)uVar2 < 0x15) {
        uVar3 = uVar7 << (iVar11 + 0x41eU & 0xff) | uVar3 >> (uVar2 & 0xff);
      }
      else if ((int)uVar2 < 0x20) {
        uVar3 = uVar7 << (iVar11 + 0x41eU & 0xff) | uVar3 >> (uVar2 & 0xff);
      }
      else {
        uVar3 = (int)uVar7 >> (0xfbe2U - iVar11 & 0xff);
      }
    }
  }
  return uVar3;
}



/* FUNCTION __hypot_finite @ 41f20b70 */

undefined4 __hypot_finite(int param_1,uint param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 in_d0;
  double dVar7;
  double dVar8;
  uint uVar9;
  double dVar10;
  
  iVar6 = (int)in_d0;
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  param_2 = param_2 & 0x7fffffff;
  uVar4 = param_2;
  iVar2 = param_1;
  if (uVar5 < param_2) {
    uVar4 = uVar5;
    iVar2 = iVar6;
    uVar5 = param_2;
    iVar6 = param_1;
  }
  dVar8 = (double)CONCAT44(uVar5,iVar6);
  dVar7 = (double)CONCAT44(uVar4,iVar2);
  if (0x3c00000 < (int)(uVar5 - uVar4)) {
    return SUB84(dVar8 + dVar7,0);
  }
  if (uVar5 < 0x5f300001) {
    iVar3 = 0;
  }
  else {
    if (0x7fefffff < uVar5) {
      iVar3 = __issignaling(iVar6);
      dVar10 = dVar8 + dVar7;
      if (iVar3 == 0) {
        iVar3 = __issignaling(iVar2);
        if (iVar3 == 0) {
          if (iVar6 == 0 && (uVar5 & 0xfffff) == 0) {
            dVar10 = dVar8;
          }
          if (uVar4 == 0x7ff00000 && iVar2 == 0) {
            dVar10 = dVar7;
          }
        }
      }
      goto LAB_41f20c36;
    }
    uVar5 = uVar5 + 0xda800000;
    uVar4 = uVar4 + 0xda800000;
    iVar3 = 600;
    dVar8 = (double)CONCAT44(uVar5,iVar6);
    dVar7 = (double)CONCAT44(uVar4,iVar2);
  }
  if ((int)uVar4 < 0x23d00000) {
    if ((int)uVar4 < 0x100000) {
      if (SUB84(dVar7,0) == 0 && uVar4 == 0) {
        dVar10 = dVar8;
        goto LAB_41f20c36;
      }
      iVar3 = iVar3 + -0x3fe;
      dVar7 = dVar7 * 4.49423283715579e+307;
      dVar10 = dVar8 * 4.49423283715579e+307;
      uVar4 = (uint)((ulonglong)dVar7 >> 0x20);
      uVar9 = (uint)((ulonglong)dVar10 >> 0x20);
      dVar8 = dVar10;
      uVar5 = uVar9;
      if ((int)uVar9 < (int)uVar4) {
        dVar8 = dVar7;
        uVar5 = uVar4;
        uVar4 = uVar9;
        dVar7 = dVar10;
      }
    }
    else {
      uVar5 = uVar5 + 0x25800000;
      uVar4 = uVar4 + 0x25800000;
      iVar3 = iVar3 + -600;
      dVar8 = (double)(((ulonglong)uVar5 << 0x20) + ((ulonglong)dVar8 & 0xffffffff));
      dVar7 = (double)(((ulonglong)uVar4 << 0x20) + ((ulonglong)dVar7 & 0xffffffff));
    }
  }
  dVar10 = dVar8 - dVar7;
  if (dVar10 <= dVar7) {
    dVar1 = (double)((ulonglong)(uVar5 + 0x100000) << 0x20);
    dVar7 = (double)((ulonglong)uVar4 << 0x20) * dVar1 -
            (-((dVar7 - (double)((ulonglong)uVar4 << 0x20)) * dVar1 +
              ((dVar8 + dVar8) - dVar1) * dVar7) + -(dVar10 * dVar10));
  }
  else {
    dVar10 = (double)((ulonglong)uVar5 << 0x20);
    dVar7 = dVar10 * dVar10 - (-((dVar8 + dVar10) * (dVar8 - dVar10)) + -(dVar7 * dVar7));
  }
  dVar10 = SQRT(dVar7);
  if (iVar3 != 0) {
    dVar10 = SQRT(dVar7) * (double)((ulonglong)(iVar3 * 0x100000 + 0x3ff00000) << 0x20);
  }
LAB_41f20c36:
  return SUB84(dVar10,0);
}



/* FUNCTION FUN_41f20d80 @ 41f20d80 */

undefined4 FUN_41f20d80(void)

{
  uint uVar1;
  double in_d0;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return 0;
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar8 = 14.65761769482562;
      dVar4 = 153.87539420832033;
      dVar5 = 270.4702786580835;
      dVar6 = 136.2067942182152;
      dVar14 = -3.2336457935133534;
      dVar13 = -11.193166886035675;
      dVar12 = -7.635696138235278;
      dVar7 = -1.4507384678095299;
      dVar11 = -0.07030309954836247;
      dVar10 = 22.22029975320888;
      dVar2 = -8.875343330325264e-08;
      if (0x4006db6c < uVar1) {
        dVar2 = -2.547046017719519e-09;
        dVar4 = 1127.9967985690741;
        dVar13 = -58.07917047017376;
        dVar6 = 361.51398305030386;
        dVar7 = -2.409032215495296;
        dVar8 = 173.58093081333575;
        dVar14 = -31.44794705948885;
        dVar10 = 35.85603380552097;
        dVar5 = 1193.6078379211153;
        dVar11 = -0.07031196163814817;
        dVar12 = -21.96597747348831;
      }
    }
    else {
      dVar2 = -1.141254646918945e-11;
      dVar4 = 9625.445143577745;
      dVar13 = -331.23129964917297;
      dVar6 = 1051.2523059570458;
      dVar7 = -4.159610644705878;
      dVar8 = 2406.058159229391;
      dVar14 = -346.4333883656049;
      dVar10 = 60.753938269230034;
      dVar5 = 5978.970943338558;
      dVar11 = -0.07031249408735993;
      dVar12 = -67.67476522651673;
    }
  }
  else {
    dVar2 = 0.0;
    dVar4 = 116752.97256437592;
    dVar13 = -2485.216410094288;
    dVar6 = 3833.7447536412183;
    dVar7 = -8.081670412753498;
    dVar8 = 47627.728414673096;
    dVar14 = -5253.043804907295;
    dVar10 = 116.53436461966818;
    dVar5 = 40597.857264847255;
    dVar11 = -0.07031249999999004;
    dVar12 = -257.06310567970485;
  }
  dVar3 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar3 * dVar3;
  return SUB84((dVar2 + dVar3 * dVar11 + (dVar7 + dVar3 * dVar12) * dVar9 +
               (dVar13 + dVar3 * dVar14) * dVar9 * dVar9) /
               (dVar10 * dVar3 + 1.0 + (dVar6 + dVar3 * dVar5) * dVar9 +
               (dVar4 + dVar3 * dVar8) * dVar9 * dVar9) + 1.0,0);
}



/* FUNCTION FUN_41f21058 @ 41f21058 */

undefined4 FUN_41f21058(void)

{
  uint uVar1;
  double in_d0;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return SUB84(-0.125 / in_d0,0);
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar7 = -5.3109549388266695;
      dVar8 = 212.66638851179883;
      dVar5 = 882.9358451124886;
      dVar4 = 844.7837575953201;
      dVar16 = 269.34811860804984;
      dVar15 = 16.252707571092927;
      dVar14 = 31.666231750478154;
      dVar12 = 14.495602934788574;
      dVar11 = 1.99819174093816;
      dVar10 = 0.07322342659630793;
      dVar3 = 30.36558483552192;
      dVar2 = 1.5044444488698327e-07;
      if (0x4006db6c < uVar1) {
        dVar2 = 4.377410140897386e-09;
        dVar3 = 48.75887297245872;
        dVar14 = 170.8080913405656;
        dVar5 = 6460.425167525689;
        dVar11 = 3.344231375161707;
        dVar16 = 709.689221056606;
        dVar7 = -149.2474518361564;
        dVar15 = 166.73394869665117;
        dVar8 = 2516.3336892036896;
        dVar10 = 0.07324111800429114;
        dVar12 = 42.621844074541265;
        dVar4 = 3704.1482262011136;
      }
    }
    else {
      dVar2 = 1.8408596359451553e-11;
      dVar3 = 82.77661022365378;
      dVar14 = 1027.243765961641;
      dVar5 = 56751.11228949473;
      dVar11 = 5.8356350896205695;
      dVar16 = 2077.81416421393;
      dVar7 = -5354.342756019448;
      dVar15 = 1989.9778586460538;
      dVar8 = 35976.75384251145;
      dVar10 = 0.07324217666126848;
      dVar12 = 135.11157728644983;
      dVar4 = 18847.28877857181;
    }
  }
  else {
    dVar2 = 0.0;
    dVar3 = 163.77602689568982;
    dVar14 = 8859.197207564686;
    dVar5 = 803309.2571195144;
    dVar11 = 11.76820646822527;
    dVar16 = 8098.344946564498;
    dVar7 = -343899.2935378666;
    dVar15 = 37014.62677768878;
    dVar8 = 840501.5798190605;
    dVar10 = 0.0732421874999935;
    dVar12 = 557.6733802564019;
    dVar4 = 142538.29141912048;
  }
  dVar13 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar13 * dVar13;
  dVar6 = dVar9 * dVar9;
  return SUB84(((dVar2 + dVar13 * dVar10 + (dVar11 + dVar13 * dVar12) * dVar9 +
                (dVar14 + dVar13 * dVar15) * dVar6) /
                (dVar3 * dVar13 + 1.0 + (dVar16 + dVar13 * dVar4) * dVar9 +
                 (dVar5 + dVar13 * dVar8) * dVar6 + dVar9 * dVar6 * dVar7) - 0.125) / in_d0,0);
}



/* FUNCTION __j0_finite @ 41f21380 */

undefined4 __j0_finite(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double in_d0;
  uint uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double __x;
  double dVar5;
  double dVar6;
  double dVar7;
  double local_38;
  double local_30;
  
  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar1 = uVar4 & 0x7fffffff;
  if (uVar1 < 0x7ff00000) {
    __x = ABS(in_d0);
    if (-1 < (int)(uVar4 << 1)) {
      if (0x3f1fffff < uVar1) {
        dVar5 = in_d0 * in_d0;
        dVar6 = dVar5 * dVar5;
        dVar7 = dVar5 * 0.015624999999999995 +
                (dVar5 * 1.8295404953270067e-06 - 0.00018997929423885472) * dVar6 +
                dVar6 * dVar6 * -4.618326885321032e-09;
        dVar6 = dVar5 * 0.015619102946489001 + 1.0 +
                (dVar5 * 5.135465502073181e-07 + 0.00011692678466333745) * dVar6 +
                dVar6 * dVar6 * 1.1661400333379e-09;
        if (uVar1 < 0x3ff00000) {
          return SUB84((dVar7 / dVar6 - 0.25) * dVar5 + 1.0,0);
        }
        return SUB84((dVar7 / dVar6) * dVar5 + (__x * 0.5 + 1.0) * (1.0 - __x * 0.5),0);
      }
      if (uVar1 < 0x3e400000) {
        return 0;
      }
      return SUB84(1.0 - __x * 0.25 * __x,0);
    }
    sincos(__x,&local_38,&local_30);
    dVar6 = local_38 - local_30;
    dVar5 = local_38 + local_30;
    if (uVar1 < 0x7fe00000) {
      dVar7 = cosf32x(__x + __x);
      if (local_38 * local_30 < 0.0) {
        dVar5 = -dVar7 / dVar6;
      }
      else {
        dVar6 = -dVar7 / dVar5;
      }
    }
    if (uVar1 < 0x48000001) {
      uVar2 = FUN_41f20d80(SUB84(__x,0));
      uVar3 = FUN_41f21058(SUB84(__x,0));
      uVar2 = SUB84(((dVar5 * (double)CONCAT44(extraout_s1,uVar2) -
                     dVar6 * (double)CONCAT44(extraout_s1_00,uVar3)) * 0.5641895835477563) /
                    SQRT(__x),0);
    }
    else {
      uVar2 = SUB84((dVar5 * 0.5641895835477563) / SQRT(__x),0);
    }
  }
  else {
    uVar2 = SUB84(1.0 / (in_d0 * in_d0),0);
  }
  return uVar2;
}



/* FUNCTION __y0_finite @ 41f21580 */

undefined4 __y0_finite(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double in_d0;
  undefined4 extraout_s1;
  double dVar4;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_38;
  double local_30;
  
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar1 = uVar5 & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    return SUB84(1.0 / (in_d0 + in_d0 * in_d0),0);
  }
  if (SUB84(in_d0,0) == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    uVar2 = 0;
  }
  else {
    if ((longlong)in_d0 < 0) {
      return SUB84(0.0 / (in_d0 * 0.0),0);
    }
    if ((int)(uVar5 << 1) < 0) {
      sincos(in_d0,&local_38,&local_30);
      dVar6 = local_38 - local_30;
      dVar4 = local_38 + local_30;
      if (uVar1 < 0x7fe00000) {
        dVar7 = cosf32x(in_d0 + in_d0);
        if (local_38 * local_30 < 0.0) {
          dVar4 = -dVar7 / dVar6;
        }
        else {
          dVar6 = -dVar7 / dVar4;
        }
      }
      if (uVar1 < 0x48000001) {
        uVar2 = FUN_41f20d80();
        uVar3 = FUN_41f21058();
        uVar2 = SUB84(((dVar4 * (double)CONCAT44(extraout_s1_01,uVar3) +
                       dVar6 * (double)CONCAT44(extraout_s1_00,uVar2)) * 0.5641895835477563) /
                      SQRT(in_d0),0);
      }
      else {
        uVar2 = SUB84((dVar6 * 0.5641895835477563) / SQRT(in_d0),0);
      }
    }
    else {
      if (0x3e400000 < uVar1) {
        dVar7 = in_d0 * in_d0;
        dVar6 = dVar7 * dVar7;
        dVar8 = dVar6 * dVar6;
        uVar2 = __j0_finite();
        dVar4 = logf64(in_d0);
        return SUB84(((dVar7 * 0.17666645250918112 - 0.07380429510868723) +
                      (dVar7 * 0.00034745343209368365 - 0.01381856719455969) * dVar6 +
                      (dVar7 * 1.9559013703502292e-08 - 3.8140705372436416e-06) * dVar8 +
                     dVar6 * dVar8 * -3.982051941321034e-11) /
                     (dVar7 * 0.01273048348341237 + 1.0 +
                      (dVar7 * 2.591508518404578e-07 + 7.600686273503533e-05) * dVar6 +
                     dVar8 * 4.4111031133267547e-10) +
                     (double)CONCAT44(extraout_s1,uVar2) * dVar4 * 0.6366197723675814,0);
      }
      dVar4 = logf64(in_d0);
      uVar2 = SUB84(dVar4 * 0.6366197723675814 - 0.07380429510868723,0);
    }
  }
  return uVar2;
}



/* FUNCTION FUN_41f217a0 @ 41f217a0 */

undefined4 FUN_41f217a0(void)

{
  uint uVar1;
  double in_d0;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return 0;
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar8 = 8.364638933716183;
      dVar4 = 117.6793732871471;
      dVar5 = 232.2764690571628;
      dVar6 = 125.29022716840275;
      dVar14 = 5.073523125888185;
      dVar13 = 17.693971127168773;
      dVar12 = 12.242610914826123;
      dVar7 = 2.368514966676088;
      dVar11 = 0.11717621946268335;
      dVar10 = 21.43648593638214;
      dVar2 = 1.0771083010687374e-07;
      if (0x4006db6c < uVar1) {
        dVar2 = 3.025039161373736e-09;
        dVar4 = 890.8113463982564;
        dVar13 = 91.05501107507813;
        dVar6 = 336.76245874782575;
        dVar7 = 3.9329775003331564;
        dVar8 = 103.78793243963928;
        dVar14 = 48.55906851973649;
        dVar10 = 34.79130950012515;
        dVar5 = 1046.8713997577513;
        dVar11 = 0.11718686556725359;
        dVar12 = 35.11940355916369;
      }
    }
    else {
      dVar2 = 1.3199051955624352e-11;
      dVar4 = 7844.690317495512;
      dVar13 = 517.6361395331998;
      dVar6 = 991.4014187336144;
      dVar7 = 6.802751278684329;
      dVar8 = 1504.0468881036106;
      dVar14 = 528.7152013633375;
      dVar10 = 59.28059872211313;
      dVar5 = 5353.26695291488;
      dVar11 = 0.1171874931906141;
      dVar12 = 108.30818299018911;
    }
  }
  else {
    dVar2 = 0.0;
    dVar4 = 97602.79359349508;
    dVar13 = 3874.7453891396053;
    dVar6 = 3650.9308342085346;
    dVar7 = 13.239480659307358;
    dVar8 = 30804.27206278888;
    dVar14 = 7914.479540318917;
    dVar10 = 114.20737037567841;
    dVar5 = 36956.206026903346;
    dVar11 = 0.11718749999998865;
    dVar12 = 412.05185430737856;
  }
  dVar3 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar3 * dVar3;
  return SUB84((dVar2 + dVar3 * dVar11 + (dVar7 + dVar3 * dVar12) * dVar9 +
               (dVar13 + dVar3 * dVar14) * dVar9 * dVar9) /
               (dVar10 * dVar3 + 1.0 + (dVar6 + dVar3 * dVar5) * dVar9 +
               (dVar4 + dVar3 * dVar8) * dVar9 * dVar9) + 1.0,0);
}



/* FUNCTION FUN_41f21a78 @ 41f21a78 */

undefined4 FUN_41f21a78(void)

{
  uint uVar1;
  double in_d0;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return SUB84(0.375 / in_d0,0);
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar7 = -4.959498988226282;
      dVar8 = 155.94900333666612;
      dVar5 = 739.3932053204672;
      dVar4 = 757.5028348686454;
      dVar16 = 252.98154998219053;
      dVar15 = -21.371921170370406;
      dVar14 = -42.32531333728305;
      dVar12 = -19.663616264370372;
      dVar11 = -2.7522056827818746;
      dVar10 = -0.10251704260798555;
      dVar3 = 29.533362906052385;
      dVar2 = -1.7838172751095887e-07;
      if (0x4006db6c < uVar1) {
        dVar2 = -5.078312264617666e-09;
        dVar3 = 47.66515503237295;
        dVar14 = -228.2445407376317;
        dVar5 = 5547.729097207228;
        dVar11 = -4.610115811394734;
        dVar16 = 673.8651126766997;
        dVar7 = -135.20119144430734;
        dVar15 = -219.21012847890933;
        dVar8 = 1903.119193388108;
        dVar10 = -0.10253782982083709;
        dVar12 = -57.847221656278364;
        dVar4 = 3380.1528667952634;
      }
    }
    else {
      dVar2 = -2.089799311417641e-11;
      dVar3 = 81.27655013843358;
      dVar14 = -1373.1937606550816;
      dVar5 = 49851.42709103523;
      dVar11 = -8.05644828123936;
      dVar16 = 1991.7987346048596;
      dVar7 = -4719.183547951285;
      dVar15 = -2612.4444045321566;
      dVar8 = 27948.075163891812;
      dVar10 = -0.10253905024137543;
      dVar12 = -183.66960747488838;
      dVar4 = 17468.48519249089;
    }
  }
  else {
    dVar2 = 0.0;
    dVar3 = 161.3953697007229;
    dVar14 = -11849.806670242959;
    dVar5 = 719657.7236832409;
    dVar11 = -16.271753454459;
    dVar16 = 7825.385999233485;
    dVar7 = -294490.26430383464;
    dVar15 = -48438.512428575035;
    dVar8 = 666601.2326177764;
    dVar10 = -0.10253906249999271;
    dVar12 = -759.6017225139501;
    dVar4 = 133875.33628724958;
  }
  dVar13 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar13 * dVar13;
  dVar6 = dVar9 * dVar9;
  return SUB84(((dVar2 + dVar13 * dVar10 + (dVar11 + dVar13 * dVar12) * dVar9 +
                (dVar14 + dVar13 * dVar15) * dVar6) /
                (dVar3 * dVar13 + 1.0 + (dVar16 + dVar13 * dVar4) * dVar9 +
                 (dVar5 + dVar13 * dVar8) * dVar6 + dVar9 * dVar6 * dVar7) + 0.375) / in_d0,0);
}



/* FUNCTION __j1_finite @ 41f21da0 */

undefined4 __j1_finite(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar3;
  undefined4 uVar4;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar5;
  uint uVar6;
  double __x;
  double dVar7;
  double dVar8;
  double local_40;
  double local_38;
  
  uVar6 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uVar6 & 0x7fffffff;
  if (0x7fefffff < uVar2) {
    return SUB84(1.0 / in_d0,0);
  }
  if ((int)(uVar6 << 1) < 0) {
    __x = ABS(in_d0);
    sincos(__x,&local_40,&local_38);
    dVar8 = local_40 - local_38;
    dVar7 = -local_40 - local_38;
    if (uVar2 < 0x7fe00000) {
      dVar5 = cosf32x(__x + __x);
      if (0.0 < local_40 * local_38) {
        dVar8 = dVar5 / dVar7;
      }
      else {
        dVar7 = dVar5 / dVar8;
      }
    }
    if (uVar2 < 0x48000001) {
      uVar3 = FUN_41f217a0(SUB84(__x,0));
      uVar4 = FUN_41f21a78(SUB84(__x,0));
      dVar7 = ((dVar8 * (double)CONCAT44(extraout_s1,uVar3) -
               dVar7 * (double)CONCAT44(extraout_s1_00,uVar4)) * 0.5641895835477563) / SQRT(__x);
    }
    else {
      dVar7 = (dVar8 * 0.5641895835477563) / SQRT(__x);
    }
    if ((longlong)in_d0 < 0) {
      return SUB84(-dVar7,0);
    }
  }
  else if ((0x3e3fffff < uVar2) || (in_d0 + 1e+300 <= 1.0)) {
    dVar7 = in_d0 * in_d0;
    dVar8 = dVar7 * dVar7;
    dVar7 = (in_d0 * (dVar7 * -0.0625 +
                      (dVar7 * -1.599556310840356e-05 + 0.001407056669551897) * dVar8 +
                     dVar8 * dVar8 * 4.9672799960958445e-08)) /
            (dVar7 * 0.019153759953836346 + 1.0 +
             (dVar7 * 1.1771846404262368e-06 + 0.00018594678558863092) * dVar8 +
            (dVar7 * 1.2354227442613791e-11 + 5.0463625707621704e-09) * dVar8 * dVar8) + in_d0 * 0.5
    ;
  }
  else {
    dVar7 = in_d0 * 0.5;
    if (in_d0 != 0.0 && dVar7 == 0.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  return SUB84(dVar7,0);
}



/* FUNCTION __y1_finite @ 41f21fcc */

undefined4 __y1_finite(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar3;
  undefined4 uVar4;
  double in_d0;
  undefined4 extraout_s1;
  double dVar5;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  uint uVar6;
  double dVar7;
  double dVar8;
  double local_38;
  double local_30;
  
  uVar6 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uVar6 & 0x7fffffff;
  if (0x7fefffff < uVar2) {
    return SUB84(1.0 / (in_d0 + in_d0 * in_d0),0);
  }
  if (SUB84(in_d0,0) == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    dVar5 = 0.0;
  }
  else if ((longlong)in_d0 < 0) {
    dVar5 = 0.0 / (in_d0 * 0.0);
  }
  else if ((int)(uVar6 << 1) < 0) {
    sincos(in_d0,&local_38,&local_30);
    dVar7 = local_38 - local_30;
    dVar5 = -local_38 - local_30;
    if (uVar2 < 0x7fe00000) {
      dVar8 = cosf32x(in_d0 + in_d0);
      if (0.0 < local_38 * local_30) {
        dVar7 = dVar8 / dVar5;
      }
      else {
        dVar5 = dVar8 / dVar7;
      }
    }
    if (uVar2 < 0x48000001) {
      uVar3 = FUN_41f217a0();
      uVar4 = FUN_41f21a78();
      dVar5 = ((dVar7 * (double)CONCAT44(extraout_s1_01,uVar4) +
               dVar5 * (double)CONCAT44(extraout_s1_00,uVar3)) * 0.5641895835477563) / SQRT(in_d0);
    }
    else {
      dVar5 = (dVar5 * 0.5641895835477563) / SQRT(in_d0);
    }
  }
  else if (uVar2 < 0x3c900001) {
    dVar5 = -0.6366197723675814 / in_d0;
    if (1.79769313486232e+308 < ABS(dVar5)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  else {
    dVar8 = in_d0 * in_d0;
    dVar7 = dVar8 * dVar8;
    uVar3 = __j1_finite();
    dVar5 = logf64(in_d0);
    dVar5 = (((dVar8 * 0.05044387166398113 - 0.19605709064623894) +
              (dVar8 * 2.352526005616105e-05 - 0.0019125689587576355) * dVar7 +
             dVar7 * dVar7 * -9.190991580398789e-08) /
            (dVar8 * 0.01991673182366499 + 1.0 +
             (dVar8 * 1.3560880109751623e-06 + 0.00020255258102513517) * dVar7 +
            (dVar8 * 1.6655924620799208e-11 + 6.227414523646215e-09) * dVar7 * dVar7)) * in_d0 +
            ((double)CONCAT44(extraout_s1,uVar3) * dVar5 - 1.0 / in_d0) * 0.6366197723675814;
  }
  return SUB84(dVar5,0);
}



/* FUNCTION __jn_finite @ 41f22210 */

undefined4 __jn_finite(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar10;
  undefined4 uVar11;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar12;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_48;
  double local_40;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar9 = SUB84(in_d0,0);
  uVar3 = uVar1 & 0x7fffffff;
  if (0x7ff00000 < (uVar3 | (-uVar9 | uVar9) >> 0x1f)) {
    return SUB84(in_d0 + in_d0,0);
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    uVar2 = uVar1 ^ 0x80000000;
    uVar1 = uVar1 + 0x80000000;
  }
  else {
    uVar2 = uVar1;
    if (param_1 == 0) {
      uVar1 = __j0_finite();
      dVar14 = (double)(ulonglong)uVar1;
      goto LAB_41f22384;
    }
  }
  if (param_1 == 1) {
    uVar1 = __j1_finite(uVar9);
    dVar14 = (double)(ulonglong)uVar1;
  }
  else {
    dVar13 = ABS((double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)));
    if ((in_fpscr & 0xc00000) != 0) {
      in_fpscr = 0;
    }
    if (uVar3 < 0x7ff00000 && (uVar9 != 0 || ((ulonglong)in_d0 & 0x7fffffff00000000) != 0)) {
      dVar14 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = in_fpscr & 0xfffffff;
      uVar2 = uVar9 | (uint)(dVar14 == dVar13) << 0x1e;
      uVar8 = uVar2 | (uint)(dVar13 <= dVar14) << 0x1d;
      uVar11 = SUB84(dVar13,0);
      if ((bool)((byte)(uVar8 >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) {
        if (uVar3 < 0x3e100000) {
          dVar14 = 0.0;
          if ((int)param_1 < 0x22) {
            dVar15 = 1.0;
            iVar7 = 2;
            dVar14 = dVar13 * 0.5;
            do {
              iVar5 = iVar7 + 1;
              dVar18 = (double)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
              dVar14 = dVar14 * dVar13 * 0.5;
              dVar15 = dVar15 * dVar18;
              iVar7 = iVar5;
            } while (param_1 + 1 != iVar5);
            dVar14 = dVar14 / dVar15;
          }
        }
        else {
          iVar7 = param_1 * 2;
          dVar18 = (double)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
          dVar12 = 2.0 / dVar13;
          dVar18 = dVar18 / dVar13;
          dVar17 = dVar18 + dVar12;
          dVar15 = dVar18 * dVar17 - 1.0;
          if (1000000000.0 <= dVar15) {
            iVar5 = param_1 + 1;
          }
          else {
            iVar5 = 1;
            do {
              dVar16 = dVar15;
              dVar17 = dVar17 + dVar12;
              iVar5 = iVar5 + 1;
              dVar15 = dVar17 * dVar16 - dVar18;
              dVar18 = dVar16;
            } while (dVar15 < 1000000000.0);
            iVar5 = iVar5 + param_1;
          }
          dVar15 = 0.0;
          iVar5 = iVar5 * 2;
          do {
            iVar6 = iVar5 + -2;
            dVar18 = (double)VectorSignedToFloat(iVar5,(byte)(uVar9 >> 0x16) & 3);
            dVar15 = 1.0 / (dVar18 / dVar13 - dVar15);
            iVar5 = iVar6;
          } while (iVar7 <= iVar6);
          dVar18 = logf64(ABS(dVar14 * dVar12));
          if (709.782712893384 <= dVar14 * dVar18) {
            iVar5 = param_1 - 1;
            dVar17 = (double)VectorSignedToFloat(iVar7 + -2,(byte)((uVar9 & 0xfffffff) >> 0x16) & 3)
            ;
            dVar18 = 1.0;
            dVar12 = dVar15;
            do {
              dVar14 = dVar18 * dVar17;
              dVar17 = dVar17 - 2.0;
              dVar14 = dVar14 / dVar13 - dVar12;
              if (1e+100 < dVar14) {
                dVar15 = dVar15 / dVar14;
                dVar12 = dVar18 / dVar14;
                dVar14 = 1.0;
              }
              else {
                dVar12 = dVar18;
              }
              iVar5 = iVar5 + -1;
              dVar18 = dVar14;
            } while (iVar5 != 0);
          }
          else {
            iVar5 = param_1 - 1;
            dVar17 = (double)VectorSignedToFloat(iVar7 + -2,(byte)((uVar9 & 0xfffffff) >> 0x16) & 3)
            ;
            dVar14 = 1.0;
            dVar18 = dVar15;
            while( true ) {
              dVar12 = dVar14;
              iVar5 = iVar5 + -1;
              dVar14 = dVar12 * dVar17;
              dVar17 = dVar17 - 2.0;
              dVar14 = dVar14 / dVar13 - dVar18;
              if (iVar5 == 0) break;
              dVar18 = dVar12;
            }
          }
          uVar10 = __j0_finite(uVar11);
          uVar11 = __j1_finite(uVar11);
          if (ABS((double)CONCAT44(extraout_s1_02,uVar11)) <=
              ABS((double)CONCAT44(extraout_s1_01,uVar10))) {
            dVar14 = (dVar15 * (double)CONCAT44(extraout_s1_01,uVar10)) / dVar14;
          }
          else {
            dVar14 = (dVar15 * (double)CONCAT44(extraout_s1_02,uVar11)) / dVar12;
          }
        }
      }
      else if (uVar3 < 0x52d00000) {
        uVar10 = __j0_finite(uVar11);
        uVar11 = __j1_finite(uVar11);
        iVar7 = 2;
        dVar14 = (double)CONCAT44(extraout_s1_00,uVar11);
        dVar15 = (double)CONCAT44(extraout_s1,uVar10);
        do {
          dVar18 = dVar14;
          iVar5 = iVar7 + 2;
          dVar14 = (double)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
          dVar14 = (dVar14 / dVar13) * dVar18 - dVar15;
          iVar7 = iVar5;
          dVar15 = dVar18;
        } while (param_1 * 2 != iVar5);
      }
      else {
        uVar3 = param_1 & 3;
        sincos(dVar13,&local_48,&local_40);
        if (uVar3 == 2) {
          local_40 = -local_40 - local_48;
        }
        else if (uVar3 == 3) {
          local_40 = local_40 - local_48;
        }
        else if (uVar3 == 1) {
          local_40 = local_48 - local_40;
        }
        else {
          local_40 = local_40 + local_48;
        }
        dVar14 = (local_40 * 0.5641895835477563) / SQRT(dVar13);
      }
      if ((param_1 & uVar1 >> 0x1f) != 0) {
        dVar14 = -dVar14;
      }
      if (dVar14 == 0.0) {
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        dVar13 = -2.2250738585072014e-308;
        if (-1 < (longlong)dVar14) {
          dVar13 = 2.2250738585072014e-308;
        }
        *puVar4 = 0x22;
        return SUB84(dVar13 * 2.2250738585072014e-308,0);
      }
      if (ABS(dVar14) < 2.2250738585072014e-308) {
        return SUB84(dVar14,0);
      }
    }
    else {
      dVar14 = 0.0;
    }
  }
LAB_41f22384:
  return SUB84(dVar14,0);
}



/* FUNCTION __yn_finite @ 41f2262c */

undefined4 __yn_finite(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  double in_d0;
  double dVar11;
  undefined4 extraout_s1;
  int extraout_s1_00;
  int iVar12;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar13;
  double dVar14;
  double local_38;
  double local_30;
  
  uVar8 = SUB84(in_d0,0);
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x7ff00000 < (uVar1 | (-uVar8 | uVar8) >> 0x1f)) {
    return SUB84(in_d0 + in_d0,0);
  }
  if ((int)param_1 < 0) {
    uVar5 = -param_1;
    iVar6 = 1 - (param_1 * -2 & 2);
  }
  else {
    if (param_1 == 0) {
      uVar9 = __y0_finite();
      return uVar9;
    }
    iVar6 = 1;
    uVar5 = param_1;
  }
  if (uVar8 == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    dVar11 = (double)VectorSignedToFloat(-iVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar11 = dVar11 / 0.0;
    goto LAB_41f22716;
  }
  if ((longlong)in_d0 < 0) {
    dVar11 = 0.0 / (in_d0 * 0.0);
    goto LAB_41f22716;
  }
  if ((in_fpscr & 0xc00000) == 0) {
    if (uVar5 != 1) goto joined_r0x41f2281c;
    uVar9 = __y1_finite();
    dVar11 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar11 = dVar11 * (double)CONCAT44(extraout_s1_01,uVar9);
  }
  else {
    in_fpscr = 0;
    if (uVar5 == 1) {
      uVar9 = __y1_finite();
      dVar11 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = dVar11 * (double)CONCAT44(extraout_s1_02,uVar9);
    }
    else {
joined_r0x41f2281c:
      if (uVar1 == 0x7ff00000) {
        dVar11 = 0.0;
        goto LAB_41f22716;
      }
      if (uVar1 < 0x52d00000) {
        uVar9 = __y0_finite();
        uVar10 = __y1_finite();
        dVar11 = (double)CONCAT44(extraout_s1_00,uVar10);
        bVar7 = SCARRY4(extraout_s1_00,0x100000);
        iVar4 = extraout_s1_00 + 0x100000;
        if (extraout_s1_00 != -0x100000) {
          bVar7 = SBORROW4(uVar5,1);
          iVar4 = uVar5 - 1;
        }
        if ((extraout_s1_00 != -0x100000 && uVar5 != 1) && iVar4 < 0 == bVar7) {
          iVar4 = 1;
          dVar14 = (double)CONCAT44(extraout_s1,uVar9);
          do {
            dVar13 = dVar11;
            iVar2 = iVar4 << 1;
            iVar4 = iVar4 + 1;
            dVar11 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (dVar11 / in_d0) * dVar13 - dVar14;
            iVar12 = (int)((ulonglong)dVar11 >> 0x20);
            bVar7 = SCARRY4(iVar12,0x100000);
            iVar2 = iVar12 + 0x100000;
            if (iVar12 != -0x100000) {
              bVar7 = SBORROW4(iVar4,uVar5);
              iVar2 = iVar4 - uVar5;
            }
            dVar14 = dVar13;
          } while (iVar2 < 0 != bVar7);
        }
        if (1.79769313486232e+308 < ABS(dVar11)) {
          puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar3 = 0x22;
        }
      }
      else {
        uVar5 = uVar5 & 3;
        sincos(in_d0,&local_30,&local_38);
        if (uVar5 == 2) {
          local_30 = local_38 - local_30;
        }
        else if (uVar5 == 3) {
          local_30 = local_30 + local_38;
        }
        else {
          if (uVar5 == 1) {
            local_30 = -local_30;
          }
          local_30 = local_30 - local_38;
        }
        dVar11 = (local_30 * 0.5641895835477563) / SQRT(in_d0);
      }
      if (iVar6 != 1) {
        dVar11 = -dVar11;
      }
    }
  }
  dVar14 = 1.79769313486232e+308;
  if (1.79769313486232e+308 < ABS(dVar11)) {
    if ((longlong)dVar11 < 0) {
      dVar14 = -1.79769313486232e+308;
    }
    dVar11 = dVar14 * 1.79769313486232e+308;
  }
LAB_41f22716:
  return SUB84(dVar11,0);
}



/* FUNCTION __lgamma_r_finite @ 41f22890 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2dffa */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __lgamma_r_finite(undefined4 *param_1)

{
  byte bVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double *pdVar6;
  uint uVar7;
  int iVar8;
  uint in_fpscr;
  uint uVar9;
  undefined4 uVar10;
  double in_d0;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 in_s3;
  uint uVar14;
  uint uVar15;
  double unaff_d10;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double local_c8;
  double local_b8;
  double local_b0 [11];
  double adStack_58 [3];
  
  *param_1 = 1;
  uVar15 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar7 = uVar15 & 0x7fffffff;
  if (0x7fefffff < uVar7) {
    return SUB84(in_d0 * in_d0,0);
  }
  iVar8 = SUB84(in_d0,0);
  if (iVar8 == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    if ((longlong)in_d0 < 0) {
      *param_1 = 0xffffffff;
    }
    dVar11 = 1.0 / ABS(in_d0);
    goto LAB_41f22a0e;
  }
  if (uVar7 < 0x3b900000) {
    if ((longlong)in_d0 < 0) {
      in_d0 = -in_d0;
      *param_1 = 0xffffffff;
    }
    dVar11 = logf64(in_d0);
    dVar11 = -dVar11;
    goto LAB_41f22a0e;
  }
  if ((longlong)in_d0 < 0) {
    if (0x432fffff < uVar7) {
      dVar11 = ABS(in_d0) / 0.0;
      goto LAB_41f22a0e;
    }
    uVar9 = in_fpscr & 0xfffffff | (uint)(in_d0 < -2.0) << 0x1f | (uint)(in_d0 == -2.0) << 0x1e |
            (uint)(-2.0 <= in_d0) << 0x1d;
    if (((int)uVar9 < 0) &&
       (uVar14 = in_fpscr & 0xfffffff | (uint)(in_d0 < -28.0) << 0x1f |
                 (uint)(in_d0 == -28.0) << 0x1e, uVar9 = uVar14 | (uint)NAN(in_d0) << 0x1c,
       bVar1 = (byte)(uVar14 >> 0x18),
       !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1))) {
      dVar11 = floorl(in_d0 * -2.0);
      uVar7 = (uint)(longlong)dVar11;
      if ((int)(uVar7 << 0x1f) < 0) {
        dVar20 = (double)VectorSignedToFloat((int)~uVar7 / 2,(byte)(uVar9 >> 0x16) & 3);
      }
      else {
        dVar20 = (double)VectorSignedToFloat(uVar7,(byte)(uVar9 >> 0x16) & 3);
        uVar9 = uVar9 & 0xfffffff | (uint)(in_d0 * -2.0 == dVar20) << 0x1e;
        if ((byte)(uVar9 >> 0x1e) != 0) {
          return 0;
        }
        dVar20 = (double)VectorSignedToFloat(-((int)uVar7 / 2),(byte)(uVar9 >> 0x16) & 3);
      }
      iVar8 = uVar7 - 4;
      if (((longlong)dVar11 & 2U) == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = 1;
      }
      *param_1 = uVar4;
      if ((uVar9 & 0xc00000) != 0) {
        uVar9 = 0;
      }
      dVar21 = *(double *)(&DAT_41f5e300 + iVar8 * 0x10);
      dVar19 = *(double *)(&DAT_41f5e308 + iVar8 * 0x10);
      dVar11 = (in_d0 - dVar21) - dVar19;
      if (iVar8 < 2) {
        dVar19 = floorl(in_d0 * -8.0);
        iVar8 = (int)(longlong)(dVar19 - 16.0);
        iVar3 = iVar8 * 4;
        iVar5 = *(int *)(&DAT_41f5e660 + iVar3);
        dVar21 = (double)VectorSignedToFloat(iVar8 * -2 + -0x21,(byte)(uVar9 >> 0x16) & 3);
        dVar19 = *(double *)(&DAT_41f5e680 + iVar5 * 8);
        if (*(int *)(&DAT_41f5e640 + iVar3) != 0) {
          pdVar6 = (double *)(&DAT_41f5e680 + iVar5 * 8);
          do {
            pdVar6 = pdVar6 + -1;
            dVar19 = *pdVar6 + dVar19 * (in_d0 - dVar21 * 0.0625);
          } while ((double *)(&DAT_41f5e680 + (iVar5 - *(int *)(&DAT_41f5e640 + iVar3)) * 8) !=
                   pdVar6);
        }
        uVar4 = SUB84((dVar11 * dVar19) / (in_d0 - dVar20),0);
        FUN_41f26da0(uVar4);
      }
      else {
        dVar22 = ABS(dVar20 - in_d0) * 0.5;
        dVar12 = ABS((dVar20 - dVar21) - dVar19);
        uVar15 = uVar9 & 0xfffffff | (uint)(dVar22 < dVar12) << 0x1f |
                 (uint)(dVar22 == dVar12) << 0x1e;
        uVar9 = uVar15 | (uint)(NAN(dVar22) || NAN(dVar12)) << 0x1c;
        bVar1 = (byte)(uVar15 >> 0x18);
        uVar13 = (undefined4)((ulonglong)dVar12 >> 0x20);
        uVar4 = SUB84(ABS(dVar20 - in_d0),0);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
          if ((int)(uVar7 << 0x1f) < 0) {
            dVar20 = -dVar11;
          }
          else {
            dVar20 = dVar11;
          }
          uVar10 = SUB84(dVar20 * 0.5,0);
          FUN_41f2dc60(uVar10);
          dVar20 = (double)CONCAT44(uVar13,uVar10);
          FUN_41f2dc98(uVar10);
          FUN_41f2dc98(uVar4);
          FUN_41f2dc60(uVar4);
          dVar20 = (((double)CONCAT44(uVar13,uVar10) / (double)CONCAT44(uVar13,uVar10)) *
                    (double)CONCAT44(uVar13,uVar10) - dVar20) * (dVar20 + dVar20);
          FUN_41f26da0(SUB84(dVar20,0));
        }
        else {
          FUN_41f2dc60();
          FUN_41f2dc60(uVar4);
          dVar20 = logf64((double)CONCAT44(uVar13,uVar4) / (double)CONCAT44(uVar13,uVar4));
        }
        local_c8 = -dVar11;
        dVar18 = 1.0 - dVar21;
        dVar17 = 1.0 - in_d0;
        dVar16 = (1.0 - dVar17) - in_d0;
        dVar22 = 0.0;
        dVar19 = ((1.0 - dVar18) - dVar21) - dVar19;
        dVar21 = dVar17;
        dVar12 = dVar18;
        if (iVar8 < 6) {
          dVar22 = (double)VectorSignedToFloat(7 - iVar8 >> 1,(byte)(uVar9 >> 0x16) & 3);
          dVar21 = dVar22 + dVar17;
          dVar12 = dVar22 + dVar18;
          dVar16 = dVar16 + (dVar17 - (dVar21 - dVar22));
          dVar19 = dVar19 + (dVar18 - (dVar12 - dVar22));
          uVar4 = (undefined4)((ulonglong)dVar20 >> 0x20);
          FUN_41f2e068(SUB84(dVar11,0),uVar4,SUB84(dVar21 - dVar22,0),in_s3,SUB84(dVar16,0));
          FUN_41f26da0();
          dVar22 = -(double)CONCAT44(uVar4,SUB84(dVar11,0));
        }
        dVar19 = (((dVar12 - 2.718281828459045) - 1.4456468917292502e-16) + dVar19) /
                 2.718281828459045;
        FUN_41f26da0(SUB84(dVar19,0));
        FUN_41f26da0(SUB84(dVar11 / dVar21,0));
        pdVar6 = local_b0;
        pdVar2 = (double *)&DAT_41f5e9b8;
        dVar18 = -0.002777777777777778;
        local_c8 = local_c8 / (dVar12 * dVar21);
        dVar23 = 1.0 / dVar21;
        dVar12 = 1.0 / dVar12;
        dVar17 = dVar23 * local_c8 * (dVar12 + dVar23);
        while( true ) {
          local_c8 = dVar17 + dVar12 * dVar12 * local_c8;
          dVar17 = dVar17 * dVar23 * dVar23;
          *pdVar6 = local_c8 * dVar18;
          pdVar6 = pdVar6 + 1;
          if (adStack_58 == pdVar6) break;
          dVar18 = *pdVar2;
          pdVar2 = pdVar2 + 1;
        }
        dVar12 = 0.0;
        pdVar6 = adStack_58;
        do {
          pdVar6 = pdVar6 + -1;
          dVar12 = dVar12 + *pdVar6;
        } while (pdVar6 != &local_b8);
        uVar4 = SUB84(dVar19 * dVar11 + ((dVar21 - 0.5) + dVar16) * (dVar11 / dVar21) + dVar22 +
                      dVar12 + dVar20,0);
      }
      return uVar4;
    }
    if (uVar7 < 0x3fd00000) {
      dVar11 = sin(in_d0 * 3.141592653589793);
    }
    else {
      dVar20 = -in_d0;
      dVar11 = floorl(dVar20);
      uVar9 = uVar9 & 0xfffffff | (uint)(dVar20 == dVar11) << 0x1e;
      if ((byte)(uVar9 >> 0x1e) == 0) {
        dVar11 = floorl(dVar20 * 0.5);
        dVar11 = dVar20 * 0.5 - dVar11;
        dVar11 = dVar11 + dVar11;
        iVar3 = (int)(longlong)(dVar11 * 4.0);
      }
      else {
        uVar14 = SUB84(4503599627370496.0 - in_d0,0);
        iVar3 = (uVar14 & 1) << 2;
        dVar11 = (double)VectorSignedToFloat(uVar14 & 1,(byte)(uVar9 >> 0x16) & 3);
      }
      switch(iVar3) {
      case 0:
        dVar11 = sin(dVar11 * 3.141592653589793);
        dVar11 = -dVar11;
        break;
      case 1:
      case 2:
        dVar11 = cosf32x((0.5 - dVar11) * 3.141592653589793);
        dVar11 = -dVar11;
        break;
      case 3:
      case 4:
        dVar11 = sin((1.0 - dVar11) * 3.141592653589793);
        dVar11 = -dVar11;
        break;
      case 5:
      case 6:
        dVar11 = cosf32x((dVar11 - 1.5) * 3.141592653589793);
        break;
      default:
        dVar11 = sin((dVar11 - 2.0) * 3.141592653589793);
        dVar11 = -dVar11;
      }
    }
    uVar9 = uVar9 & 0xfffffff | (uint)(dVar11 == 0.0) << 0x1e;
    if ((byte)(uVar9 >> 0x1e) != 0) {
      return SUB84(1.0 / (double)ABS((float)dVar11),0);
    }
    unaff_d10 = logf64(3.141592653589793 / ABS(in_d0 * dVar11));
    in_fpscr = uVar9 & 0xfffffff | (uint)(dVar11 < 0.0) << 0x1f | (uint)(dVar11 == 0.0) << 0x1e |
               (uint)(0.0 <= dVar11) << 0x1d;
    if ((int)in_fpscr < 0) {
      *param_1 = 0xffffffff;
    }
    if ((uVar7 == 0x3ff00000 && iVar8 == 0) || (dVar20 = -in_d0, uVar7 == 0x40000000 && iVar8 == 0))
    {
      dVar11 = 0.0;
      goto LAB_41f22a92;
    }
  }
  else if ((uVar7 == 0x3ff00000 && iVar8 == 0) ||
          (dVar20 = in_d0, uVar7 == 0x40000000 && iVar8 == 0)) {
    dVar11 = 0.0;
    goto LAB_41f22a0e;
  }
  if ((int)(uVar15 << 1) < 0) {
    if (0x401fffff < uVar7) {
      if (uVar7 < 0x43900000) {
        dVar11 = logf64(dVar20);
        dVar21 = 1.0 / dVar20;
        dVar19 = dVar21 * dVar21;
        dVar11 = (((((dVar19 * -0.0016309293409657527 + 0.0008363399189962821) * dVar19 -
                    0.00059518755745034) * dVar19 + 0.0007936505586430196) * dVar19 -
                  0.0027777777772877554) * dVar19 + 0.08333333333333297) * dVar21 +
                 0.4189385332046727 + (dVar20 - 0.5) * (dVar11 - 1.0);
      }
      else {
        dVar11 = logf64(dVar20);
        dVar11 = (dVar11 - 1.0) * dVar20;
      }
      goto switchD_41f22e78_default;
    }
    dVar19 = (double)VectorSignedToFloat((int)(longlong)dVar20,(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = dVar20 - dVar19;
    dVar11 = (((((((dVar19 * 3.194753265841009e-05 + 0.0018402845140733772) * dVar19 +
                  0.02664227030336386) * dVar19 + 0.14635047265246445) * dVar19 + 0.325778796408931)
                * dVar19 + 0.21498241596060885) * dVar19 - 0.07721566490153287) * dVar19) /
             ((((((dVar19 * 7.326684307446256e-06 + 0.0007779424963818936) * dVar19 +
                 0.01864591917156529) * dVar19 + 0.17193386563280308) * dVar19 + 0.7219355475671381)
               * dVar19 + 1.3920053346762105) * dVar19 + 1.0) + dVar19 * 0.5;
    switch((int)(longlong)dVar20) {
    case 3:
      dVar20 = 1.0;
      goto LAB_41f22ece;
    case 4:
      dVar20 = 1.0;
      goto LAB_41f22ec2;
    case 5:
      dVar20 = 1.0;
      goto LAB_41f22eb6;
    case 6:
      dVar20 = 1.0;
      break;
    case 7:
      dVar20 = dVar19 + 6.0;
      break;
    default:
      goto switchD_41f22e78_default;
    }
    dVar20 = (dVar19 + 5.0) * dVar20;
LAB_41f22eb6:
    dVar20 = (dVar19 + 4.0) * dVar20;
LAB_41f22ec2:
    dVar20 = (dVar19 + 3.0) * dVar20;
LAB_41f22ece:
    dVar20 = logf64((dVar19 + 2.0) * dVar20);
    dVar11 = dVar11 + dVar20;
  }
  else {
    if (uVar7 < 0x3feccccd) {
      dVar11 = logf64(dVar20);
      dVar11 = -dVar11;
      if (uVar7 < 0x3fe76944) {
        if (uVar7 < 0x3fcda661) goto LAB_41f22fd6;
        dVar19 = 0.46163214496836225;
        goto LAB_41f22f26;
      }
      dVar20 = 1.0 - dVar20;
    }
    else {
      if (uVar7 < 0x3ffbb4c3) {
        if (uVar7 < 0x3ff3b4c4) {
          dVar11 = 0.0;
          dVar20 = dVar20 - 1.0;
LAB_41f22fd6:
          dVar11 = ((((((dVar20 * 0.013381091853678766 + 0.22896372806469245) * dVar20 +
                       0.9777175279633727) * dVar20 + 1.4549225013723477) * dVar20 +
                     0.6328270640250934) * dVar20 - 0.07721566490153287) * dVar20) /
                   (((((dVar20 * 0.003217092422824239 + 0.10422264559336913) * dVar20 +
                      0.7692851504566728) * dVar20 + 2.128489763798934) * dVar20 +
                    2.4559779371304113) * dVar20 + 1.0) + dVar20 * -0.5 + dVar11;
          goto switchD_41f22e78_default;
        }
        dVar19 = 1.4616321449683622;
        dVar11 = 0.0;
LAB_41f22f26:
        dVar20 = dVar20 - dVar19;
        dVar19 = dVar20 * dVar20 * dVar20;
        dVar11 = ((((((dVar19 * 0.00031563207090362595 - 0.0014034646998923284) * dVar19 +
                     0.006100538702462913) * dVar19 - 0.032788541075985965) * dVar19 +
                   0.48383612272381005) * dVar20 * dVar20 -
                  (-3.638676997039505e-18 -
                  (((((dVar19 * -0.00031275416837512086 + 0.000881081882437654) * dVar19 -
                     0.0036845201678113826) * dVar19 + 0.01797067508118204) * dVar19 -
                   0.1475877229945939) +
                  ((((dVar19 * 0.0003355291926355191 - 0.0005385953053567405) * dVar19 +
                    0.0022596478090061247) * dVar19 - 0.010314224129834144) * dVar19 +
                  0.06462494023913339) * dVar20) * dVar19)) - 0.12148629053584961) + dVar11;
        goto switchD_41f22e78_default;
      }
      dVar11 = 0.0;
      dVar20 = 2.0 - dVar20;
    }
    dVar19 = dVar20 * dVar20;
    dVar11 = (((((((dVar19 * 4.4864094961891516e-05 + 0.00010801156724758394) * dVar19 +
                  0.0005100697921535113) * dVar19 + 0.0028905138367341563) * dVar19 +
                0.020580808432516733) * dVar19 + 0.3224670334241136) * dVar19 +
              (((((dVar19 * 2.5214456545125733e-05 + 0.00022086279071390839) * dVar19 +
                 0.0011927076318336207) * dVar19 + 0.007385550860814029) * dVar19 +
               0.06735230105312927) * dVar19 + 0.07721566490153287) * dVar20) - dVar20 * 0.5) +
             dVar11;
  }
switchD_41f22e78_default:
  if ((longlong)in_d0 < 0) {
LAB_41f22a92:
    return SUB84(unaff_d10 - dVar11,0);
  }
LAB_41f22a0e:
  return SUB84(dVar11,0);
}



/* FUNCTION logf64 @ 41f23078 */

double logf64(double __x)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  if (uVar2 + 0xc0120000 < 0x30900) {
    if (__x == 1.0) {
      dVar10 = 0.0;
    }
    else {
      dVar6 = __x - 1.0;
      dVar11 = dVar6 * dVar6;
      dVar7 = (dVar6 + dVar6 * 134217728.0) - dVar6 * 134217728.0;
      dVar8 = dVar6 * dVar11;
      dVar9 = dVar7 * dVar7 * -0.5;
      dVar10 = dVar6 + dVar9;
      dVar10 = dVar10 + (dVar6 - dVar10) + dVar9 + (dVar6 - dVar7) * -0.5 * (dVar6 + dVar7) +
                        (dVar6 * -0.24999999999998432 + 0.3333333333333352 +
                         dVar11 * 0.19999999999320328 +
                        (dVar6 * 0.14285715076560868 + -0.16666666669929706 +
                         dVar11 * -0.12499997863982555 +
                        (dVar6 * -0.10000486757818193 + 0.11110712032936046 +
                         dVar11 * 0.09181994006195467 + dVar8 * -0.08328363062289341) * dVar8) *
                        dVar8) * dVar8;
    }
  }
  else {
    uVar4 = uVar2 >> 0x10;
    if (0x7fdf < uVar4 - 0x10) {
      if (uVar2 * 2 + (uint)CARRY4(SUB84(__x,0),SUB84(__x,0)) == 0 &&
          ((ulonglong)__x & 0x7fffffff) == 0) {
        uVar5 = FUN_41f40188(1);
        return (double)CONCAT44(extraout_s1_00,uVar5);
      }
      if (__x == INFINITY) {
        return INFINITY;
      }
      if (((int)(uVar4 << 0x10) < 0) || ((~uVar4 & 0x7ff0) == 0)) {
        uVar5 = FUN_41f401bc();
        return (double)CONCAT44(extraout_s1,uVar5);
      }
      __x = (double)CONCAT44((int)((ulonglong)(__x * 4503599627370496.0) >> 0x20) + -0x3400000,
                             SUB84(__x * 4503599627370496.0,0));
    }
    iVar3 = (int)((ulonglong)__x >> 0x20);
    uVar2 = iVar3 + 0xc01a0000;
    uVar4 = (uVar2 & 0xfffff) >> 0xd;
    iVar1 = uVar4 * 0x10;
    dVar9 = (double)VectorSignedToFloat((int)uVar2 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = *(double *)(&DAT_41f61060 + iVar1) + dVar9 * 0.6931471805598903;
    dVar7 = (((double)CONCAT44(iVar3 - (uVar2 & 0xfff00000),SUB84(__x,0)) -
             (double)(&DAT_41f60fc8)[(uVar4 + 0x89) * 2]) - *(double *)(&DAT_41f61860 + iVar1)) *
            *(double *)(&DAT_41f61058 + iVar1);
    dVar10 = dVar7 + dVar6;
    dVar8 = dVar7 * dVar7;
    dVar10 = (dVar6 - dVar10) + dVar7 + dVar9 * 5.497923018708371e-14 + dVar8 * -0.5000000000000001
             + (dVar7 * -0.2499999999622955 + 0.33333333331825593 +
               (dVar7 * -0.16667054827627667 + 0.20000304511814496) * dVar8) * dVar7 * dVar8 +
             dVar10;
  }
  return dVar10;
}



/* FUNCTION __log10_finite @ 41f23298 */

undefined4 __log10_finite(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  double in_d0;
  double dVar5;
  double dVar6;
  undefined8 local_20;
  
  local_20._4_4_ = (uint)((ulonglong)in_d0 >> 0x20);
  if ((int)local_20._4_4_ < 0x100000) {
    local_20._0_4_ = SUB84(in_d0,0);
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && (int)local_20 == 0) {
      return SUB84(-18014398509481984.0 / ABS(in_d0),0);
    }
    if ((longlong)in_d0 < 0) {
      return SUB84((in_d0 - in_d0) / (in_d0 - in_d0),0);
    }
    iVar3 = -0x36;
    local_20._4_4_ = (uint)((ulonglong)(in_d0 * 18014398509481984.0) >> 0x20);
    uVar2 = local_20._4_4_;
    local_20 = in_d0 * 18014398509481984.0;
  }
  else {
    iVar3 = 0;
    uVar2 = local_20._4_4_;
    local_20 = in_d0;
  }
  if ((int)uVar2 < 0x7ff00000) {
    iVar3 = ((int)uVar2 >> 0x14) + -0x3ff + iVar3;
    iVar1 = iVar3 >> 0x1f;
    dVar6 = (double)VectorSignedToFloat(iVar3 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = logf64((double)CONCAT44(uVar2 & 0xfffff | (iVar1 + 0x3ff) * 0x100000,(int)local_20));
    uVar4 = SUB84(dVar5 * 0.4342944819032518 + dVar6 * 3.694239077158931e-13 +
                  dVar6 * 0.30102999566361177,0);
  }
  else {
    uVar4 = SUB84(local_20 + local_20,0);
  }
  return uVar4;
}



/* FUNCTION pow @ 41f23380 */

/* WARNING: Type propagation algorithm not settling */

double pow(double __x,double __y)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  uVar11 = SUB84(__y,0);
  uVar12 = (uint)((ulonglong)__y >> 0x20);
  uVar6 = (uint)((ulonglong)__x >> 0x20);
  uVar7 = SUB84(__x,0);
  uVar4 = uVar6 >> 0x14;
  uVar9 = uVar12 >> 0x14;
  dVar13 = __x;
  if ((uVar4 - 1 < 0x7fe) && ((uVar9 & 0x7ff) - 0x3be < 0x80)) {
    iVar3 = 0;
  }
  else {
    iVar1 = uVar11 * 2;
    iVar3 = uVar12 * 2 + (uint)CARRY4(uVar11,uVar11);
    uVar8 = iVar3 + -1 + (uint)(iVar1 != 0);
    bVar10 = uVar8 < 0xffe00000;
    if (uVar8 == 0xffdfffff) {
      bVar10 = iVar1 != 0;
    }
    if (!bVar10) {
      if ((iVar1 == 0 && iVar3 == 0) || (dVar13 = __y, __x == 1.0)) {
        uVar4 = ((uint)((ulonglong)dVar13 >> 0x20) ^ 0x80000) * 2 +
                (uint)CARRY4(SUB84(dVar13,0),SUB84(dVar13,0));
        bVar10 = uVar4 < 0xfff00001;
        if (uVar4 == 0xfff00000) {
          bVar10 = ((ulonglong)dVar13 & 0x7fffffff) == 0;
        }
        if (bVar10) {
          return 1.0;
        }
      }
      else {
        uVar4 = uVar6 * 2 + (uint)CARRY4(uVar7,uVar7);
        bVar10 = uVar4 < 0xffe00001;
        if (uVar4 == 0xffe00000) {
          bVar10 = uVar7 * 2 == 0;
        }
        if (bVar10 && (iVar3 == -0x200000 && iVar1 == 0)) {
          if (uVar4 == 0x7fe00000 && uVar7 * 2 == 0) {
            return 1.0;
          }
          if ((uint)(0x7fdfffff < uVar4) == -((int)~uVar12 >> 0x1f)) {
            return __y * __y;
          }
          return 0.0;
        }
      }
LAB_41f237e4:
      return __y + __x;
    }
    iVar1 = uVar7 * 2;
    iVar3 = uVar6 * 2 + (uint)CARRY4(uVar7,uVar7);
    uVar6 = iVar3 + -1 + (uint)(iVar1 != 0);
    bVar10 = uVar6 < 0xffe00000;
    if (uVar6 == 0xffdfffff) {
      bVar10 = iVar1 != 0;
    }
    if (!bVar10) {
      dVar13 = __x * __x;
      if (((longlong)__x < 0) && ((uVar9 & 0x7ff) - 0x3ff < 0x35)) {
        iVar2 = -(uVar9 & 0x7ff);
        uVar6 = iVar2 + 0x433;
        uVar4 = uVar12 & ~(-1 << (uVar6 & 0xff) | -1 << (iVar2 + 0x413U & 0xff) |
                          0xffffffffU >> (0x20 - uVar6 & 0xff));
        if ((uVar4 == 0 && (uVar11 & ~(-1 << (uVar6 & 0xff))) == 0) &&
           (uVar6 = (uVar11 >> (uVar6 & 0xff) | uVar12 << (0x20 - uVar6 & 0xff) |
                    uVar12 >> (iVar2 + 0x413U & 0xff)) & 1, uVar4 = -(uint)(2 < uVar6), uVar6 == 1))
        {
          dVar13 = -dVar13;
          uVar5 = 1;
          goto LAB_41f23888;
        }
      }
      uVar5 = 0;
LAB_41f23888:
      if (iVar1 == 0 && iVar3 == 0) {
        if ((longlong)__y < 0) {
          uVar5 = FUN_41f40188(uVar5,uVar4);
          dVar13 = (double)CONCAT44(extraout_s1_03,uVar5);
        }
      }
      else if ((longlong)__y < 0) {
        dVar13 = 1.0 / dVar13;
      }
      return dVar13;
    }
    uVar6 = uVar9 & 0x7ff;
    if ((longlong)__x < 0) {
      if (uVar6 < 0x3ff) {
LAB_41f23784:
        uVar5 = FUN_41f401bc();
        return (double)CONCAT44(extraout_s1_01,uVar5);
      }
      if (uVar6 < 0x434) {
        iVar3 = -uVar6;
        uVar7 = iVar3 + 0x433;
        if ((uVar11 & ~(-1 << (uVar7 & 0xff))) != 0 ||
            (uVar12 & ~(-1 << (uVar7 & 0xff) | -1 << (iVar3 + 0x413U & 0xff) |
                       0xffffffffU >> (0x20 - uVar7 & 0xff))) != 0) goto LAB_41f23784;
        iVar3 = ((uVar11 >> (uVar7 & 0xff) | uVar12 << (0x20 - uVar7 & 0xff) |
                 uVar12 >> (iVar3 + 0x413U & 0xff)) & 1) << 0x12;
      }
      else {
        iVar3 = 0;
      }
      uVar4 = uVar4 & 0x7ff;
      dVar13 = ABS(__x);
    }
    else {
      iVar3 = 0;
    }
    uVar7 = (uint)((ulonglong)dVar13 >> 0x20);
    if (0x7f < uVar6 - 0x3be) {
      if (dVar13 == 1.0) {
        return 1.0;
      }
      if (uVar6 < 0x3be) {
        bVar10 = uVar7 < 0x3ff00001;
        __x = 1.0;
        if (uVar7 == 0x3ff00000) {
          bVar10 = SUB84(dVar13,0) == 0;
        }
        if (bVar10) {
          return 1.0 - __y;
        }
        goto LAB_41f237e4;
      }
      bVar10 = uVar7 < 0x3ff00001;
      if (uVar7 == 0x3ff00000) {
        bVar10 = SUB84(dVar13,0) == 0;
      }
      iVar3 = 0;
      if (bVar10 == uVar9 < 0x800) goto LAB_41f237ce;
      goto LAB_41f23632;
    }
    if (uVar4 == 0) {
      dVar13 = (double)CONCAT44(((uint)((ulonglong)(__x * 4503599627370496.0) >> 0x20) & 0x7fffffff)
                                + 0xfcc00000,SUB84(__x * 4503599627370496.0,0));
    }
  }
  uVar4 = (uint)((longlong)dVar13 + 0xc0196aab00000000U >> 0x20);
  iVar2 = (int)((ulonglong)dVar13 >> 0x20) - (uVar4 & 0xfff00000);
  dVar14 = (double)((ulonglong)(iVar2 + (uint)(0x7fffffff < SUB84(dVar13,0))) << 0x20);
  iVar1 = ((uVar4 & 0xfffff) >> 0xd) * 0x20;
  dVar20 = (double)VectorSignedToFloat((int)uVar4 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
  dVar18 = *(double *)(&DAT_41f62930 + iVar1) * dVar14 - 1.0;
  dVar17 = ((double)CONCAT44(iVar2,SUB84(dVar13,0)) - dVar14) * *(double *)(&DAT_41f62930 + iVar1);
  dVar14 = *(double *)(&DAT_41f62940 + iVar1) + dVar20 * 0.6931471805598903;
  dVar13 = dVar18 + dVar17;
  dVar16 = dVar13 + dVar14;
  dVar21 = dVar13 * dVar13 * -0.5;
  dVar19 = dVar18 * dVar18 * -0.5;
  dVar15 = dVar16 + dVar19;
  dVar13 = *(double *)(&DAT_41f62948 + iVar1) + dVar20 * 5.497923018708371e-14 +
           (dVar14 - dVar16) + dVar13 + (dVar13 * -0.5 + dVar18 * -0.5) * dVar17 +
           (dVar16 - dVar15) + dVar19 +
           (dVar13 * 0.5000000000000007 + -0.6666666666666679 +
           (dVar13 * -0.6666666663487739 + 0.7999999995323976 +
           (dVar13 * 1.0000415263675542 + -1.142909628459501) * dVar21) * dVar21) * dVar13 * dVar21;
  dVar16 = dVar15 + dVar13;
  dVar17 = (double)(((ulonglong)dVar16 & 0xffffffff00000000) +
                   (ulonglong)(SUB84(dVar16,0) & 0xf8000000));
  dVar14 = dVar17 * (double)((ulonglong)__y & 0xfffffffff8000000);
  uVar4 = ((uint)((ulonglong)dVar14 >> 0x20) & 0x7fffffff) >> 0x14;
  if (0x3e < uVar4 - 0x3c9) {
    if ((int)(uVar4 - 0x3c9) < 0) {
      if (iVar3 == 0) {
        return dVar14 + 1.0;
      }
      return -(dVar14 + 1.0);
    }
    if (0x408 < uVar4) {
      if ((longlong)dVar14 < 0) {
LAB_41f237ce:
        uVar5 = FUN_41f40154(iVar3);
        return (double)CONCAT44(extraout_s1_02,uVar5);
      }
LAB_41f23632:
      uVar5 = FUN_41f40178();
      return (double)CONCAT44(extraout_s1,uVar5);
    }
    uVar4 = 0;
  }
  dVar18 = dVar14 * 184.6649652337873 + 6755399441055744.0;
  iVar1 = (SUB84(dVar18,0) & 0x7f) * 0x10;
  uVar5 = *(undefined4 *)(&DAT_41f607d0 + iVar1);
  iVar3 = *(int *)(&DAT_41f607d4 + iVar1) + (SUB84(dVar18,0) + iVar3) * 0x2000;
  dVar13 = (__y - (double)((ulonglong)__y & 0xfffffffff8000000)) * dVar17 +
           ((dVar15 - dVar16) + dVar13 + (dVar16 - dVar17)) * __y +
           dVar14 + (dVar18 - 6755399441055744.0) * -0.005415212348111709 +
           (dVar18 - 6755399441055744.0) * -1.2864023111638346e-14;
  dVar14 = dVar13 * dVar13;
  dVar13 = dVar13 + *(double *)(&DAT_41f607c8 + iVar1) +
           (dVar13 * 0.16666666666665886 + 0.49999999999996786) * dVar14 +
           (dVar13 * 0.008333335853059549 + 0.0416666808410674) * dVar14 * dVar14;
  if (uVar4 != 0) {
    return (double)CONCAT44(iVar3,uVar5) + dVar13 * (double)CONCAT44(iVar3,uVar5);
  }
  if (((ulonglong)dVar18 & 0x80000000) == 0) {
    dVar14 = (double)VectorAdd(CONCAT44(iVar3,uVar5),0xc0f0000000000000,8);
    uVar5 = FUN_41f401e8(SUB84((dVar14 + dVar13 * dVar14) * 5.486124068793689e+303,0));
    return (double)CONCAT44(extraout_s1_04,uVar5);
  }
  dVar15 = (double)CONCAT44(iVar3 + 0x3fe00000U,uVar5);
  dVar14 = dVar15 + dVar13 * dVar15;
  if (ABS(dVar14) < 1.0) {
    dVar16 = -1.0;
    if (0.0 <= dVar14) {
      dVar16 = 1.0;
    }
    dVar14 = ((dVar16 - (dVar14 + dVar16)) + dVar14 + (dVar15 - dVar14) + dVar13 * dVar15 +
             dVar14 + dVar16) - dVar16;
    if (dVar14 == 0.0) {
      dVar14 = (double)((ulonglong)(iVar3 + 0x3fe00000U & 0x80000000) << 0x20);
    }
  }
  uVar5 = FUN_41f401d8(SUB84(dVar14 * 2.2250738585072014e-308,0));
  return (double)CONCAT44(extraout_s1_00,uVar5);
}



/* FUNCTION __remainder_finite @ 41f23990 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f23b64 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __remainder_finite(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  uint in_fpscr;
  double in_d0;
  double in_d1;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint uStack_3c;
  
  uVar4 = (uint)((ulonglong)in_d1 >> 0x20);
  iVar6 = SUB84(in_d1,0);
  uStack_3c = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uStack_3c & 0x7fffffff;
  uVar1 = uVar4 & 0x7fffffff;
  bVar8 = SBORROW4(uVar2,0x7fdfffff);
  iVar3 = uVar2 + 0x80200001;
  bVar7 = uVar2 == 0x7fdfffff;
  if (uVar2 < 0x7fe00000) {
    bVar8 = SBORROW4(uVar1,0x7fefffff);
    iVar3 = uVar1 + 0x80100001;
    bVar7 = uVar1 == 0x7fefffff;
  }
  if (bVar7 || iVar3 < 0 != bVar8) {
    if (0x34fffff < uVar1) {
      if ((in_fpscr & 0xc00000) != 0) {
        in_fpscr = in_fpscr & 0xff3fffff;
      }
      dVar12 = in_d0;
      if ((int)(uVar2 + 0x100000) < (int)uVar1) goto LAB_41f23ade;
      if ((int)uVar1 < (int)(uVar2 + 0xfeb00001)) {
        dVar15 = (double)(((ulonglong)uVar1 << 0x20) + ((ulonglong)in_d1 & 0xffffffff));
        iVar6 = (uVar4 & 0x7ff00000) + 0x1400000;
        uVar2 = uVar2 - iVar6 >> 0x14;
        iVar3 = uVar2 * 0x100000;
        dVar11 = 1.0 / dVar15;
        dVar14 = dVar15 - (double)((ulonglong)uVar1 << 0x20);
        iVar10 = (int)((ulonglong)dVar14 >> 0x20);
        iVar9 = (int)((ulonglong)dVar11 >> 0x20);
        if (!(uVar2 == 0 || iVar3 < 0)) {
          do {
            dVar11 = (double)CONCAT44(iVar9 - iVar3,SUB84(dVar11,0));
            iVar5 = iVar10;
            if (iVar10 != 0) {
              iVar5 = iVar10 + iVar3;
            }
            dVar14 = (double)CONCAT44(iVar5,SUB84(dVar14,0));
            dVar13 = (dVar12 * dVar11 + 6755399441055744.0) - 6755399441055744.0;
            dVar12 = (dVar12 - dVar13 * (double)((ulonglong)(uVar1 + iVar3) << 0x20)) -
                     dVar13 * dVar14;
            iVar3 = ((uint)((ulonglong)dVar12 >> 0x20) & 0x7ff00000) - iVar6;
          } while (0 < iVar3);
        }
        dVar11 = dVar12 * (double)CONCAT44(iVar9,SUB84(dVar11,0));
        dVar14 = (double)CONCAT44(iVar10,SUB84(dVar14,0));
        dVar13 = (dVar11 + 6755399441055744.0) - 6755399441055744.0;
        dVar16 = dVar15 * 0.5;
        dVar12 = (dVar12 - (double)((ulonglong)uVar1 << 0x20) * dVar13) - dVar14 * dVar13;
        dVar17 = ABS(dVar12);
        uVar2 = in_fpscr & 0xfffffff | (uint)(dVar17 < dVar16) << 0x1f |
                (uint)(dVar17 == dVar16) << 0x1e | (uint)(dVar16 <= dVar17) << 0x1d;
        if ((int)uVar2 < 0) {
          if (dVar12 == 0.0) {
            if (in_d0 <= 0.0) {
              dVar12 = 0.0;
            }
            else {
              dVar12 = 0.0;
            }
          }
          goto LAB_41f23ade;
        }
        if ((bool)((byte)(uVar2 >> 0x1e) & 1) || (NAN(dVar17) || NAN(dVar16))) {
          dVar11 = (dVar12 / dVar15 + 6755399441055744.0) - 6755399441055744.0;
          dVar12 = (dVar12 - (double)((ulonglong)uVar1 << 0x20) * dVar11) - dVar14 * dVar11;
          goto LAB_41f23ade;
        }
        if (-1 < (int)(in_fpscr & 0xfffffff | (uint)(dVar11 < dVar13) << 0x1f |
                       (uint)(dVar11 == dVar13) << 0x1e | (uint)(dVar13 <= dVar11) << 0x1d))
        goto LAB_41f23ac0;
      }
      else {
        dVar15 = (double)(((ulonglong)uVar1 << 0x20) + ((ulonglong)in_d1 & 0xffffffff));
        dVar14 = in_d0 / dVar15;
        dVar11 = (dVar14 + 6755399441055744.0) - 6755399441055744.0;
        dVar12 = (in_d0 - (double)((ulonglong)uVar1 << 0x20) * dVar11) -
                 (dVar15 - (double)((ulonglong)uVar1 << 0x20)) * dVar11;
        if (dVar11 - dVar14 != 0.5 && dVar11 - dVar14 != -0.5) {
          if (dVar12 == 0.0) {
            if (in_d0 <= 0.0) {
              dVar12 = 0.0;
            }
            else {
              dVar12 = 0.0;
            }
          }
          goto LAB_41f23ade;
        }
        if (ABS(dVar12) <= dVar15 * 0.5) goto LAB_41f23ade;
        if (dVar11 < dVar14) {
LAB_41f23ac0:
          dVar12 = dVar12 - dVar15;
          goto LAB_41f23ade;
        }
      }
      dVar12 = dVar12 + dVar15;
      goto LAB_41f23ade;
    }
    if (iVar6 != 0 || ((ulonglong)in_d1 & 0x7fffffff00000000) != 0) {
      __remainder_finite();
      dVar12 = in_d0 * 3.402823669209385e+38;
      __remainder_finite(SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20),
                         SUB84(ABS(in_d1) * 3.402823669209385e+38,0));
      return SUB84(dVar12 * 2.938735877055719e-39,0);
    }
  }
  else if ((uStack_3c & 0x7ff00000) == 0x7fe00000) {
    if (0x7fefffff < uVar1) goto LAB_41f239e4;
    if ((((ulonglong)in_d1 & 0x7fffffff00000000) != 0) || (iVar6 != 0)) {
      dVar11 = ABS((double)(((ulonglong)uVar4 << 0x20) + ((ulonglong)in_d1 & 0xffffffff)));
      dVar12 = in_d0 * 0.5;
      __remainder_finite(SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20),SUB84(dVar11,0));
      dVar12 = dVar12 + dVar12;
      dVar14 = ABS(dVar12);
      if (ABS(dVar14 - dVar11) < dVar14) {
        if (dVar11 == dVar14) {
          dVar12 = in_d0 * 0.0;
        }
        else if (0.0 < dVar12) {
          dVar12 = dVar12 - dVar11;
        }
        else {
          dVar12 = dVar12 + dVar11;
        }
      }
      goto LAB_41f23ade;
    }
  }
  else if (((ulonglong)in_d1 & 0x7fffffff00000000) == 0) {
    if ((iVar6 != 0) && (uVar2 < 0x7ff00000)) {
      return SUB84(in_d0,0);
    }
  }
  else {
LAB_41f239e4:
    bVar8 = SBORROW4(uVar1,0x7ff00000);
    iVar3 = uVar1 + 0x80100000;
    bVar7 = uVar1 == 0x7ff00000;
    if (uVar1 < 0x7ff00001) {
      bVar8 = SBORROW4(uVar2,0x7fefffff);
      iVar3 = uVar2 + 0x80100001;
      bVar7 = uVar2 == 0x7fefffff;
    }
    if ((bVar7 || iVar3 < 0 != bVar8) && ((uVar1 != 0x7ff00000 || (iVar6 == 0)))) {
      return SUB84(in_d0,0);
    }
  }
  dVar12 = in_d0 * (double)(((ulonglong)uVar4 << 0x20) + ((ulonglong)in_d1 & 0xffffffff));
  dVar12 = dVar12 / dVar12;
LAB_41f23ade:
  return SUB84(dVar12,0);
}



/* FUNCTION __scalb_finite @ 41f23db0 */

undefined4 __scalb_finite(void)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  uint in_fpscr;
  undefined4 uVar2;
  double in_d0;
  double in_d1;
  double dVar3;
  
  if (!NAN(in_d0)) {
    dVar3 = ABS(in_d1);
    if (dVar3 < 1.79769313486232e+308) {
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar3 < 2147483648.0) << 0x1f;
      if (SUB41(uVar1 >> 0x1f,0) != NAN(dVar3)) {
        dVar3 = (double)VectorSignedToFloat((int)(longlong)in_d1,(byte)(uVar1 >> 0x16) & 3);
        if (dVar3 == in_d1) {
          uVar2 = FUN_41f2d838((int)(longlong)in_d1);
          return uVar2;
        }
      }
      dVar3 = rintl(in_d1);
      if (dVar3 != in_d1) {
        return SUB84((in_d1 - in_d1) / (in_d1 - in_d1),0);
      }
      if (in_d1 <= 65000.0) {
        uVar2 = FUN_41f2d838(0xffff0218,extraout_r1,extraout_r2,in_r3);
        return uVar2;
      }
      uVar2 = FUN_41f2d838(65000,extraout_r1,extraout_r2,in_r3);
      return uVar2;
    }
    if (in_d1 <= 0.0) {
      if (in_d0 == 0.0) {
        return SUB84(in_d0,0);
      }
      return SUB84(-in_d0 / in_d1,0);
    }
  }
  return SUB84(in_d0 * in_d1,0);
}



/* FUNCTION __sinh_finite @ 41f23e40 */

undefined4 __sinh_finite(void)

{
  uint uVar1;
  bool bVar2;
  double in_d0;
  double dVar3;
  double dVar4;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    return SUB84(in_d0 + in_d0,0);
  }
  dVar4 = -0.5;
  if (-1 < (longlong)in_d0) {
    dVar4 = 0.5;
  }
  if (uVar1 < 0x40360000) {
    if (uVar1 < 0x3e300000) {
      if (in_d0 + 1e+307 <= 1.0) {
        dVar3 = expm1f64(ABS(in_d0));
        goto LAB_41f23f32;
      }
    }
    else {
      dVar3 = expm1f64(ABS(in_d0));
      if (uVar1 < 0x3ff00000) {
LAB_41f23f32:
        return SUB84(((dVar3 + dVar3) - (dVar3 * dVar3) / (dVar3 + 1.0)) * dVar4,0);
      }
      in_d0 = (dVar3 / (dVar3 + 1.0) + dVar3) * dVar4;
    }
  }
  else {
    if (0x40862e41 < uVar1) {
      if (0x408633cd < uVar1) {
        bVar2 = SUB84(in_d0,0) == 0x8fb9f87d;
        if (SUB84(in_d0,0) < 0x8fb9f87e) {
          bVar2 = uVar1 == 0x408633ce;
        }
        if (!bVar2) {
          return SUB84(in_d0 * 1e+307,0);
        }
      }
      dVar3 = expf64(ABS(in_d0) * 0.5);
      return SUB84(dVar4 * dVar3 * dVar3,0);
    }
    dVar3 = expf64(ABS(in_d0));
    in_d0 = dVar3 * dVar4;
  }
  return SUB84(in_d0,0);
}



/* FUNCTION __sqrt_finite @ 41f23fa0 */

undefined4 __sqrt_finite(void)

{
  double in_d0;
  
  return SUB84(SQRT(in_d0),0);
}



/* FUNCTION FUN_41f23fa8 @ 41f23fa8 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f24122 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_41f23fa8(int *param_1)

{
  double dVar1;
  uint in_fpscr;
  uint uVar2;
  undefined4 uVar3;
  double in_d0;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  int local_44;
  double local_40;
  
  uVar2 = in_fpscr & 0xfffffff;
  if ((int)(uVar2 | (uint)(in_d0 < 0.5) << 0x1f | (uint)(in_d0 == 0.5) << 0x1e |
           (uint)(0.5 <= in_d0) << 0x1d) < 0) {
    *param_1 = 0;
    __lgamma_r_finite(SUB84(in_d0 + 1.0,0),&local_40);
    dVar7 = expf64(in_d0 + 1.0);
    return SUB84(dVar7 / in_d0,0);
  }
  if (1.5 < in_d0) {
    if ((int)(uVar2 | (uint)(in_d0 < 6.5) << 0x1f | (uint)(in_d0 == 6.5) << 0x1e |
             (uint)(6.5 <= in_d0) << 0x1d) < 0) {
      *param_1 = 0;
      dVar7 = ceil(in_d0 - 1.5);
      uVar8 = (undefined4)((ulonglong)dVar7 >> 0x20);
      uVar3 = SUB84(in_d0 - dVar7,0);
      FUN_41f2db98(uVar3,uVar8,0,(int)(longlong)dVar7,&local_40);
      __lgamma_r_finite(uVar3,&local_44);
      dVar7 = expf64((double)CONCAT44(uVar8,uVar3));
      return SUB84((local_40 + 1.0) * (double)CONCAT44(uVar8,uVar3) * dVar7,0);
    }
    local_40 = 0.0;
    uVar2 = uVar2 | (uint)(in_d0 < 12.0) << 0x1f | (uint)(in_d0 == 12.0) << 0x1e |
            (uint)(12.0 <= in_d0) << 0x1d;
    if ((int)uVar2 < 0) {
      dVar5 = ceil(12.0 - in_d0);
      dVar7 = in_d0 + dVar5;
      dVar9 = dVar7 - dVar5;
      dVar10 = in_d0 - dVar9;
      FUN_41f2db98(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20),SUB84(dVar10,0),
                   (int)(longlong)dVar5,&local_40);
    }
    else {
      dVar9 = 1.0;
      dVar10 = 0.0;
      dVar7 = in_d0;
    }
    dVar1 = local_40;
    dVar4 = roundl(dVar7);
    dVar5 = frexpl(dVar7,&local_44);
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar5 < 0.7071067811865476) << 0x1f |
            (uint)(dVar5 == 0.7071067811865476) << 0x1e |
            (uint)(0.7071067811865476 <= dVar5) << 0x1d;
    if ((int)uVar2 < 0) {
      dVar5 = dVar5 + dVar5;
      local_44 = local_44 + -1;
    }
    *param_1 = local_44 * (int)(longlong)dVar4;
    dVar5 = pow(dVar5,dVar7);
    dVar6 = (double)VectorSignedToFloat(local_44,(byte)(uVar2 >> 0x16) & 3);
    dVar4 = exp2(dVar6 * (dVar7 - dVar4));
    dVar6 = expf64(-dVar7);
    dVar9 = (dVar5 * dVar4 * dVar6 * SQRT(6.283185307179586 / dVar7)) / dVar9;
    dVar5 = logf64(dVar7);
    dVar4 = dVar7 * dVar7;
    dVar7 = expm1f64((dVar5 * dVar10 - dVar1) +
                     (((((-0.0019175269175269176 / dVar4 + 0.0008417508417508417) / dVar4 -
                        0.0005952380952380953) / dVar4 + 0.0007936507936507937) / dVar4 -
                      0.002777777777777778) / dVar4 + 0.08333333333333333) / dVar7);
    return SUB84(dVar9 + dVar9 * dVar7,0);
  }
  *param_1 = 0;
  __lgamma_r_finite(&local_40);
  dVar7 = expf64(in_d0);
  return SUB84(dVar7,0);
}



/* FUNCTION __gamma_r_finite @ 41f24208 */

undefined4 __gamma_r_finite(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  double in_d0;
  double dVar3;
  double dVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  uint uVar5;
  double dVar6;
  int local_34;
  undefined4 local_30 [2];
  
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20);
  if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && SUB84(in_d0,0) == 0) {
    *param_1 = 0;
    return SUB84(1.0 / in_d0,0);
  }
  if ((longlong)in_d0 < 0) {
    if ((uVar5 < 0xfff00000) && (dVar3 = rintl(in_d0), dVar3 == in_d0)) {
      *param_1 = 0;
      dVar3 = (in_d0 - in_d0) / (in_d0 - in_d0);
      goto LAB_41f24318;
    }
    if (SUB84(in_d0,0) == 0 && uVar5 == 0xfff00000) {
      dVar3 = in_d0 - in_d0;
      *param_1 = 0;
      goto LAB_41f24318;
    }
  }
  if ((~uVar5 & 0x7ff00000) == 0) {
    dVar3 = in_d0 + in_d0;
    *param_1 = 0;
  }
  else if (NAN(in_d0)) {
    if (0.0 < in_d0) {
      *param_1 = 0;
      FUN_41f23fa8(local_30);
      uVar2 = FUN_41f2d838(local_30[0]);
      dVar3 = (double)CONCAT44(extraout_s1,uVar2);
      dVar4 = ABS(dVar3);
    }
    else if (-5.551115123125783e-17 <= in_d0) {
      *param_1 = 0;
      dVar3 = 1.0 / in_d0;
      dVar4 = ABS(dVar3);
    }
    else {
      dVar3 = truncf32x(in_d0);
      dVar4 = truncf32x(dVar3 * 0.5);
      if (dVar4 + dVar4 == dVar3) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
      *param_1 = iVar1;
      if (-184.0 < in_d0) {
        dVar3 = dVar3 - in_d0;
        if (0.5 < dVar3) {
          dVar3 = 1.0 - dVar3;
        }
        if (dVar3 <= 0.25) {
          dVar3 = sin(dVar3 * 3.141592653589793);
        }
        else {
          dVar3 = cosf32x((0.5 - dVar3) * 3.141592653589793);
        }
        uVar2 = FUN_41f23fa8(SUB84(-in_d0,0),&local_34);
        uVar2 = FUN_41f2d838(SUB84(3.141592653589793 /
                                   (-in_d0 * dVar3 * (double)CONCAT44(extraout_s1_00,uVar2)),0),
                             -local_34);
        dVar3 = (double)CONCAT44(extraout_s1_01,uVar2);
        dVar4 = ABS(dVar3);
      }
      else {
        dVar3 = 0.0;
        dVar4 = dVar3;
      }
    }
    dVar6 = 1.79769313486232e+308;
    if ((dVar4 <= 1.79769313486232e+308) || (in_d0 == 0.0)) {
      if (dVar3 == 0.0) {
        if (-1 < *param_1) {
          dVar4 = 2.2250738585072014e-308;
          if ((longlong)dVar3 < 0) {
            dVar4 = -2.2250738585072014e-308;
          }
          return SUB84(dVar4 * 2.2250738585072014e-308,0);
        }
        dVar4 = 2.2250738585072014e-308;
        if ((longlong)dVar3 < 0) {
          dVar4 = -2.2250738585072014e-308;
        }
        dVar3 = -(-dVar4 * 2.2250738585072014e-308);
      }
    }
    else if (*param_1 < 0) {
      if ((longlong)dVar3 < 0) {
        dVar6 = -1.79769313486232e+308;
      }
      dVar3 = -(-dVar6 * 1.79769313486232e+308);
    }
    else {
      if ((longlong)dVar3 < 0) {
        dVar6 = -1.79769313486232e+308;
      }
      dVar3 = dVar6 * 1.79769313486232e+308;
    }
  }
  else {
    *param_1 = 0;
    dVar3 = 0.0;
  }
LAB_41f24318:
  return SUB84(dVar3,0);
}



/* FUNCTION FUN_41f244e0 @ 41f244e0 */

int FUN_41f244e0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_2 & 0x7fffffff;
  if ((param_2 & 0x7ff00000) != 0) {
    if (uVar1 < 0x7ff00000) {
      return ((int)uVar1 >> 0x14) + -0x3ff;
    }
    return 0x7fffffff;
  }
  if (uVar1 == 0 && param_1 == 0) {
    return -0x7fffffff;
  }
  if (uVar1 != 0) {
    iVar3 = param_2 * 0x800;
    iVar2 = -0x3fe;
    if (iVar3 < 1) {
      return -0x3fe;
    }
    do {
      iVar3 = iVar3 * 2;
      iVar2 = iVar2 + -1;
    } while (0 < iVar3);
    return iVar2;
  }
  iVar2 = -0x413;
  if (param_1 < 1) {
    return -0x413;
  }
  do {
    param_1 = param_1 * 2;
    iVar2 = iVar2 + -1;
  } while (0 < param_1);
  return iVar2;
}



/* FUNCTION asinhl @ 41f24550 */

double asinhl(double __x)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double dVar3;
  
  uVar1 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (uVar1 < 0x3e300000) {
    if (1.0 < __x + 1e+300) {
      return __x;
    }
  }
  else {
    if (0x41b00000 < uVar1) {
      if (0x7fefffff < uVar1) {
        return __x + __x;
      }
      dVar3 = logf64(ABS(__x));
      dVar3 = dVar3 + 0.6931471805599453;
      goto LAB_41f245a8;
    }
    dVar3 = ABS(__x);
    if (0x40000000 < uVar1) {
      dVar3 = logf64(1.0 / (SQRT(__x * __x + 1.0) + dVar3) + dVar3 + dVar3);
      goto LAB_41f245a8;
    }
  }
  uVar2 = FUN_41f26da0(SUB84((__x * __x) / (SQRT(__x * __x + 1.0) + 1.0) + ABS(__x),0));
  dVar3 = (double)CONCAT44(extraout_s1,uVar2);
LAB_41f245a8:
  dVar3 = ABS(dVar3);
  if ((longlong)__x < 0) {
    dVar3 = -dVar3;
  }
  return dVar3;
}



/* FUNCTION FUN_41f24658 @ 41f24658 */

void FUN_41f24658(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *local_428;
  undefined4 *local_420;
  double local_418;
  double local_410;
  undefined1 auStack_408 [164];
  undefined1 auStack_364 [164];
  undefined1 auStack_2c0 [164];
  undefined1 auStack_21c [164];
  undefined1 auStack_178 [164];
  undefined1 auStack_d4 [168];
  
  uVar1 = 6;
  local_428 = &DAT_41f51c00;
  local_420 = (undefined4 *)&DAT_41f51c20;
  while( true ) {
    FUN_41f3e488(auStack_408,uVar1);
    FUN_41f3f408(auStack_408,auStack_364,uVar1);
    uVar2 = *local_428;
    local_428 = local_428 + 1;
    FUN_41f3e488((int)uVar2,auStack_178,uVar1);
    FUN_41f3e6b8(auStack_364,auStack_178,auStack_21c,uVar1);
    FUN_41f3e578(auStack_364,auStack_21c,auStack_d4,uVar1);
    FUN_41f3e614(auStack_364,auStack_21c,auStack_2c0,uVar1);
    FUN_41f3e154(auStack_d4,&local_418,uVar1);
    FUN_41f3e154(auStack_2c0,&local_410,uVar1);
    if ((local_418 == local_410) || (local_428 == (undefined8 *)&DAT_41f51c20)) break;
    local_420 = local_420 + 1;
    uVar1 = *local_420;
  }
  return;
}



/* FUNCTION atanf32x @ 41f24724 */

double atanf32x(double __x)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if (((~(uint)((ulonglong)__x >> 0x20) & 0x7ff00000) == 0) &&
     (((ulonglong)__x & 0xfffff00000000) != 0 || SUB84(__x,0) != 0)) {
    return __x + __x;
  }
  if (__x < 0.0) {
    dVar4 = -__x;
  }
  else {
    dVar4 = __x;
  }
  if (1.0 <= dVar4) {
    if (16.0 <= dVar4) {
      if (5805361265115136.0 <= dVar4) {
        if (0.0 < __x) {
          return 1.5707963267948966;
        }
        return -1.5707963267948966;
      }
      dVar6 = 1.0 / dVar4;
      dVar9 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
      dVar8 = dVar6 * dVar6;
      dVar5 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
      dVar7 = dVar5 * dVar9;
      dVar14 = dVar5 * (dVar4 - dVar9);
      dVar10 = (dVar6 - dVar5) * dVar9;
      dVar9 = (dVar6 - dVar5) * (dVar4 - dVar9);
      dVar5 = 1.5707963267948966 - dVar6;
      if (ABS(dVar6) < 1.5707963267948966) {
        dVar11 = (1.5707963267948966 - dVar5) - dVar6;
      }
      else {
        dVar11 = 1.5707963267948966 - (dVar6 + dVar5);
      }
      dVar11 = ((dVar11 + 6.123233995736766e-17) -
               ((1.0 - dVar4 * dVar6) - ((dVar7 - dVar4 * dVar6) + dVar14 + dVar10 + dVar9)) * dVar6
               ) - dVar6 * dVar8 *
                   (((((dVar8 * 0.07601836584380736 + -0.09090424391727987) * dVar8 +
                      0.11111109821886427) * dVar8 + -0.14285714283953163) * dVar8 +
                    0.19999999999998855) * dVar8 + -0.3333333333333333);
      dVar8 = (dVar11 - 8.584004768223103e-20) + dVar5;
      if (dVar11 + 8.584004768223103e-20 + dVar5 != dVar8) {
        dVar14 = dVar14 + dVar10;
        dVar8 = dVar7 + dVar14;
        dVar4 = ((((1.0 - dVar8) - ((dVar7 - dVar8) + dVar14 + dVar9)) + 0.0) - dVar6 * 0.0) / dVar4
        ;
        dVar14 = dVar6 + dVar4;
        dVar9 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar5 = dVar14 - dVar9;
        dVar10 = dVar9 * dVar5 + dVar9 * dVar5;
        dVar8 = dVar9 * dVar9 + dVar10;
        dVar4 = (dVar6 - dVar14) + dVar4;
        dVar10 = dVar14 * dVar4 + dVar14 * dVar4 + (dVar9 * dVar9 - dVar8) + dVar10 + dVar5 * dVar5;
        dVar7 = dVar8 + dVar10;
        dVar10 = (dVar8 - dVar7) + dVar10;
        dVar6 = dVar7 * ((((dVar7 * -0.05263157894736842 + 0.058823529411764705) * dVar7 +
                          -0.06666666666666667) * dVar7 + 0.07692307692307693) * dVar7 +
                        -0.09090909090909091);
        dVar8 = dVar6 + 0.1111111111111111;
        if (ABS(dVar6) < 0.1111111111111111) {
          dVar6 = (0.1111111111111111 - dVar8) + dVar6 + 0.0 + 6.1679056923619804e-18;
        }
        else {
          dVar6 = (dVar6 - dVar8) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        dVar18 = dVar6 + dVar8;
        dVar17 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
        dVar13 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
        dVar15 = dVar7 - dVar17;
        dVar11 = dVar15 * dVar13 + dVar17 * (dVar18 - dVar13);
        dVar12 = dVar17 * dVar13 + dVar11;
        dVar8 = dVar10 * dVar18 + ((dVar8 - dVar18) + dVar6) * dVar7 +
                (dVar17 * dVar13 - dVar12) + dVar11 + dVar15 * (dVar18 - dVar13);
        dVar6 = dVar12 + dVar8;
        dVar8 = (dVar12 - dVar6) + dVar8;
        dVar11 = dVar6 + -0.14285714285714285;
        if (0.14285714285714285 <= ABS(dVar6)) {
          dVar8 = (dVar6 - dVar11) + -0.14285714285714285 + -7.93016446160826e-18 + dVar8;
        }
        else {
          dVar8 = (-0.14285714285714285 - dVar11) + dVar6 + dVar8 + -7.93016446160826e-18;
        }
        dVar13 = dVar8 + dVar11;
        dVar12 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar6 = dVar15 * dVar12 + dVar17 * (dVar13 - dVar12);
        dVar18 = dVar17 * dVar12 + dVar6;
        dVar6 = dVar10 * dVar13 + ((dVar11 - dVar13) + dVar8) * dVar7 +
                (dVar17 * dVar12 - dVar18) + dVar6 + dVar15 * (dVar13 - dVar12);
        dVar8 = dVar18 + dVar6;
        dVar6 = (dVar18 - dVar8) + dVar6;
        dVar11 = dVar8 + 0.2;
        if (0.2 <= ABS(dVar8)) {
          dVar6 = (dVar8 - dVar11) + 0.2 + -1.1102230246251566e-17 + dVar6;
        }
        else {
          dVar6 = (0.2 - dVar11) + dVar8 + dVar6 + -1.1102230246251566e-17;
        }
        dVar13 = dVar6 + dVar11;
        dVar12 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar8 = dVar15 * dVar12 + dVar17 * (dVar13 - dVar12);
        dVar18 = dVar17 * dVar12 + dVar8;
        dVar6 = dVar10 * dVar13 + ((dVar11 - dVar13) + dVar6) * dVar7 +
                (dVar17 * dVar12 - dVar18) + dVar8 + dVar15 * (dVar13 - dVar12);
        dVar8 = dVar18 + dVar6;
        dVar6 = (dVar18 - dVar8) + dVar6;
        dVar11 = dVar8 + -0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar8)) {
          dVar6 = (dVar8 - dVar11) + -0.3333333333333333 + -1.850371707708594e-17 + dVar6;
        }
        else {
          dVar6 = (-0.3333333333333333 - dVar11) + dVar8 + dVar6 + -1.850371707708594e-17;
        }
        dVar8 = dVar6 + dVar11;
        dVar18 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar12 = dVar15 * dVar18 + dVar17 * (dVar8 - dVar18);
        dVar16 = dVar17 * dVar18 + dVar12;
        dVar13 = ABS(dVar14);
        dVar10 = dVar10 * dVar8 + ((dVar11 - dVar8) + dVar6) * dVar7 +
                 (dVar17 * dVar18 - dVar16) + dVar12 + dVar15 * (dVar8 - dVar18);
        dVar6 = dVar16 + dVar10;
        dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar11 = dVar5 * dVar7 + dVar9 * (dVar6 - dVar7);
        dVar8 = dVar9 * dVar7 + dVar11;
        dVar9 = dVar4 * dVar6 + ((dVar16 - dVar6) + dVar10) * dVar14 +
                (dVar9 * dVar7 - dVar8) + dVar11 + dVar5 * (dVar6 - dVar7);
        dVar6 = dVar8 + dVar9;
        dVar10 = dVar14 + dVar6;
        dVar5 = ABS(dVar6);
        dVar8 = dVar8 - dVar6;
        if (dVar13 <= dVar5) {
          dVar6 = dVar6 - dVar10;
        }
        else {
          dVar14 = dVar14 - dVar10;
        }
        dVar8 = dVar8 + dVar9;
        if (dVar5 < dVar13) {
          dVar8 = dVar14 + dVar6 + dVar8;
        }
        else {
          dVar4 = dVar6 + dVar14 + dVar4;
        }
        dVar6 = dVar4 + dVar8 + dVar10;
        dVar14 = 1.5707963267948966 - dVar6;
        dVar9 = ABS(dVar6);
        dVar10 = dVar10 - dVar6;
        if (dVar9 < 1.5707963267948966) {
          dVar5 = (1.5707963267948966 - dVar14) - dVar6;
        }
        else {
          dVar6 = dVar6 + dVar14;
          dVar5 = dVar9;
        }
        dVar10 = dVar10 + dVar4 + dVar8;
        if (1.5707963267948966 <= dVar9) {
          dVar10 = ((1.5707963267948966 - dVar6) + 6.123233995736766e-17) - dVar10;
        }
        else {
          dVar10 = (dVar5 - dVar10) + 6.123233995736766e-17;
        }
        dVar4 = dVar10 + dVar14;
        dVar10 = (dVar14 - dVar4) + dVar10;
        dVar8 = (dVar10 - 3.1220002325857517e-27) + dVar4;
        if (dVar10 + 3.1220002325857517e-27 + dVar4 != dVar8) goto LAB_41f25682;
      }
    }
    else {
      dVar9 = 1.0 / dVar4;
      dVar6 = 1.5707963267948966;
      dVar10 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
      dVar8 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
      dVar14 = dVar8 * dVar10;
      dVar5 = dVar8 * (dVar4 - dVar10);
      dVar7 = (dVar9 - dVar8) * dVar10;
      iVar2 = (int)(longlong)((dVar9 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      iVar1 = iVar2 * 0x38;
      dVar10 = (dVar9 - dVar8) * (dVar4 - dVar10);
      dVar8 = (dVar9 - *(double *)(&DAT_41f594b0 + iVar1)) +
              ((1.0 - dVar4 * dVar9) - ((dVar14 - dVar4 * dVar9) + dVar5 + dVar7 + dVar10)) * dVar9;
      dVar11 = 6.123233995736766e-17 -
               (*(double *)(&DAT_41f594c0 + iVar1) +
               (*(double *)(&DAT_41f594c8 + iVar1) +
               (*(double *)(&DAT_41f594d0 + iVar1) +
               (*(double *)(&DAT_41f594d8 + iVar1) + dVar8 * *(double *)(&DAT_41f594e0 + iVar1)) *
               dVar8) * dVar8) * dVar8) * dVar8;
      if (iVar2 < 0x70) {
        dVar12 = 1.4160000326121623e-18;
      }
      else {
        dVar12 = 1.0810001563343117e-18;
      }
      dVar8 = (dVar11 - dVar12) + (1.5707963267948966 - *(double *)(&DAT_41f594b8 + iVar1));
      if (dVar12 + dVar11 + (1.5707963267948966 - *(double *)(&DAT_41f594b8 + iVar1)) != dVar8) {
        dVar5 = dVar5 + dVar7;
        iVar2 = iVar2 * 0x80;
        dVar8 = dVar14 + dVar5;
        dVar4 = ((((1.0 - dVar8) - ((dVar14 - dVar8) + dVar5 + dVar10)) + 0.0) - dVar9 * 0.0) /
                dVar4;
        dVar8 = dVar9 + dVar4;
        dVar10 = dVar8 - *(double *)(&DAT_41f51c30 + iVar2);
        dVar4 = (dVar9 - dVar8) + dVar4;
        dVar9 = dVar4 + dVar10;
        dVar14 = ABS(dVar10);
        dVar8 = *(double *)(&DAT_41f51c78 + iVar2);
        if (ABS(dVar4) < dVar14) {
          dVar10 = dVar10 - dVar9;
        }
        if (dVar14 <= ABS(dVar4)) {
          dVar4 = dVar4 - dVar9;
        }
        dVar4 = dVar4 + dVar10;
        dVar10 = dVar9 * (*(double *)(&DAT_41f51c88 + iVar2) +
                         (*(double *)(&DAT_41f51c90 + iVar2) +
                         (*(double *)(&DAT_41f51c98 + iVar2) +
                         (*(double *)(&DAT_41f51ca0 + iVar2) +
                         dVar9 * *(double *)(&DAT_41f51ca8 + iVar2)) * dVar9) * dVar9) * dVar9);
        dVar14 = dVar8 + dVar10;
        if (ABS(dVar8) <= ABS(dVar10)) {
          dVar8 = (dVar10 - dVar14) + dVar8 + *(double *)(&DAT_41f51c80 + iVar2) + 0.0;
        }
        else {
          dVar8 = (dVar8 - dVar14) + dVar10 + 0.0 + *(double *)(&DAT_41f51c80 + iVar2);
        }
        dVar13 = *(double *)(&DAT_41f51c68 + iVar2);
        dVar11 = dVar8 + dVar14;
        dVar10 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar5 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
        dVar7 = dVar9 - dVar10;
        dVar17 = dVar7 * dVar5 + dVar10 * (dVar11 - dVar5);
        dVar12 = dVar10 * dVar5 + dVar17;
        dVar8 = dVar4 * dVar11 + ((dVar14 - dVar11) + dVar8) * dVar9 +
                (dVar10 * dVar5 - dVar12) + dVar17 + dVar7 * (dVar11 - dVar5);
        dVar14 = dVar12 + dVar8;
        dVar8 = (dVar12 - dVar14) + dVar8;
        dVar5 = dVar13 + dVar14;
        if (ABS(dVar13) <= ABS(dVar14)) {
          dVar8 = (dVar14 - dVar5) + dVar13 + *(double *)(&DAT_41f51c70 + iVar2) + dVar8;
        }
        else {
          dVar8 = (dVar13 - dVar5) + dVar14 + dVar8 + *(double *)(&DAT_41f51c70 + iVar2);
        }
        dVar13 = *(double *)(&DAT_41f51c58 + iVar2);
        dVar11 = dVar8 + dVar5;
        dVar14 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
        dVar17 = dVar7 * dVar14 + dVar10 * (dVar11 - dVar14);
        dVar12 = dVar10 * dVar14 + dVar17;
        dVar8 = dVar4 * dVar11 + ((dVar5 - dVar11) + dVar8) * dVar9 +
                (dVar10 * dVar14 - dVar12) + dVar17 + dVar7 * (dVar11 - dVar14);
        dVar14 = dVar12 + dVar8;
        dVar8 = (dVar12 - dVar14) + dVar8;
        dVar5 = dVar13 + dVar14;
        if (ABS(dVar13) <= ABS(dVar14)) {
          dVar8 = (dVar14 - dVar5) + dVar13 + *(double *)(&DAT_41f51c60 + iVar2) + dVar8;
        }
        else {
          dVar8 = (dVar13 - dVar5) + dVar14 + dVar8 + *(double *)(&DAT_41f51c60 + iVar2);
        }
        dVar12 = *(double *)(&DAT_41f51c48 + iVar2);
        dVar11 = dVar8 + dVar5;
        dVar14 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
        dVar17 = dVar7 * dVar14 + dVar10 * (dVar11 - dVar14);
        dVar13 = dVar10 * dVar14 + dVar17;
        dVar8 = dVar4 * dVar11 + ((dVar5 - dVar11) + dVar8) * dVar9 +
                (dVar10 * dVar14 - dVar13) + dVar17 + dVar7 * (dVar11 - dVar14);
        dVar14 = dVar13 + dVar8;
        dVar8 = (dVar13 - dVar14) + dVar8;
        dVar5 = dVar12 + dVar14;
        if (ABS(dVar12) <= ABS(dVar14)) {
          dVar8 = (dVar14 - dVar5) + dVar12 + *(double *)(&DAT_41f51c50 + iVar2) + dVar8;
        }
        else {
          dVar8 = (dVar12 - dVar5) + dVar14 + dVar8 + *(double *)(&DAT_41f51c50 + iVar2);
        }
        dVar12 = *(double *)(&DAT_41f51c38 + iVar2);
        dVar13 = dVar8 + dVar5;
        dVar14 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar17 = dVar7 * dVar14 + dVar10 * (dVar13 - dVar14);
        dVar11 = dVar10 * dVar14 + dVar17;
        dVar4 = dVar4 * dVar13 + ((dVar5 - dVar13) + dVar8) * dVar9 +
                (dVar10 * dVar14 - dVar11) + dVar17 + dVar7 * (dVar13 - dVar14);
        dVar8 = dVar11 + dVar4;
        dVar4 = (dVar11 - dVar8) + dVar4;
        dVar9 = dVar12 + dVar8;
        if (ABS(dVar12) <= ABS(dVar8)) {
          dVar4 = (dVar8 - dVar9) + dVar12 + *(double *)(&DAT_41f51c40 + iVar2) + dVar4;
        }
        else {
          dVar4 = (dVar12 - dVar9) + dVar8 + dVar4 + *(double *)(&DAT_41f51c40 + iVar2);
        }
        dVar10 = dVar4 + dVar9;
        dVar8 = 1.5707963267948966 - dVar10;
        dVar14 = ABS(dVar10);
        dVar9 = dVar9 - dVar10;
        if (dVar14 < 1.5707963267948966) {
          dVar6 = 1.5707963267948966 - dVar8;
        }
        else {
          dVar10 = dVar10 + dVar8;
        }
        dVar9 = dVar9 + dVar4;
        if (dVar14 < 1.5707963267948966) {
          dVar9 = ((dVar6 - dVar10) - dVar9) + 6.123233995736766e-17;
        }
        else {
          dVar9 = ((dVar6 - dVar10) + 6.123233995736766e-17) - dVar9;
        }
        dVar4 = dVar9 + dVar8;
        dVar9 = (dVar8 - dVar4) + dVar9;
        dVar8 = (dVar9 - 1.5720001036888425e-26) + dVar4;
        if (dVar9 + 1.5720001036888425e-26 + dVar4 != dVar8) goto LAB_41f25682;
      }
    }
  }
  else {
    if (dVar4 < 0.0625) {
      if (dVar4 < 1.2904777690891933e-08) {
        if (dVar4 < 2.2250738585072014e-308) {
          return __x;
        }
        return __x;
      }
      dVar6 = __x * __x;
      dVar8 = __x * dVar6 *
              (((((dVar6 * 0.07601836584380736 + -0.09090424391727987) * dVar6 + 0.11111109821886427
                 ) * dVar6 + -0.14285714283953163) * dVar6 + 0.19999999999998855) * dVar6 +
              -0.3333333333333333);
      dVar4 = (dVar8 - __x * 7.915001768305528e-19) + __x;
      if (__x * 7.915001768305528e-19 + dVar8 + __x == dVar4) {
        return dVar4;
      }
      dVar8 = (__x - __x * 134217729.0) + __x * 134217729.0;
      dVar10 = __x - dVar8;
      dVar4 = dVar6 * ((((dVar6 * -0.05263157894736842 + 0.058823529411764705) * dVar6 +
                        -0.06666666666666667) * dVar6 + 0.07692307692307693) * dVar6 +
                      -0.09090909090909091);
      dVar9 = (dVar8 * dVar8 - dVar6) + dVar8 * dVar10 + dVar8 * dVar10 + dVar10 * dVar10;
      dVar14 = dVar4 + 0.1111111111111111;
      if (ABS(dVar4) < 0.1111111111111111) {
        dVar4 = (0.1111111111111111 - dVar14) + dVar4 + 0.0 + 6.1679056923619804e-18;
      }
      else {
        dVar4 = (dVar4 - dVar14) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
      }
      dVar12 = dVar4 + dVar14;
      dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
      dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
      dVar11 = dVar6 - dVar7;
      dVar17 = dVar11 * dVar5 + dVar7 * (dVar12 - dVar5);
      dVar13 = dVar7 * dVar5 + dVar17;
      dVar4 = dVar9 * dVar12 + ((dVar14 - dVar12) + dVar4) * dVar6 +
              (dVar7 * dVar5 - dVar13) + dVar17 + dVar11 * (dVar12 - dVar5);
      dVar14 = dVar13 + dVar4;
      dVar4 = (dVar13 - dVar14) + dVar4;
      dVar5 = dVar14 + -0.14285714285714285;
      if (0.14285714285714285 <= ABS(dVar14)) {
        dVar4 = (dVar14 - dVar5) + -0.14285714285714285 + -7.93016446160826e-18 + dVar4;
      }
      else {
        dVar4 = (-0.14285714285714285 - dVar5) + dVar14 + dVar4 + -7.93016446160826e-18;
      }
      dVar12 = dVar4 + dVar5;
      dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
      dVar17 = dVar11 * dVar14 + dVar7 * (dVar12 - dVar14);
      dVar13 = dVar7 * dVar14 + dVar17;
      dVar4 = dVar9 * dVar12 + ((dVar5 - dVar12) + dVar4) * dVar6 +
              (dVar7 * dVar14 - dVar13) + dVar17 + dVar11 * (dVar12 - dVar14);
      dVar14 = dVar13 + dVar4;
      dVar4 = (dVar13 - dVar14) + dVar4;
      dVar5 = dVar14 + 0.2;
      if (0.2 <= ABS(dVar14)) {
        dVar4 = (dVar14 - dVar5) + 0.2 + -1.1102230246251566e-17 + dVar4;
      }
      else {
        dVar4 = (0.2 - dVar5) + dVar14 + dVar4 + -1.1102230246251566e-17;
      }
      dVar12 = dVar4 + dVar5;
      dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
      dVar17 = dVar11 * dVar14 + dVar7 * (dVar12 - dVar14);
      dVar13 = dVar7 * dVar14 + dVar17;
      dVar4 = dVar9 * dVar12 + ((dVar5 - dVar12) + dVar4) * dVar6 +
              (dVar7 * dVar14 - dVar13) + dVar17 + dVar11 * (dVar12 - dVar14);
      dVar14 = dVar13 + dVar4;
      dVar4 = (dVar13 - dVar14) + dVar4;
      dVar5 = dVar14 + -0.3333333333333333;
      if (0.3333333333333333 <= ABS(dVar14)) {
        dVar4 = (dVar14 - dVar5) + -0.3333333333333333 + -1.850371707708594e-17 + dVar4;
      }
      else {
        dVar4 = (-0.3333333333333333 - dVar5) + dVar14 + dVar4 + -1.850371707708594e-17;
      }
      dVar12 = 0.0;
      dVar13 = dVar4 + dVar5;
      dVar17 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
      dVar15 = dVar11 * dVar17 + dVar7 * (dVar13 - dVar17);
      dVar14 = dVar7 * dVar17 + dVar15;
      dVar4 = dVar9 * dVar13 + ((dVar5 - dVar13) + dVar4) * dVar6 +
              (dVar7 * dVar17 - dVar14) + dVar15 + dVar11 * (dVar13 - dVar17);
      dVar6 = dVar14 + dVar4;
      dVar9 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
      dVar7 = dVar10 * dVar9 + dVar8 * (dVar6 - dVar9);
      dVar5 = dVar8 * dVar9 + dVar7;
      dVar4 = dVar6 * 0.0 + ((dVar14 - dVar6) + dVar4) * __x +
              (dVar8 * dVar9 - dVar5) + dVar7 + dVar10 * (dVar6 - dVar9);
      dVar6 = dVar5 + dVar4;
      dVar4 = (dVar5 - dVar6) + dVar4;
      dVar8 = __x + dVar6;
      if (ABS(__x) <= ABS(dVar6)) {
        dVar12 = (dVar6 - dVar8) + __x + 0.0;
      }
      else {
        dVar4 = (__x - dVar8) + dVar6 + dVar4;
      }
      dVar6 = dVar12 + dVar4 + dVar8;
      dVar8 = (dVar8 - dVar6) + dVar12 + dVar4;
      dVar4 = (dVar8 - dVar6 * 5.000000097707407e-26) + dVar6;
      if (dVar6 * 5.000000097707407e-26 + dVar8 + dVar6 == dVar4) {
        return dVar4;
      }
LAB_41f25682:
      uVar3 = FUN_41f24658();
      return (double)CONCAT44(extraout_s1,uVar3);
    }
    iVar2 = (int)(longlong)((dVar4 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
    iVar1 = iVar2 * 0x38;
    dVar6 = dVar4 - *(double *)(&DAT_41f594b0 + iVar1);
    dVar9 = *(double *)(&DAT_41f594b8 + iVar1);
    dVar6 = dVar6 * (*(double *)(&DAT_41f594c0 + iVar1) +
                    (*(double *)(&DAT_41f594c8 + iVar1) +
                    (*(double *)(&DAT_41f594d0 + iVar1) +
                    (*(double *)(&DAT_41f594d8 + iVar1) + dVar6 * *(double *)(&DAT_41f594e0 + iVar1)
                    ) * dVar6) * dVar6) * dVar6);
    if (iVar2 < 0x70) {
      if (iVar2 < 0x30) {
        dVar10 = 1.3010002553352426e-17;
      }
      else {
        dVar10 = 4.008001087729739e-18;
      }
    }
    else if (iVar2 < 0xb0) {
      dVar10 = 1.562000719450222e-18;
    }
    else {
      dVar10 = 1.009000701456471e-18;
    }
    dVar8 = (dVar6 - dVar10 * dVar9) + dVar9;
    if (dVar10 * dVar9 + dVar6 + dVar9 != dVar8) {
      iVar2 = iVar2 * 0x80;
      dVar4 = dVar4 - *(double *)(&DAT_41f51c30 + iVar2);
      dVar8 = *(double *)(&DAT_41f51c78 + iVar2);
      dVar6 = dVar4 * (*(double *)(&DAT_41f51c88 + iVar2) +
                      (*(double *)(&DAT_41f51c90 + iVar2) +
                      (*(double *)(&DAT_41f51c98 + iVar2) +
                      (*(double *)(&DAT_41f51ca0 + iVar2) +
                      dVar4 * *(double *)(&DAT_41f51ca8 + iVar2)) * dVar4) * dVar4) * dVar4);
      dVar9 = dVar8 + dVar6;
      if (ABS(dVar8) <= ABS(dVar6)) {
        dVar6 = (dVar6 - dVar9) + dVar8 + *(double *)(&DAT_41f51c80 + iVar2) + 0.0;
      }
      else {
        dVar6 = (dVar8 - dVar9) + dVar6 + 0.0 + *(double *)(&DAT_41f51c80 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c68 + iVar2);
      dVar5 = dVar6 + dVar9;
      dVar8 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
      dVar10 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
      dVar14 = dVar4 - dVar8;
      dVar12 = dVar14 * dVar10 + dVar8 * (dVar5 - dVar10);
      dVar7 = dVar8 * dVar10 + dVar12;
      dVar6 = dVar5 * 0.0 + ((dVar9 - dVar5) + dVar6) * dVar4 +
              (dVar8 * dVar10 - dVar7) + dVar12 + dVar14 * (dVar5 - dVar10);
      dVar9 = dVar7 + dVar6;
      dVar6 = (dVar7 - dVar9) + dVar6;
      dVar10 = dVar11 + dVar9;
      if (ABS(dVar11) <= ABS(dVar9)) {
        dVar6 = (dVar9 - dVar10) + dVar11 + *(double *)(&DAT_41f51c70 + iVar2) + dVar6;
      }
      else {
        dVar6 = (dVar11 - dVar10) + dVar9 + dVar6 + *(double *)(&DAT_41f51c70 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c58 + iVar2);
      dVar5 = dVar6 + dVar10;
      dVar9 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
      dVar12 = dVar14 * dVar9 + dVar8 * (dVar5 - dVar9);
      dVar7 = dVar8 * dVar9 + dVar12;
      dVar6 = dVar5 * 0.0 + ((dVar10 - dVar5) + dVar6) * dVar4 +
              (dVar8 * dVar9 - dVar7) + dVar12 + dVar14 * (dVar5 - dVar9);
      dVar9 = dVar7 + dVar6;
      dVar6 = (dVar7 - dVar9) + dVar6;
      dVar10 = dVar11 + dVar9;
      if (ABS(dVar11) <= ABS(dVar9)) {
        dVar6 = (dVar9 - dVar10) + dVar11 + *(double *)(&DAT_41f51c60 + iVar2) + dVar6;
      }
      else {
        dVar6 = (dVar11 - dVar10) + dVar9 + dVar6 + *(double *)(&DAT_41f51c60 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c48 + iVar2);
      dVar5 = dVar6 + dVar10;
      dVar9 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
      dVar12 = dVar14 * dVar9 + dVar8 * (dVar5 - dVar9);
      dVar7 = dVar8 * dVar9 + dVar12;
      dVar6 = dVar5 * 0.0 + ((dVar10 - dVar5) + dVar6) * dVar4 +
              (dVar8 * dVar9 - dVar7) + dVar12 + dVar14 * (dVar5 - dVar9);
      dVar9 = dVar7 + dVar6;
      dVar6 = (dVar7 - dVar9) + dVar6;
      dVar10 = dVar11 + dVar9;
      if (ABS(dVar11) <= ABS(dVar9)) {
        dVar6 = (dVar9 - dVar10) + dVar11 + *(double *)(&DAT_41f51c50 + iVar2) + dVar6;
      }
      else {
        dVar6 = (dVar11 - dVar10) + dVar9 + dVar6 + *(double *)(&DAT_41f51c50 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c38 + iVar2);
      dVar9 = dVar6 + dVar10;
      dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
      dVar12 = dVar14 * dVar5 + dVar8 * (dVar9 - dVar5);
      dVar7 = dVar8 * dVar5 + dVar12;
      dVar4 = dVar9 * 0.0 + ((dVar10 - dVar9) + dVar6) * dVar4 +
              (dVar8 * dVar5 - dVar7) + dVar12 + dVar14 * (dVar9 - dVar5);
      dVar6 = dVar7 + dVar4;
      dVar4 = (dVar7 - dVar6) + dVar4;
      dVar8 = dVar11 + dVar6;
      if (ABS(dVar11) <= ABS(dVar6)) {
        dVar4 = (dVar6 - dVar8) + dVar11 + *(double *)(&DAT_41f51c40 + iVar2) + dVar4;
      }
      else {
        dVar4 = (dVar11 - dVar8) + dVar6 + dVar4 + *(double *)(&DAT_41f51c40 + iVar2);
      }
      dVar6 = dVar4 + dVar8;
      dVar4 = (dVar8 - dVar6) + dVar4;
      dVar8 = (dVar4 - dVar6 * 2.0010011528754948e-26) + dVar6;
      if (dVar6 * 2.0010011528754948e-26 + dVar4 + dVar6 != dVar8) goto LAB_41f25682;
    }
  }
  dVar8 = ABS(dVar8);
  if ((longlong)__x < 0) {
    dVar8 = -dVar8;
  }
  return dVar8;
}



/* FUNCTION cbrt @ 41f25d00 */

double cbrt(double __x)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int local_1c [2];
  
  dVar2 = ABS(__x);
  dVar1 = frexpl(dVar2,local_1c);
  if ((local_1c[0] == 0) &&
     ((1.79769313486232e+308 < dVar2 || ((dVar2 < 2.2250738585072014e-308 && (__x == 0.0)))))) {
    return __x + __x;
  }
  dVar3 = (((((0.7849323449766392 - dVar1 * 0.14526389938548637) * dVar1 - 1.8346927748361308) *
             dVar1 + 2.4469312256353444) * dVar1 - 2.114994941673713) * dVar1 + 1.508191937815849) *
          dVar1 + 0.35489576504391984;
  dVar2 = dVar3 * dVar3 * dVar3;
  dVar1 = (((dVar1 + dVar1 + dVar2) * dVar3) / (dVar2 + dVar2 + dVar1)) *
          *(double *)(&DAT_41f5c978 + (local_1c[0] % 3) * 8);
  if (__x <= 0.0) {
    dVar1 = -dVar1;
  }
  dVar1 = ldexpf64(dVar1,local_1c[0] / 3);
  return dVar1;
}



/* FUNCTION ceil @ 41f25e5c */

double ceil(double __x)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar5 = SUB84(__x,0);
  uVar4 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar4 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      if ((longlong)__x < 0) {
        uVar2 = 0x80000000;
      }
      else if (__x == 0.0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x3ff00000;
      }
    }
    else {
      uVar4 = 0xfffff >> (uVar1 & 0xff);
      if (uVar5 == 0 && (uVar2 & uVar4) == 0) goto LAB_41f25eb6;
      if (uVar2 != 0 && -1 < (longlong)__x) {
        uVar2 = uVar2 + (0x100000 >> (uVar1 & 0xff));
      }
      uVar2 = uVar2 & ~uVar4;
    }
    return (double)((ulonglong)uVar2 << 0x20);
  }
  if ((int)uVar1 < 0x34) {
    uVar4 = 0xffffffff >> (uVar4 - 0x413 & 0xff);
    if ((uVar4 & uVar5) != 0) {
      if (uVar2 != 0 && -1 < (longlong)__x) {
        if (uVar1 == 0x14) {
          uVar2 = uVar2 + 1;
        }
        __x = (double)CONCAT44(uVar2,uVar5);
        if (uVar1 != 0x14) {
          uVar1 = 1 << (0x34 - uVar1 & 0xff);
          iVar3 = uVar1 + uVar5;
          __x = (double)CONCAT44(uVar2,iVar3);
          if (CARRY4(uVar1,uVar5)) {
            __x = (double)CONCAT44(uVar2 + 1,iVar3);
          }
        }
      }
      return (double)CONCAT44((int)((ulonglong)__x >> 0x20),SUB84(__x,0) & ~uVar4);
    }
  }
  else if (uVar1 == 0x400) {
    return __x + __x;
  }
LAB_41f25eb6:
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff));
}



/* FUNCTION erf @ 41f25f20 */

double erf(double param_1)

{
  uint uVar1;
  uint in_fpscr;
  uint uVar3;
  double dVar2;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar3 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = uVar3 & 0x7fffffff;
  if (uVar1 < 0x7ff00000) {
    if (uVar1 < 0x3feb0000) {
      if (0x3e2fffff < uVar1) {
        dVar6 = param_1 * param_1;
        dVar2 = dVar6 * dVar6;
        return param_1 + ((dVar6 * -0.3250421072470015 + 0.12837916709551256 +
                           (dVar6 * -0.005770270296489442 - 0.02848174957559851) * dVar2 +
                          dVar2 * dVar2 * -2.3763016656650163e-05) /
                         (dVar6 * 0.39791722395915535 + 1.0 +
                          (dVar6 * 0.005081306281875766 + 0.0650222499887673) * dVar2 +
                         (dVar6 * -3.960228278775368e-06 + 0.00013249473800432164) * dVar2 * dVar2))
                         * param_1;
      }
      if (((ulonglong)param_1 & 0x7f80000000000000) != 0) {
        return param_1 + param_1 * 0.1283791670955126;
      }
      dVar2 = (param_1 * 2.0540666735282014 + param_1 * 16.0) * 0.0625;
    }
    else if (uVar1 < 0x3ff40000) {
      dVar2 = ABS(param_1) - 1.0;
      dVar4 = dVar2 * dVar2;
      dVar5 = dVar4 * dVar4;
      dVar6 = (dVar2 * 0.41485611868374833 - 0.0023621185607526594) +
              (dVar2 * 0.31834661990116175 - 0.3722078760357013) * dVar4 +
              (dVar2 * 0.035478304325618236 - 0.11089469428239668) * dVar5 +
              dVar4 * dVar5 * -0.002166375594868791;
      dVar2 = dVar2 * 0.10642088040084423 + 1.0 +
              (dVar2 * 0.07182865441419627 + 0.540397917702171) * dVar4 +
              (dVar2 * 0.01363708391202905 + 0.12617121980876164) * dVar5 +
              dVar4 * dVar5 * 0.011984499846799107;
      if ((longlong)param_1 < 0) {
        dVar2 = -0.8450629115104675 - dVar6 / dVar2;
      }
      else {
        dVar2 = dVar6 / dVar2 + 0.8450629115104675;
      }
    }
    else if (uVar1 < 0x40180000) {
      dVar2 = ABS(param_1);
      dVar6 = 1.0 / (param_1 * param_1);
      if (uVar1 < 0x4006db6e) {
        dVar5 = dVar6 * dVar6;
        dVar7 = dVar5 * dVar5;
        dVar4 = (dVar6 * -0.6938585727071818 - 0.009864944034847148) +
                (dVar6 * -62.375332450326006 - 10.558626225323291) * dVar5 +
                (dVar6 * -184.60509290671104 - 162.39666946257347) * dVar7 +
                (dVar6 * -9.814329344169145 - 81.2874355063066) * dVar5 * dVar7;
        dVar6 = dVar6 * 19.651271667439257 + 1.0 +
                (dVar6 * 434.56587747522923 + 137.65775414351904) * dVar5 +
                (dVar6 * 429.00814002756783 + 645.3872717332679) * dVar7 +
                (dVar6 * 6.570249770319282 + 108.63500554177944) * dVar5 * dVar7 +
                dVar7 * dVar7 * -0.0604244152148581;
      }
      else {
        dVar5 = dVar6 * dVar6;
        dVar7 = dVar5 * dVar5;
        dVar4 = (dVar6 * -0.799283237680523 - 0.0098649429247001) +
                (dVar6 * -160.63638485582192 - 17.757954917754752) * dVar5 +
                (dVar6 * -1025.0951316110772 - 637.5664433683896) * dVar7 +
                dVar5 * dVar7 * -483.5191916086514;
        dVar6 = dVar6 * 30.33806074348246 + 1.0 +
                (dVar6 * 1536.729586084437 + 325.7925129965739) * dVar5 +
                (dVar6 * 2553.0504064331644 + 3199.8582195085955) * dVar7 +
                (dVar6 * -22.44095244658582 + 474.52854120695537) * dVar5 * dVar7;
      }
      dVar5 = (double)((ulonglong)dVar2 & 0xffffffff00000000);
      dVar7 = expf64(-(dVar5 * dVar5) + -0.5625);
      dVar6 = expf64(dVar4 / dVar6 + (dVar5 - dVar2) * (dVar2 + dVar5));
      dVar2 = (dVar7 * dVar6) / dVar2;
      if ((longlong)param_1 < 0) {
        dVar2 = dVar2 - 1.0;
      }
      else {
        dVar2 = 1.0 - dVar2;
      }
    }
    else if ((longlong)param_1 < 0) {
      dVar2 = -1.0;
    }
    else {
      dVar2 = 1.0;
    }
  }
  else {
    dVar2 = (double)VectorSignedToFloat(((int)uVar3 >> 0x1f) * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    dVar2 = dVar2 + 1.0 / param_1;
  }
  return dVar2;
}



/* FUNCTION erfcl @ 41f26458 */

double erfcl(double param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  uVar3 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = uVar3 & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    dVar4 = (double)VectorSignedToFloat((uVar3 >> 0x1f) << 1,(byte)(in_fpscr >> 0x16) & 3);
    return dVar4 + 1.0 / param_1;
  }
  if (uVar1 < 0x3feb0000) {
    if (uVar1 < 0x3c700000) {
      return 1.0 - param_1;
    }
    dVar4 = param_1 * param_1;
    dVar6 = dVar4 * dVar4;
    dVar4 = (dVar4 * -0.3250421072470015 + 0.12837916709551256 +
             (dVar4 * -0.005770270296489442 - 0.02848174957559851) * dVar6 +
            dVar6 * dVar6 * -2.3763016656650163e-05) /
            (dVar4 * 0.39791722395915535 + 1.0 +
             (dVar4 * 0.005081306281875766 + 0.0650222499887673) * dVar6 +
            (dVar4 * -3.960228278775368e-06 + 0.00013249473800432164) * dVar6 * dVar6);
    if ((int)uVar3 < 0x3fd00000) {
      return 1.0 - (param_1 + param_1 * dVar4);
    }
    return 0.5 - ((param_1 - 0.5) + param_1 * dVar4);
  }
  if (uVar1 < 0x3ff40000) {
    dVar4 = ABS(param_1) - 1.0;
    dVar5 = dVar4 * dVar4;
    dVar7 = dVar5 * dVar5;
    dVar6 = (dVar4 * 0.41485611868374833 - 0.0023621185607526594) +
            (dVar4 * 0.31834661990116175 - 0.3722078760357013) * dVar5 +
            (dVar4 * 0.035478304325618236 - 0.11089469428239668) * dVar7 +
            dVar5 * dVar7 * -0.002166375594868791;
    dVar4 = dVar4 * 0.10642088040084423 + 1.0 +
            (dVar4 * 0.07182865441419627 + 0.540397917702171) * dVar5 +
            (dVar4 * 0.01363708391202905 + 0.12617121980876164) * dVar7 +
            dVar5 * dVar7 * 0.011984499846799107;
    if ((longlong)param_1 < 0) {
      return dVar6 / dVar4 + 0.8450629115104675 + 1.0;
    }
    return 0.15493708848953247 - dVar6 / dVar4;
  }
  if (uVar1 < 0x403c0000) {
    dVar4 = ABS(param_1);
    dVar6 = 1.0 / (param_1 * param_1);
    if (uVar1 < 0x4006db6d) {
      dVar7 = dVar6 * dVar6;
      dVar8 = dVar7 * dVar7;
      dVar5 = (dVar6 * -0.6938585727071818 - 0.009864944034847148) +
              (dVar6 * -62.375332450326006 - 10.558626225323291) * dVar7 +
              (dVar6 * -184.60509290671104 - 162.39666946257347) * dVar8 +
              (dVar6 * -9.814329344169145 - 81.2874355063066) * dVar7 * dVar8;
      dVar6 = dVar6 * 19.651271667439257 + 1.0 +
              (dVar6 * 434.56587747522923 + 137.65775414351904) * dVar7 +
              (dVar6 * 429.00814002756783 + 645.3872717332679) * dVar8 +
              (dVar6 * 6.570249770319282 + 108.63500554177944) * dVar7 * dVar8 +
              dVar8 * dVar8 * -0.0604244152148581;
    }
    else {
      if (((uint)(0x4017ffff < uVar1) & uVar3 >> 0x1f) != 0) goto LAB_41f267c8;
      dVar7 = dVar6 * dVar6;
      dVar8 = dVar7 * dVar7;
      dVar5 = (dVar6 * -0.799283237680523 - 0.0098649429247001) +
              (dVar6 * -160.63638485582192 - 17.757954917754752) * dVar7 +
              (dVar6 * -1025.0951316110772 - 637.5664433683896) * dVar8 +
              dVar7 * dVar8 * -483.5191916086514;
      dVar6 = dVar6 * 30.33806074348246 + 1.0 +
              (dVar6 * 1536.729586084437 + 325.7925129965739) * dVar7 +
              (dVar6 * 2553.0504064331644 + 3199.8582195085955) * dVar8 +
              (dVar6 * -22.44095244658582 + 474.52854120695537) * dVar7 * dVar8;
    }
    dVar7 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
    dVar8 = expf64(-(dVar7 * dVar7) + -0.5625);
    dVar6 = expf64(dVar5 / dVar6 + (dVar7 - dVar4) * (dVar4 + dVar7));
    if (uVar3 == 0 || (longlong)param_1 < 0) {
      dVar4 = 2.0 - (dVar8 * dVar6) / dVar4;
    }
    else {
      dVar4 = (dVar8 * dVar6) / dVar4;
      if (dVar4 == 0.0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
  }
  else {
    if (uVar3 != 0 && -1 < (longlong)param_1) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
      return 0.0;
    }
LAB_41f267c8:
    dVar4 = 2.0;
  }
  return dVar4;
}



/* FUNCTION expm1f64 @ 41f269b0 */

double expm1f64(double __x)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double in_d16;
  double dVar4;
  double dVar5;
  double dVar6;
  
  uVar3 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (uVar3 < 0x4043687a) {
    if (uVar3 < 0x3fd62e43) {
      if (uVar3 < 0x3c900000) {
        return __x - ((__x + 1e+300) - (__x + 1e+300));
      }
      uVar3 = 0;
      goto LAB_41f26a2a;
    }
    if (0x3ff0a2b1 < uVar3) {
      dVar4 = 0.5;
      if ((longlong)__x < 0) {
        dVar4 = -0.5;
      }
      goto LAB_41f269e6;
    }
    if ((longlong)__x < 0) {
      dVar4 = __x + 0.6931471803691238;
      uVar3 = 0xffffffff;
      dVar5 = -1.9082149292705877e-10;
    }
    else {
      dVar4 = __x - 0.6931471803691238;
      uVar3 = 1;
      dVar5 = 1.9082149292705877e-10;
    }
  }
  else {
    if (0x40862e41 < uVar3) {
      if (0x7fefffff < uVar3) {
        if (((ulonglong)__x & 0xfffff00000000) != 0 || SUB84(__x,0) != 0) {
          return __x + __x;
        }
        if ((longlong)__x < 0) {
          return -1.0;
        }
        return __x;
      }
      uVar3 = in_fpscr & 0xfffffff | (uint)(__x < 709.782712893384) << 0x1f |
              (uint)(__x == 709.782712893384) << 0x1e;
      in_fpscr = uVar3 | (uint)NAN(__x) << 0x1c;
      bVar1 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        return INFINITY;
      }
    }
    if ((longlong)__x < 0) {
      return -1.0;
    }
    dVar4 = 0.5;
LAB_41f269e6:
    uVar3 = (uint)(longlong)(dVar4 + __x * 1.4426950408889634);
    dVar4 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = dVar4 * 1.9082149292705877e-10;
    dVar4 = __x - dVar4 * 0.6931471803691238;
  }
  __x = dVar4 - dVar5;
  in_d16 = (dVar4 - __x) - dVar5;
LAB_41f26a2a:
  dVar4 = __x * __x * 0.5;
  dVar5 = dVar4 * dVar4;
  dVar5 = dVar4 * -0.03333333333333313 + 1.0 +
          (dVar4 * -7.93650757867488e-05 + 0.0015873015872548146) * dVar5 +
          (dVar4 * -2.0109921818362437e-07 + 4.008217827329362e-06) * dVar5 * dVar5;
  dVar6 = 3.0 - __x * 0.5 * dVar5;
  dVar5 = ((dVar5 - dVar6) / (6.0 - __x * dVar6)) * dVar4;
  if (uVar3 == 0) {
    dVar4 = __x - (__x * dVar5 - dVar4);
  }
  else {
    dVar4 = ((dVar5 - in_d16) * __x - in_d16) - dVar4;
    if (uVar3 == 0xffffffff) {
      dVar4 = (__x - dVar4) * 0.5 - 0.5;
    }
    else if (uVar3 == 1) {
      if (-0.25 <= __x) {
        dVar4 = (__x - dVar4) + (__x - dVar4) + 1.0;
      }
      else {
        dVar4 = (dVar4 - (__x + 0.5)) * -2.0;
      }
    }
    else if (uVar3 + 1 < 0x3a) {
      if ((int)uVar3 < 0x14) {
        dVar4 = (double)((ulonglong)(0x3ff00000 - (0x200000 >> (uVar3 & 0xff))) << 0x20) -
                (dVar4 - __x);
        dVar4 = (double)(((ulonglong)((int)((ulonglong)dVar4 >> 0x20) + uVar3 * 0x100000) << 0x20) +
                        ((ulonglong)dVar4 & 0xffffffff));
      }
      else {
        dVar4 = (__x - (dVar4 + (double)((ulonglong)((0x3ff - uVar3) * 0x100000) << 0x20))) + 1.0;
        dVar4 = (double)(((ulonglong)((int)((ulonglong)dVar4 >> 0x20) + uVar3 * 0x100000) << 0x20) +
                        ((ulonglong)dVar4 & 0xffffffff));
      }
    }
    else {
      dVar4 = 1.0 - (dVar4 - __x);
      dVar4 = (double)(((ulonglong)((int)((ulonglong)dVar4 >> 0x20) + uVar3 * 0x100000) << 0x20) +
                      ((ulonglong)dVar4 & 0xffffffff)) - 1.0;
    }
  }
  return dVar4;
}



/* FUNCTION fabsf64 @ 41f26cd4 */

double fabsf64(double __x)

{
  return ABS(__x);
}



/* FUNCTION floorl @ 41f26cdc */

double floorl(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = SUB84(__x,0);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      if ((longlong)__x < 0) {
        if (((ulonglong)__x & 0x7fffffff00000000) != 0 || uVar4 != 0) {
          uVar2 = 0xbff00000;
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar3 = 0xfffff >> (uVar1 & 0xff);
      if (uVar4 == 0 && (uVar2 & uVar3) == 0) goto LAB_41f26d36;
      if ((longlong)__x < 0) {
        uVar2 = uVar2 + (0x100000 >> (uVar1 & 0xff));
      }
      uVar2 = uVar2 & ~uVar3;
    }
    return (double)((ulonglong)uVar2 << 0x20);
  }
  if ((int)uVar1 < 0x34) {
    uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
    if ((uVar3 & uVar4) != 0) {
      if ((longlong)__x < 0) {
        if (uVar1 == 0x14) {
          uVar2 = uVar2 + 1;
        }
        __x = (double)CONCAT44(uVar2,uVar4);
        if (uVar1 != 0x14) {
          uVar1 = 1 << (0x34 - uVar1 & 0xff);
          if (CARRY4(uVar1,uVar4)) {
            uVar2 = uVar2 + 1;
          }
          __x = (double)CONCAT44(uVar2,uVar1 + uVar4);
        }
      }
      return (double)CONCAT44((int)((ulonglong)__x >> 0x20),SUB84(__x,0) & ~uVar3);
    }
  }
  else if (uVar1 == 0x400) {
    return __x + __x;
  }
LAB_41f26d36:
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff));
}



/* FUNCTION FUN_41f26da0 @ 41f26da0 */

undefined4 FUN_41f26da0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  double in_d0;
  double dVar5;
  double dVar6;
  double dVar7;
  double in_d20;
  double dVar8;
  
  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  if ((int)uVar4 < 0x3fda827a) {
    uVar1 = uVar4 & 0x7fffffff;
    if (0x3fefffff < uVar1) {
      if (in_d0 == -1.0) {
        in_d0 = 0.0;
      }
      else {
        in_d0 = (in_d0 - in_d0) / (in_d0 - in_d0);
      }
      goto LAB_41f26e5a;
    }
    if (uVar1 < 0x3e200000) {
      if (0x3c8fffff < uVar1) {
        in_d0 = in_d0 - in_d0 * in_d0 * 0.5;
      }
      goto LAB_41f26e5a;
    }
    if (uVar4 + 0x402d413c < 0x402d413d) goto LAB_41f26f08;
    iVar3 = 0;
    dVar5 = in_d0 * 0.5 * in_d0;
LAB_41f26df2:
    dVar8 = in_d0 / (in_d0 + 2.0);
    dVar7 = dVar8 * dVar8;
    dVar6 = dVar7 * dVar7;
    dVar6 = dVar7 * 0.6666666666666735 + (dVar7 * 0.2857142874366239 + 0.3999999999940942) * dVar6 +
            (dVar7 * 0.1818357216161805 + 0.22222198432149784) * dVar6 * dVar6 +
            (dVar7 * 0.14798198605116586 + 0.15313837699209373) * dVar6 * dVar6 * dVar6;
    if (iVar3 != 0) {
      dVar7 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      return SUB84(dVar7 * 0.6931471803691238 -
                   ((dVar5 - (in_d20 + dVar7 * 1.9082149292705877e-10 + (dVar6 + dVar5) * dVar8)) -
                   in_d0),0);
    }
    dVar5 = dVar5 - (dVar6 + dVar5) * dVar8;
  }
  else {
    if (0x7fefffff < (int)uVar4) {
      in_d0 = in_d0 + in_d0;
      goto LAB_41f26e5a;
    }
    if ((int)uVar4 < 0x43400000) {
LAB_41f26f08:
      dVar5 = in_d0 + 1.0;
      uVar4 = (uint)((ulonglong)dVar5 >> 0x20);
      iVar3 = ((int)uVar4 >> 0x14) + -0x3ff;
      if (iVar3 < 1) {
        dVar6 = in_d0 - (dVar5 - 1.0);
      }
      else {
        dVar6 = 1.0 - (dVar5 - in_d0);
      }
      in_d20 = dVar6 / dVar5;
      in_d0 = dVar5;
    }
    else {
      in_d20 = 0.0;
      iVar3 = ((int)uVar4 >> 0x14) + -0x3ff;
    }
    uVar4 = uVar4 & 0xfffff;
    if (uVar4 < 0x6a09e) {
      uVar2 = uVar4 | 0x3ff00000;
      uVar1 = uVar4;
    }
    else {
      iVar3 = iVar3 + 1;
      uVar1 = (int)(0x100000 - uVar4) >> 2;
      uVar2 = uVar4 | 0x3fe00000;
    }
    in_d0 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)) - 1.0;
    dVar5 = in_d0 * 0.5 * in_d0;
    if (uVar1 != 0) goto LAB_41f26df2;
    if (in_d0 == 0.0) {
      in_d0 = 0.0;
      if (iVar3 != 0) {
        dVar5 = (double)VectorSignedToFloat(iVar3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        return SUB84(in_d20 + dVar5 * 1.9082149292705877e-10 + dVar5 * 0.6931471803691238,0);
      }
      goto LAB_41f26e5a;
    }
    dVar5 = (1.0 - in_d0 * 0.6666666666666666) * dVar5;
    if (iVar3 != 0) {
      dVar6 = (double)VectorSignedToFloat(iVar3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      return SUB84(dVar6 * 0.6931471803691238 -
                   ((dVar5 - (in_d20 + dVar6 * 1.9082149292705877e-10)) - in_d0),0);
    }
  }
  in_d0 = in_d0 - dVar5;
LAB_41f26e5a:
  return SUB84(in_d0,0);
}



/* FUNCTION logbf32x @ 41f27078 */

double logbf32x(double __x)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  double dVar3;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (SUB84(__x,0) == 0 && ((ulonglong)__x & 0x7fffffff00000000) == 0) {
    return -1.0 / ABS(__x);
  }
  iVar1 = (int)uVar2 >> 0x14;
  if (iVar1 == 0x7ff) {
    return __x * __x;
  }
  if (iVar1 == 0 && -1 < (int)uVar2) {
    iVar1 = LZCOUNT(uVar2);
    if (((ulonglong)__x & 0x7fffffff00000000) == 0) {
      iVar1 = LZCOUNT(SUB84(__x,0)) + 0x20;
    }
    iVar1 = -(iVar1 + -0xc);
  }
  dVar3 = (double)VectorSignedToFloat(iVar1 + -0x3ff,(byte)(in_fpscr >> 0x16) & 3);
  return dVar3;
}



/* FUNCTION nexttowardl @ 41f270e0 */

double nexttowardl(double __x,double __y)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  
  uStack_24 = (uint)((ulonglong)__x >> 0x20);
  local_28 = SUB84(__x,0);
  local_20 = SUB84(__y,0);
  uStack_1c = (uint)((ulonglong)__y >> 0x20);
  if (((0x7fefffff < (uStack_24 & 0x7fffffff)) &&
      ((uStack_24 & 0x7fffffff) != 0x7ff00000 || local_28 != 0)) ||
     ((0x7fefffff < (uStack_1c & 0x7fffffff) &&
      ((uStack_1c & 0x7fffffff) != 0x7ff00000 || local_20 != 0)))) {
    return __x + __y;
  }
  if (__x == __y) {
    return __y;
  }
  if (((ulonglong)__x & 0x7fffffff00000000) == 0 && local_28 == 0) {
    return (double)(((ulonglong)(uStack_1c & 0x80000000) << 0x20) + 1);
  }
  if ((longlong)__x < 0) {
    uVar1 = uStack_24 - uStack_1c;
    if ((int)uStack_1c >= (int)uStack_24) {
      uVar1 = uStack_1c;
    }
    if ((int)uVar1 < 0 == ((int)uStack_1c < (int)uStack_24 && SBORROW4(uStack_24,uStack_1c)))
    goto LAB_41f271fe;
    if (local_28 <= local_20 || uStack_24 != uStack_1c) goto LAB_41f271d6;
  }
  else if ((int)uStack_1c < (int)uStack_24) {
LAB_41f271fe:
    if (local_28 == 0) {
      uStack_24 = uStack_24 - 1;
    }
  }
  else if (local_28 <= local_20 || uStack_24 != uStack_1c) {
LAB_41f271d6:
    iVar2 = local_28 + 1;
    if (iVar2 == 0) {
      uStack_24 = uStack_24 + 1;
    }
    goto LAB_41f27162;
  }
  iVar2 = local_28 - 1;
LAB_41f27162:
  if ((~uStack_24 & 0x7ff00000) == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x22;
  }
  else if ((uStack_24 & 0x7ff00000) < 0x100000) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x22;
  }
  return (double)CONCAT44(uStack_24,iVar2);
}



/* FUNCTION rintl @ 41f2722c */

double rintl(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar4;
  double dVar3;
  
  uVar4 = (uint)((ulonglong)__x >> 0x20);
  iVar2 = ((uVar4 & 0x7fffffff) >> 0x14) - 0x3ff;
  if (iVar2 < 0x34) {
    iVar1 = (int)uVar4 >> 0x1f;
    if (iVar2 < 0) {
      dVar3 = (*(double *)(&DAT_41f5c990 + iVar1 * -8) + __x) -
              *(double *)(&DAT_41f5c990 + iVar1 * -8);
      return (double)(((ulonglong)
                       ((uint)((ulonglong)dVar3 >> 0x20) & 0x7fffffff | iVar1 * -0x80000000) << 0x20
                      ) + ((ulonglong)dVar3 & 0xffffffff));
    }
    __x = (*(double *)(&DAT_41f5c990 + iVar1 * -8) + __x) - *(double *)(&DAT_41f5c990 + iVar1 * -8);
  }
  else if (iVar2 == 0x400) {
    return __x + __x;
  }
  return __x;
}



/* FUNCTION FUN_41f27298 @ 41f27298 */

undefined4 FUN_41f27298(int param_1)

{
  uint uVar1;
  uint uVar2;
  double in_d0;
  double dVar3;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = (uVar1 & 0x7fffffff) >> 0x14;
  if (uVar2 == 0) {
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && SUB84(in_d0,0) == 0) goto LAB_41f272e2;
    in_d0 = in_d0 * 18014398509481984.0;
    uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
    uVar2 = ((uVar1 & 0x7fffffff) >> 0x14) - 0x36;
  }
  else if (uVar2 == 0x7ff) {
    in_d0 = in_d0 + in_d0;
    goto LAB_41f272e2;
  }
  if (param_1 < -50000) {
LAB_41f27308:
    dVar3 = 1e-300;
    if ((longlong)in_d0 < 0) {
      dVar3 = -1e-300;
    }
    return SUB84(dVar3 * 1e-300,0);
  }
  if ((50000 < param_1) || (param_1 = param_1 + uVar2, 0x7fe < param_1)) {
    dVar3 = 1e+300;
    if ((longlong)in_d0 < 0) {
      dVar3 = -1e+300;
    }
    return SUB84(dVar3 * 1e+300,0);
  }
  if (param_1 < 1) {
    if (param_1 < -0x35) goto LAB_41f27308;
    in_d0 = (double)(((ulonglong)(uVar1 & 0x800fffff | (param_1 + 0x36) * 0x100000) << 0x20) +
                    ((ulonglong)in_d0 & 0xffffffff)) * 5.551115123125783e-17;
  }
  else {
    in_d0 = (double)((ulonglong)in_d0 & 0xffffffff);
  }
LAB_41f272e2:
  return SUB84(in_d0,0);
}



/* FUNCTION sin @ 41f27398 */

double sin(double __x)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_20;
  double local_18;
  
  uVar5 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (uVar5 < 0x3e500000) goto joined_r0x41f273ee;
  if (uVar5 < 0x3feb6000) {
    dVar6 = ABS(__x);
    if (dVar6 < 0.126) {
      dVar6 = __x * __x;
      __x = (((((dVar6 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar6 -
               0.00019841269834414642) * dVar6 + 0.008333333333332329) * dVar6 - 0.16666666666666666
             ) * __x - 0.0) * dVar6 + 0.0 + __x;
      goto joined_r0x41f273ee;
    }
    dVar9 = -0.0;
    dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
    dVar10 = dVar7 * dVar7;
    iVar3 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
    if (0.0 < __x) {
      dVar9 = 0.0;
    }
    dVar6 = dVar9 + (dVar10 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar10 + dVar7;
    dVar6 = ((*(double *)(&DAT_41f5f9a0 + iVar3) + dVar6 * *(double *)(&DAT_41f5f9b0 + iVar3)) -
            (dVar7 * dVar9 +
            ((dVar10 * 0.001388888740079376 - 0.04166666666666644) * dVar10 + 0.5) * dVar10) *
            *(double *)(&DAT_41f5f998 + iVar3)) + dVar6 * *(double *)(&DAT_41f5f9a8 + iVar3) +
            *(double *)(&DAT_41f5f998 + iVar3);
joined_r0x41f2769e:
    dVar6 = ABS(dVar6);
    bVar2 = -1 < (longlong)__x;
    __x = dVar6;
    if (bVar2) goto joined_r0x41f273ee;
  }
  else {
    if (uVar5 < 0x400368fd) {
      dVar6 = -6.123233995736766e-17;
      dVar9 = ABS(1.5707963267948966 - ABS(__x));
      dVar7 = dVar9 + 52776558133248.0;
      iVar3 = SUB84(dVar7,0) * 0x20;
      if (0.0 <= 1.5707963267948966 - ABS(__x)) {
        dVar6 = 6.123233995736766e-17;
      }
      dVar6 = (dVar9 - (dVar7 - 52776558133248.0)) + dVar6;
      dVar7 = dVar6 * dVar6;
      dVar6 = dVar6 + (dVar7 * 0.008333332142857223 - 0.16666666666666488) * dVar6 * dVar7;
      dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar3) - dVar6 * *(double *)(&DAT_41f5f9a0 + iVar3)) -
               ((dVar7 * 0.001388888740079376 - 0.04166666666666644) * dVar7 + 0.5) * dVar7 *
               *(double *)(&DAT_41f5f9a8 + iVar3)) - dVar6 * *(double *)(&DAT_41f5f998 + iVar3)) +
              *(double *)(&DAT_41f5f9a8 + iVar3);
      goto joined_r0x41f2769e;
    }
    if (uVar5 < 0x419921fb) {
      dVar6 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar9 = dVar6 - 6755399441055744.0;
      iVar3 = SUB84(dVar6,0);
      dVar6 = (__x - dVar9 * 1.5707963407039642) - dVar9 * -1.3909067564377153e-08;
      dVar10 = dVar6 - dVar9 * -4.97899623147991e-17;
      dVar7 = dVar10 - dVar9 * -1.9034889620193266e-25;
      dVar6 = ((dVar10 - dVar7) - dVar9 * -1.9034889620193266e-25) +
              ((dVar6 - dVar10) - dVar9 * -4.97899623147991e-17);
      if (iVar3 << 0x1f < 0) {
        dVar9 = ABS(dVar7) + 52776558133248.0;
        if (dVar7 < 0.0) {
          dVar6 = -dVar6;
        }
        iVar1 = SUB84(dVar9,0) * 0x20;
        dVar6 = (ABS(dVar7) - (dVar9 - 52776558133248.0)) + dVar6;
        dVar7 = dVar6 * dVar6;
        dVar6 = dVar6 + (dVar7 * 0.008333332142857223 - 0.16666666666666488) * dVar6 * dVar7;
        dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar1) - dVar6 * *(double *)(&DAT_41f5f9a0 + iVar1))
                 - ((dVar7 * 0.001388888740079376 - 0.04166666666666644) * dVar7 + 0.5) * dVar7 *
                   *(double *)(&DAT_41f5f9a8 + iVar1)) - dVar6 * *(double *)(&DAT_41f5f998 + iVar1))
                + *(double *)(&DAT_41f5f9a8 + iVar1);
      }
      else {
        dVar9 = ABS(dVar7);
        if (dVar9 < 0.126) {
          dVar9 = dVar7 * dVar7;
          dVar6 = dVar6 + (((((dVar9 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar9 -
                             0.00019841269834414642) * dVar9 + 0.008333333333332329) * dVar9 -
                           0.16666666666666666) * dVar7 - dVar6 * 0.5) * dVar9 + dVar7;
        }
        else {
          dVar10 = dVar9 - ((dVar9 + 52776558133248.0) - 52776558133248.0);
          dVar8 = dVar10 * dVar10;
          iVar1 = SUB84(dVar9 + 52776558133248.0,0) * 0x20;
          if (dVar7 <= 0.0) {
            dVar6 = -dVar6;
          }
          dVar9 = dVar6 + (dVar8 * 0.008333332142857223 - 0.16666666666666488) * dVar10 * dVar8 +
                  dVar10;
          dVar6 = ABS(((*(double *)(&DAT_41f5f9a0 + iVar1) +
                       dVar9 * *(double *)(&DAT_41f5f9b0 + iVar1)) -
                      (dVar10 * dVar6 +
                      ((dVar8 * 0.001388888740079376 - 0.04166666666666644) * dVar8 + 0.5) * dVar8)
                      * *(double *)(&DAT_41f5f998 + iVar1)) +
                      dVar9 * *(double *)(&DAT_41f5f9a8 + iVar1) +
                      *(double *)(&DAT_41f5f998 + iVar1));
          if ((longlong)dVar7 < 0) {
            dVar6 = -dVar6;
          }
        }
      }
    }
    else {
      if (0x7fefffff < uVar5) {
        if ((uVar5 == 0x7ff00000) && (SUB84(__x,0) == 0)) {
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 0x21;
        }
        __x = __x / __x;
        goto joined_r0x41f273ee;
      }
      iVar3 = FUN_41f3c870(&local_20,&local_18);
      if (iVar3 << 0x1f < 0) {
        dVar6 = ABS(local_20) + 52776558133248.0;
        if (local_20 < 0.0) {
          local_18 = -local_18;
        }
        iVar1 = SUB84(dVar6,0) * 0x20;
        local_18 = (ABS(local_20) - (dVar6 - 52776558133248.0)) + local_18;
        dVar6 = local_18 * local_18;
        local_18 = local_18 +
                   (dVar6 * 0.008333332142857223 - 0.16666666666666488) * local_18 * dVar6;
        dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar1) -
                  local_18 * *(double *)(&DAT_41f5f9a0 + iVar1)) -
                 ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 *
                 *(double *)(&DAT_41f5f9a8 + iVar1)) - local_18 * *(double *)(&DAT_41f5f998 + iVar1)
                ) + *(double *)(&DAT_41f5f9a8 + iVar1);
      }
      else {
        dVar6 = ABS(local_20);
        if (dVar6 < 0.126) {
          dVar6 = local_20 * local_20;
          dVar6 = local_18 +
                  (((((dVar6 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar6 -
                     0.00019841269834414642) * dVar6 + 0.008333333333332329) * dVar6 -
                   0.16666666666666666) * local_20 - local_18 * 0.5) * dVar6 + local_20;
        }
        else {
          dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
          dVar9 = dVar7 * dVar7;
          iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
          if (local_20 <= 0.0) {
            local_18 = -local_18;
          }
          dVar6 = local_18 + (dVar9 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar9 +
                  dVar7;
          dVar6 = ABS(((*(double *)(&DAT_41f5f9a0 + iVar1) +
                       dVar6 * *(double *)(&DAT_41f5f9b0 + iVar1)) -
                      (dVar7 * local_18 +
                      ((dVar9 * 0.001388888740079376 - 0.04166666666666644) * dVar9 + 0.5) * dVar9)
                      * *(double *)(&DAT_41f5f998 + iVar1)) +
                      dVar6 * *(double *)(&DAT_41f5f9a8 + iVar1) +
                      *(double *)(&DAT_41f5f998 + iVar1));
          if ((longlong)local_20 < 0) {
            dVar6 = -dVar6;
          }
        }
      }
    }
    __x = dVar6;
    if (-1 < iVar3 << 0x1e) goto joined_r0x41f273ee;
  }
  __x = -dVar6;
joined_r0x41f273ee:
  if ((in_fpscr & 0xc00000) == 0) {
    return __x;
  }
  return __x;
}



/* FUNCTION cosf32x @ 41f27a98 */

double cosf32x(double __x)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_20;
  double local_18;
  
  uVar5 = (uint)((ulonglong)__x >> 0x20);
  if ((in_fpscr & 0xc00000) == 0) {
    if ((uVar5 & 0x7fffffff) < 0x3e400000) {
      return 1.0;
    }
    bVar1 = false;
  }
  else {
    if ((uVar5 & 0x7fffffff) < 0x3e400000) {
      return 1.0;
    }
    bVar1 = true;
  }
  uVar5 = uVar5 & 0x7fffffff;
  if (uVar5 < 0x3feb6000) {
    dVar10 = -0.0;
    dVar6 = ABS(__x) + 52776558133248.0;
    if (0.0 <= __x) {
      dVar10 = 0.0;
    }
    dVar10 = (ABS(__x) - (dVar6 - 52776558133248.0)) + dVar10;
    iVar3 = SUB84(dVar6,0) * 0x20;
    dVar6 = dVar10 * dVar10;
    dVar10 = dVar10 + (dVar6 * 0.008333332142857223 - 0.16666666666666488) * dVar10 * dVar6;
    dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar3) - dVar10 * *(double *)(&DAT_41f5f9a0 + iVar3)) -
             ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 *
             *(double *)(&DAT_41f5f9a8 + iVar3)) - dVar10 * *(double *)(&DAT_41f5f998 + iVar3)) +
            *(double *)(&DAT_41f5f9a8 + iVar3);
    goto joined_r0x41f27c4c;
  }
  if (uVar5 < 0x400368fd) {
    dVar10 = (1.5707963267948966 - ABS(__x)) + 6.123233995736766e-17;
    dVar7 = ABS(dVar10);
    dVar6 = ((1.5707963267948966 - ABS(__x)) - dVar10) + 6.123233995736766e-17;
    if (dVar7 < 0.126) {
      dVar7 = dVar10 * dVar10;
      dVar6 = dVar6 + (((((dVar7 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar7 -
                         0.00019841269834414642) * dVar7 + 0.008333333333332329) * dVar7 -
                       0.16666666666666666) * dVar10 - dVar6 * 0.5) * dVar7 + dVar10;
      goto joined_r0x41f27c4c;
    }
    dVar8 = dVar7 - ((dVar7 + 52776558133248.0) - 52776558133248.0);
    dVar9 = dVar8 * dVar8;
    iVar3 = SUB84(dVar7 + 52776558133248.0,0) * 0x20;
    if (dVar10 <= 0.0) {
      dVar6 = -dVar6;
    }
    dVar7 = dVar6 + (dVar9 * 0.008333332142857223 - 0.16666666666666488) * dVar8 * dVar9 + dVar8;
    dVar6 = ABS(((*(double *)(&DAT_41f5f9a0 + iVar3) + dVar7 * *(double *)(&DAT_41f5f9b0 + iVar3)) -
                (dVar8 * dVar6 +
                ((dVar9 * 0.001388888740079376 - 0.04166666666666644) * dVar9 + 0.5) * dVar9) *
                *(double *)(&DAT_41f5f998 + iVar3)) + dVar7 * *(double *)(&DAT_41f5f9a8 + iVar3) +
                *(double *)(&DAT_41f5f998 + iVar3));
    if (-1 < (longlong)dVar10) goto joined_r0x41f27c4c;
  }
  else {
    if (uVar5 < 0x419921fb) {
      dVar6 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar10 = dVar6 - 6755399441055744.0;
      uVar5 = SUB84(dVar6,0);
      iVar3 = (uVar5 & 3) + 1;
      dVar6 = (__x - dVar10 * 1.5707963407039642) - dVar10 * -1.3909067564377153e-08;
      dVar7 = dVar6 - dVar10 * -4.97899623147991e-17;
      local_20 = dVar7 - dVar10 * -1.9034889620193266e-25;
      dVar6 = ((dVar7 - local_20) - dVar10 * -1.9034889620193266e-25) +
              ((dVar6 - dVar7) - dVar10 * -4.97899623147991e-17);
      if ((int)(uVar5 << 0x1f) < 0) {
        dVar10 = ABS(local_20);
        if (dVar10 < 0.126) {
          dVar10 = local_20 * local_20;
          dVar6 = dVar6 + (((((dVar10 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar10 -
                             0.00019841269834414642) * dVar10 + 0.008333333333332329) * dVar10 -
                           0.16666666666666666) * local_20 - dVar6 * 0.5) * dVar10 + local_20;
        }
        else {
          dVar7 = dVar10 - ((dVar10 + 52776558133248.0) - 52776558133248.0);
          dVar8 = dVar7 * dVar7;
          iVar2 = SUB84(dVar10 + 52776558133248.0,0) * 0x20;
          if (local_20 <= 0.0) {
            dVar6 = -dVar6;
          }
          dVar10 = dVar6 + (dVar8 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar8 +
                   dVar7;
          dVar6 = ((*(double *)(&DAT_41f5f9a0 + iVar2) + dVar10 * *(double *)(&DAT_41f5f9b0 + iVar2)
                   ) - (dVar7 * dVar6 +
                       ((dVar8 * 0.001388888740079376 - 0.04166666666666644) * dVar8 + 0.5) * dVar8)
                       * *(double *)(&DAT_41f5f998 + iVar2)) +
                  dVar10 * *(double *)(&DAT_41f5f9a8 + iVar2) + *(double *)(&DAT_41f5f998 + iVar2);
joined_r0x41f280a4:
          dVar6 = ABS(dVar6);
          if ((longlong)local_20 < 0) {
            dVar6 = -dVar6;
          }
        }
      }
      else {
        dVar10 = ABS(local_20) + 52776558133248.0;
        if (local_20 < 0.0) {
          dVar6 = -dVar6;
        }
        iVar2 = SUB84(dVar10,0) * 0x20;
        dVar6 = (ABS(local_20) - (dVar10 - 52776558133248.0)) + dVar6;
        dVar10 = dVar6 * dVar6;
        dVar6 = dVar6 + (dVar10 * 0.008333332142857223 - 0.16666666666666488) * dVar6 * dVar10;
        dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar2) - dVar6 * *(double *)(&DAT_41f5f9a0 + iVar2))
                 - ((dVar10 * 0.001388888740079376 - 0.04166666666666644) * dVar10 + 0.5) * dVar10 *
                   *(double *)(&DAT_41f5f9a8 + iVar2)) - dVar6 * *(double *)(&DAT_41f5f998 + iVar2))
                + *(double *)(&DAT_41f5f9a8 + iVar2);
      }
    }
    else {
      if (0x7fefffff < uVar5) {
        if ((uVar5 == 0x7ff00000) && (SUB84(__x,0) == 0)) {
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 0x21;
        }
        dVar6 = __x / __x;
        goto joined_r0x41f27c4c;
      }
      iVar2 = FUN_41f3c870(&local_20,&local_18);
      iVar3 = iVar2 + 1;
      if (iVar2 << 0x1f < 0) {
        dVar6 = ABS(local_20);
        if (0.126 <= dVar6) {
          dVar10 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
          dVar7 = dVar10 * dVar10;
          iVar2 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
          if (local_20 <= 0.0) {
            local_18 = -local_18;
          }
          dVar6 = local_18 + (dVar7 * 0.008333332142857223 - 0.16666666666666488) * dVar10 * dVar7 +
                  dVar10;
          dVar6 = ((*(double *)(&DAT_41f5f9a0 + iVar2) + dVar6 * *(double *)(&DAT_41f5f9b0 + iVar2))
                  - (dVar10 * local_18 +
                    ((dVar7 * 0.001388888740079376 - 0.04166666666666644) * dVar7 + 0.5) * dVar7) *
                    *(double *)(&DAT_41f5f998 + iVar2)) + dVar6 * *(double *)(&DAT_41f5f9a8 + iVar2)
                  + *(double *)(&DAT_41f5f998 + iVar2);
          goto joined_r0x41f280a4;
        }
        dVar6 = local_20 * local_20;
        dVar6 = local_18 +
                (((((dVar6 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar6 -
                   0.00019841269834414642) * dVar6 + 0.008333333333332329) * dVar6 -
                 0.16666666666666666) * local_20 - local_18 * 0.5) * dVar6 + local_20;
      }
      else {
        dVar6 = ABS(local_20) + 52776558133248.0;
        if (local_20 < 0.0) {
          local_18 = -local_18;
        }
        iVar2 = SUB84(dVar6,0) * 0x20;
        local_18 = (ABS(local_20) - (dVar6 - 52776558133248.0)) + local_18;
        dVar6 = local_18 * local_18;
        local_18 = local_18 +
                   (dVar6 * 0.008333332142857223 - 0.16666666666666488) * local_18 * dVar6;
        dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar2) -
                  local_18 * *(double *)(&DAT_41f5f9a0 + iVar2)) -
                 ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 *
                 *(double *)(&DAT_41f5f9a8 + iVar2)) - local_18 * *(double *)(&DAT_41f5f998 + iVar2)
                ) + *(double *)(&DAT_41f5f9a8 + iVar2);
      }
    }
    if (-1 < iVar3 << 0x1e) goto joined_r0x41f27c4c;
  }
  dVar6 = -dVar6;
joined_r0x41f27c4c:
  if (!bVar1) {
    return dVar6;
  }
  return dVar6;
}



/* FUNCTION FUN_41f28150 @ 41f28150 */

undefined4 FUN_41f28150(void)

{
  undefined4 local_b8 [3];
  undefined1 auStack_ac [164];
  
  FUN_41f3f8cc(auStack_ac,0x20);
  FUN_41f3e154(auStack_ac,local_b8,0x20);
  return local_b8[0];
}



/* FUNCTION tan @ 41f28170 */

double tan(double __x)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double local_228;
  double local_220;
  undefined1 auStack_218 [164];
  undefined1 auStack_174 [164];
  undefined1 local_d0 [168];
  
  uVar1 = (uint)((ulonglong)__x >> 0x20);
  if ((~uVar1 & 0x7ff00000) == 0) {
    if ((uVar1 & 0x7fffffff) == (uVar1 & 0x7ff00000)) {
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x21;
    }
    dVar5 = __x - __x;
    goto joined_r0x41f287a4;
  }
  if (__x < 0.0) {
    dVar6 = -__x;
  }
  else {
    dVar6 = __x;
  }
  dVar5 = __x;
  if (dVar6 <= 1.2589993048095494e-08) goto joined_r0x41f287a4;
  uVar4 = SUB84(__x,0);
  if (dVar6 <= 0.060799986124038696) {
    dVar6 = __x * __x;
    dVar9 = __x * dVar6 *
            ((((dVar6 * 0.008896546349534924 + 0.021869380598167253) * dVar6 + 0.05396825411095433)
              * dVar6 + 0.1333333333332673) * dVar6 + 0.3333333333333333);
    dVar5 = (dVar9 - dVar9 * 6.873003210940316e-16) + __x;
    if (dVar9 * 6.873003210940316e-16 + dVar9 + __x == dVar5) goto joined_r0x41f287a4;
    dVar8 = (__x - __x * 134217729.0) + __x * 134217729.0;
    dVar11 = __x - dVar8;
    dVar5 = dVar6 * ((((((dVar6 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar6 +
                        3.927832388331683e-05) * dVar6 + 9.691537956929451e-05) * dVar6 +
                      0.00023912911424355248) * dVar6 + 0.000590027440945586) * dVar6 +
                    0.0014558343870513183);
    dVar9 = (dVar8 * dVar8 - dVar6) + dVar8 * dVar11 + dVar8 * dVar11 + dVar11 * dVar11;
    dVar15 = dVar5 + 0.003592128036572481;
    if (0.003592128036572481 <= ABS(dVar5)) {
      dVar5 = (dVar5 - dVar15) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
    }
    else {
      dVar5 = (0.003592128036572481 - dVar15) + dVar5 + 0.0 + -1.253823608406629e-19;
    }
    dVar14 = dVar5 + dVar15;
    dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
    dVar10 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar12 = dVar6 - dVar7;
    dVar22 = dVar12 * dVar10 + dVar7 * (dVar14 - dVar10);
    dVar16 = dVar7 * dVar10 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar15 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar10 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar10);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.008863235529902197;
    if (0.008863235529902197 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
    }
    else {
      dVar5 = (0.008863235529902197 - dVar10) + dVar15 + dVar5 + -7.63300580171831e-19;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.021869488536155203;
    if (0.021869488536155203 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
    }
    else {
      dVar5 = (0.021869488536155203 - dVar10) + dVar15 + dVar5 + -1.7377829530067485e-19;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.05396825396825397;
    if (0.05396825396825397 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
    }
    else {
      dVar5 = (0.05396825396825397 - dVar10) + dVar15 + dVar5 + -2.5552752154071065e-18;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.13333333333333333;
    if (0.13333333333333333 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
    }
    else {
      dVar5 = (0.13333333333333333 - dVar10) + dVar15 + dVar5 + 1.8503717077085942e-18;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.3333333333333333;
    if (0.3333333333333333 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
    }
    else {
      dVar5 = (0.3333333333333333 - dVar10) + dVar15 + dVar5 + 1.850371707708594e-17;
    }
    dVar15 = 0.0;
    dVar14 = dVar5 + dVar10;
    dVar22 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar17 = dVar12 * dVar22 + dVar7 * (dVar14 - dVar22);
    dVar16 = dVar7 * dVar22 + dVar17;
    dVar6 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar22 - dVar16) + dVar17 + dVar12 * (dVar14 - dVar22);
    dVar5 = dVar16 + dVar6;
    dVar9 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
    dVar10 = dVar11 * dVar9 + dVar8 * (dVar5 - dVar9);
    dVar7 = dVar8 * dVar9 + dVar10;
    dVar9 = dVar5 * 0.0 + ((dVar16 - dVar5) + dVar6) * __x +
            (dVar8 * dVar9 - dVar7) + dVar10 + dVar11 * (dVar5 - dVar9);
    dVar5 = dVar7 + dVar9;
    dVar6 = __x + dVar5;
    dVar9 = (dVar7 - dVar5) + dVar9;
    if (ABS(__x) <= ABS(dVar5)) {
      dVar15 = (dVar5 - dVar6) + __x + 0.0;
    }
    else {
      dVar9 = (__x - dVar6) + dVar5 + dVar9;
    }
    dVar8 = dVar15 + dVar9 + dVar6;
    dVar6 = (dVar6 - dVar8) + dVar15 + dVar9;
    dVar5 = (dVar6 - dVar8 * 1.224000890110099e-31) + dVar8;
    if (dVar8 * 1.224000890110099e-31 + dVar6 + dVar8 == dVar5) goto joined_r0x41f287a4;
    goto LAB_41f2876a;
  }
  if (dVar6 <= 0.7869997024536133) {
    dVar5 = -1.0;
    if (0.0 <= __x) {
      dVar5 = 1.0;
    }
    iVar2 = (int)(longlong)(dVar6 * 256.0 + -15.5) * 0x20;
    dVar8 = *(double *)(&DAT_41f5cb98 + iVar2);
    dVar6 = dVar6 - *(double *)(&DAT_41f5cb90 + iVar2);
    dVar15 = dVar6 * dVar6;
    dVar9 = dVar6 + (dVar15 * 0.13333354920669913 + 0.3333333333332254) * dVar6 * dVar15;
    dVar11 = ((dVar8 + *(double *)(&DAT_41f5cba0 + iVar2)) * dVar9) /
             (*(double *)(&DAT_41f5cba0 + iVar2) - dVar9);
    dVar9 = (dVar11 - dVar8 * 2.158000398098562e-17) + dVar8;
    if (dVar8 * 2.158000398098562e-17 + dVar11 + dVar8 != dVar9) {
      if (dVar11 < 0.0) {
        dVar9 = -dVar11;
      }
      else {
        dVar9 = dVar11;
      }
      dVar7 = dVar9 * 6.688002744930505e-16 + dVar8 * 1.0010002105718581e-19;
      dVar9 = (dVar11 - dVar7) + dVar8;
      if (dVar11 + dVar7 + dVar8 != dVar9) {
        dVar7 = *(double *)(&DAT_41f5cba8 + iVar2);
        dVar10 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar12 = dVar6 - dVar10;
        dVar11 = ((dVar15 * 0.008863235529902197 + 0.021869488536155203) * dVar15 +
                 0.05396825396825397) * dVar15;
        dVar14 = (dVar10 * dVar10 - dVar15) + dVar10 * dVar12 + dVar10 * dVar12 + dVar12 * dVar12;
        dVar9 = dVar11 + 0.13333333333333333;
        if (ABS(dVar11) < 0.13333333333333333) {
          dVar11 = (0.13333333333333333 - dVar9) + dVar11 + 0.0 + 1.8503717077085942e-18;
        }
        else {
          dVar11 = (dVar11 - dVar9) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
        }
        dVar22 = dVar11 + dVar9;
        dVar19 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar13 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar18 = dVar15 - dVar19;
        dVar16 = dVar18 * dVar13 + dVar19 * (dVar22 - dVar13);
        dVar17 = dVar19 * dVar13 + dVar16;
        dVar11 = dVar14 * dVar22 + ((dVar9 - dVar22) + dVar11) * dVar15 +
                 (dVar19 * dVar13 - dVar17) + dVar16 + dVar18 * (dVar22 - dVar13);
        dVar9 = dVar17 + dVar11;
        dVar11 = (dVar17 - dVar9) + dVar11;
        dVar16 = dVar9 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar9)) {
          dVar11 = (dVar9 - dVar16) + 0.3333333333333333 + 1.850371707708594e-17 + dVar11;
        }
        else {
          dVar11 = (0.3333333333333333 - dVar16) + dVar9 + dVar11 + 1.850371707708594e-17;
        }
        dVar9 = 0.0;
        dVar22 = dVar11 + dVar16;
        dVar17 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar13 = dVar18 * dVar17 + dVar19 * (dVar22 - dVar17);
        dVar20 = dVar19 * dVar17 + dVar13;
        dVar11 = dVar14 * dVar22 + ((dVar16 - dVar22) + dVar11) * dVar15 +
                 (dVar19 * dVar17 - dVar20) + dVar13 + dVar18 * (dVar22 - dVar17);
        dVar15 = dVar20 + dVar11;
        dVar16 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar22 = dVar12 * dVar16 + dVar10 * (dVar15 - dVar16);
        dVar14 = dVar10 * dVar16 + dVar22;
        dVar11 = dVar15 * 0.0 + ((dVar20 - dVar15) + dVar11) * dVar6 +
                 (dVar10 * dVar16 - dVar14) + dVar22 + dVar12 * (dVar15 - dVar16);
        dVar15 = dVar14 + dVar11;
        dVar11 = (dVar14 - dVar15) + dVar11;
        dVar10 = dVar6 + dVar15;
        if (ABS(dVar6) <= ABS(dVar15)) {
          dVar9 = (dVar15 - dVar10) + dVar6 + 0.0;
        }
        else {
          dVar11 = (dVar6 - dVar10) + dVar15 + dVar11;
        }
        dVar12 = dVar9 + dVar11 + dVar10;
        dVar15 = dVar8 + dVar12;
        dVar6 = dVar8;
        if (ABS(dVar8) <= ABS(dVar12)) {
          dVar6 = dVar12;
        }
        dVar9 = (dVar10 - dVar12) + dVar9 + dVar11;
        if (ABS(dVar8) <= ABS(dVar12)) {
          dVar6 = (dVar6 - dVar15) + dVar8 + dVar7 + dVar9;
        }
        else {
          dVar6 = (dVar6 - dVar15) + dVar12 + dVar9 + dVar7;
        }
        dVar11 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
        dVar22 = (dVar8 - dVar11) * dVar14 + dVar11 * (dVar12 - dVar14);
        dVar16 = dVar11 * dVar14 + dVar22;
        dVar10 = dVar6 + dVar15;
        dVar9 = dVar7 * dVar12 + dVar8 * dVar9 +
                (dVar11 * dVar14 - dVar16) + dVar22 + (dVar8 - dVar11) * (dVar12 - dVar14);
        dVar8 = dVar16 + dVar9;
        dVar9 = (dVar16 - dVar8) + dVar9;
        dVar11 = 1.0 - dVar8;
        if (ABS(dVar8) < 1.0) {
          dVar9 = (((1.0 - dVar11) - dVar8) - dVar9) + 0.0;
        }
        else {
          dVar9 = ((1.0 - (dVar8 + dVar11)) + 0.0) - dVar9;
        }
        dVar7 = dVar9 + dVar11;
        dVar12 = dVar10 / dVar7;
        dVar8 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
        dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
        dVar16 = (dVar12 - dVar14) * dVar8 + dVar14 * (dVar7 - dVar8);
        dVar22 = dVar14 * dVar8 + dVar16;
        dVar7 = ((((dVar10 - dVar22) -
                  ((dVar14 * dVar8 - dVar22) + dVar16 + (dVar12 - dVar14) * (dVar7 - dVar8))) +
                 (dVar15 - dVar10) + dVar6) - ((dVar11 - dVar7) + dVar9) * dVar12) / dVar7;
        dVar6 = dVar12 + dVar7;
        dVar7 = (dVar12 - dVar6) + dVar7;
        dVar9 = (dVar7 - dVar6 * 3.000000761829615e-31) + dVar6;
        if (dVar6 * 3.000000761829615e-31 + dVar7 + dVar6 != dVar9) goto LAB_41f2876a;
      }
    }
    dVar5 = dVar5 * dVar9;
    goto joined_r0x41f287a4;
  }
  if (25.0 < dVar6) {
    if (100000000.0 < dVar6) {
      uVar1 = FUN_41f3c870(uVar4,&local_228,&local_220);
      dVar5 = ABS(local_228);
      dVar6 = local_228 + local_220;
      if (ABS(local_220) < dVar5) {
        local_228 = local_228 - dVar6;
      }
      uVar1 = uVar1 & 1;
      if (dVar5 <= ABS(local_220)) {
        local_220 = local_220 - dVar6;
      }
      local_220 = local_220 + local_228;
      if (dVar6 < 0.0) {
        dVar8 = -1.0;
        dVar5 = -dVar6;
        dVar9 = -local_220;
      }
      else {
        dVar8 = 1.0;
        dVar5 = dVar6;
        dVar9 = local_220;
      }
      local_228 = dVar6;
      if (1e-07 < dVar5) {
        if (0.060799986124038696 < dVar5) {
          iVar2 = (int)(longlong)(dVar5 * 256.0 + -15.5) * 0x20;
          dVar15 = *(double *)(&DAT_41f5cb98 + iVar2);
          dVar5 = dVar5 - *(double *)(&DAT_41f5cb90 + iVar2);
          dVar11 = *(double *)(&DAT_41f5cba0 + iVar2);
          dVar6 = dVar9 + dVar5;
          dVar7 = dVar6 + (dVar6 * dVar6 * 0.13333354920669913 + 0.3333333333332254) *
                          dVar6 * dVar6 * dVar6;
          if (uVar1 == 0) {
            dVar7 = ((dVar15 + dVar11) * dVar7) / (dVar11 - dVar7);
            dVar11 = (dVar7 - dVar15 * 2.5190005462624244e-17) + dVar15;
            if (dVar15 * 2.5190005462624244e-17 + dVar7 + dVar15 != dVar11) {
              if (dVar7 < 0.0) {
                dVar11 = -dVar7;
              }
              else {
                dVar11 = dVar7;
              }
              dVar10 = dVar11 * 7.810003762687232e-16 + dVar15 * 1.0010002105718581e-19;
              dVar11 = (dVar7 - dVar10) + dVar15;
              if (dVar7 + dVar10 + dVar15 != dVar11) goto LAB_41f2b27a;
            }
            goto LAB_41f2afe2;
          }
          dVar10 = ((dVar15 + dVar11) * dVar7) / (dVar7 + dVar15);
          dVar7 = dVar11 - (dVar10 - dVar11 * 2.6240008679864356e-17);
          if (dVar11 - (dVar11 * 2.6240008679864356e-17 + dVar10) != dVar7) {
            if (dVar10 < 0.0) {
              dVar7 = -dVar10;
            }
            else {
              dVar7 = dVar10;
            }
            dVar12 = dVar7 * 7.880002565448328e-16 + dVar11 * 1.0010002105718581e-19;
            dVar7 = dVar11 - (dVar10 - dVar12);
            if (dVar11 - (dVar10 + dVar12) != dVar7) {
LAB_41f2b27a:
              dVar11 = ABS(dVar5);
              dVar7 = *(double *)(&DAT_41f5cba8 + iVar2);
              if (ABS(dVar9) < dVar11) {
                dVar5 = dVar5 - dVar6;
              }
              if (dVar11 <= ABS(dVar9)) {
                dVar9 = dVar9 - dVar6;
              }
              dVar9 = dVar9 + dVar5;
              dVar5 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
              dVar12 = dVar6 - dVar5;
              dVar11 = dVar5 * dVar12 + dVar5 * dVar12;
              dVar10 = dVar5 * dVar5 + dVar11;
              dVar11 = dVar9 * dVar6 + dVar9 * dVar6 +
                       (dVar5 * dVar5 - dVar10) + dVar11 + dVar12 * dVar12;
              dVar14 = dVar10 + dVar11;
              dVar11 = (dVar10 - dVar14) + dVar11;
              dVar10 = ((dVar14 * 0.008863235529902197 + 0.021869488536155203) * dVar14 +
                       0.05396825396825397) * dVar14;
              dVar16 = dVar10 + 0.13333333333333333;
              if (0.13333333333333333 <= ABS(dVar10)) {
                dVar10 = (dVar10 - dVar16) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
              }
              else {
                dVar10 = (0.13333333333333333 - dVar16) + dVar10 + 0.0 + 1.8503717077085942e-18;
              }
              dVar18 = dVar10 + dVar16;
              dVar17 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
              dVar13 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
              dVar19 = dVar14 - dVar17;
              dVar22 = dVar19 * dVar13 + dVar17 * (dVar18 - dVar13);
              dVar20 = dVar17 * dVar13 + dVar22;
              dVar10 = dVar11 * dVar18 + ((dVar16 - dVar18) + dVar10) * dVar14 +
                       (dVar17 * dVar13 - dVar20) + dVar22 + dVar19 * (dVar18 - dVar13);
              dVar16 = dVar20 + dVar10;
              dVar10 = (dVar20 - dVar16) + dVar10;
              dVar22 = dVar16 + 0.3333333333333333;
              if (0.3333333333333333 <= ABS(dVar16)) {
                dVar10 = (dVar16 - dVar22) + 0.3333333333333333 + 1.850371707708594e-17 + dVar10;
              }
              else {
                dVar10 = (0.3333333333333333 - dVar22) + dVar16 + dVar10 + 1.850371707708594e-17;
              }
              dVar16 = dVar10 + dVar22;
              dVar18 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
              dVar21 = dVar19 * dVar18 + dVar17 * (dVar16 - dVar18);
              dVar20 = dVar17 * dVar18 + dVar21;
              dVar13 = ABS(dVar6);
              dVar14 = dVar11 * dVar16 + ((dVar22 - dVar16) + dVar10) * dVar14 +
                       (dVar17 * dVar18 - dVar20) + dVar21 + dVar19 * (dVar16 - dVar18);
              dVar10 = dVar20 + dVar14;
              dVar16 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
              dVar22 = dVar12 * dVar16 + dVar5 * (dVar10 - dVar16);
              dVar11 = dVar5 * dVar16 + dVar22;
              dVar5 = dVar9 * dVar10 + ((dVar20 - dVar10) + dVar14) * dVar6 +
                      (dVar5 * dVar16 - dVar11) + dVar22 + dVar12 * (dVar10 - dVar16);
              dVar10 = dVar11 + dVar5;
              dVar12 = dVar6 + dVar10;
              dVar14 = ABS(dVar10);
              dVar11 = dVar11 - dVar10;
              if (dVar14 < dVar13) {
                dVar6 = dVar6 - dVar12;
              }
              else {
                dVar10 = dVar10 - dVar12;
              }
              dVar11 = dVar11 + dVar5;
              if (dVar14 < dVar13) {
                dVar11 = dVar6 + dVar10 + dVar11;
              }
              else {
                dVar9 = dVar10 + dVar6 + dVar9;
              }
              dVar10 = dVar9 + dVar11 + dVar12;
              dVar14 = (dVar12 - dVar10) + dVar9 + dVar11;
              dVar6 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
              dVar9 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
              dVar16 = (dVar15 - dVar6) * dVar9 + dVar6 * (dVar10 - dVar9);
              dVar11 = dVar6 * dVar9 + dVar16;
              dVar12 = dVar15 + dVar10;
              dVar5 = dVar15;
              if (ABS(dVar15) <= ABS(dVar10)) {
                dVar5 = dVar10;
              }
              if (ABS(dVar15) <= ABS(dVar10)) {
                dVar5 = (dVar5 - dVar12) + dVar15 + dVar7 + dVar14;
              }
              else {
                dVar5 = (dVar5 - dVar12) + dVar10 + dVar14 + dVar7;
              }
              dVar6 = dVar7 * dVar10 + dVar15 * dVar14 +
                      (dVar6 * dVar9 - dVar11) + dVar16 + (dVar15 - dVar6) * (dVar10 - dVar9);
              dVar9 = dVar5 + dVar12;
              dVar15 = dVar11 + dVar6;
              dVar6 = (dVar11 - dVar15) + dVar6;
              dVar11 = 1.0 - dVar15;
              dVar5 = (dVar12 - dVar9) + dVar5;
              if (ABS(dVar15) < 1.0) {
                dVar6 = (((1.0 - dVar11) - dVar15) - dVar6) + 0.0;
              }
              else {
                dVar6 = ((1.0 - (dVar15 + dVar11)) + 0.0) - dVar6;
              }
              dVar15 = dVar6 + dVar11;
              dVar6 = (dVar11 - dVar15) + dVar6;
              if (uVar1 == 0) {
                dVar10 = dVar9 / dVar15;
                dVar11 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
                dVar7 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
                dVar12 = (dVar10 - dVar7) * dVar11 + dVar7 * (dVar15 - dVar11);
                dVar14 = dVar7 * dVar11 + dVar12;
                dVar15 = ((((dVar9 - dVar14) -
                           ((dVar7 * dVar11 - dVar14) + dVar12 +
                           (dVar10 - dVar7) * (dVar15 - dVar11))) + dVar5) - dVar6 * dVar10) /
                         dVar15;
                dVar6 = dVar10 + dVar15;
                dVar15 = (dVar10 - dVar6) + dVar15;
                dVar5 = (dVar15 - dVar6 * 2.602000503455879e-25) + dVar6;
                if (dVar6 * 2.602000503455879e-25 + dVar15 + dVar6 == dVar5) goto LAB_41f2b074;
              }
              else {
                dVar7 = dVar15 / dVar9;
                dVar11 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
                dVar10 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
                dVar14 = (dVar7 - dVar10) * dVar11 + dVar10 * (dVar9 - dVar11);
                dVar12 = dVar10 * dVar11 + dVar14;
                dVar9 = ((((dVar15 - dVar12) -
                          ((dVar10 * dVar11 - dVar12) + dVar14 + (dVar7 - dVar10) * (dVar9 - dVar11)
                          )) + dVar6) - dVar5 * dVar7) / dVar9;
                dVar6 = dVar7 + dVar9;
                dVar9 = (dVar7 - dVar6) + dVar9;
                dVar5 = (dVar9 - dVar6 * 2.602000503455879e-25) + dVar6;
                if (dVar6 * 2.602000503455879e-25 + dVar9 + dVar6 == dVar5) goto LAB_41f2b67a;
              }
              goto LAB_41f2876a;
            }
          }
          dVar5 = -dVar8 * dVar7;
          goto joined_r0x41f287a4;
        }
        dVar5 = dVar6 * dVar6;
        dVar9 = local_220 +
                ((((dVar5 * 0.008896546349534924 + 0.021869380598167253) * dVar5 +
                  0.05396825411095433) * dVar5 + 0.1333333333332673) * dVar5 + 0.3333333333333333) *
                dVar6 * dVar5;
        if (uVar1 == 0) {
          dVar5 = (dVar9 - dVar6 * 1.5030004078986521e-18) + dVar6;
          if (dVar6 * 1.5030004078986521e-18 + dVar9 + dVar6 == dVar5) goto joined_r0x41f287a4;
        }
        else {
          dVar5 = dVar6 + dVar9;
          dVar8 = 1.0 / dVar5;
          if (ABS(dVar9) < ABS(dVar6)) {
            dVar6 = dVar6 - dVar5;
          }
          else {
            dVar9 = dVar9 - dVar5;
          }
          dVar11 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar15 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
          dVar7 = (dVar8 - dVar15) * dVar11 + dVar15 * (dVar5 - dVar11);
          dVar10 = dVar15 * dVar11 + dVar7;
          dVar5 = ((((1.0 - dVar10) -
                    ((dVar15 * dVar11 - dVar10) + dVar7 + (dVar8 - dVar15) * (dVar5 - dVar11))) +
                   0.0) - (dVar9 + dVar6) * dVar8) / dVar5;
          dVar9 = dVar8 + dVar5;
          dVar5 = (dVar8 - dVar9) + dVar5;
          dVar6 = (dVar5 - dVar9 * 1.3650002119452054e-18) + dVar9;
          if (dVar9 * 1.3650002119452054e-18 + dVar5 + dVar9 == dVar6) goto LAB_41f29d4a;
        }
        uVar1 = FUN_41f3fd68(uVar4,auStack_218,10);
        FUN_41f3e154(auStack_218,&local_228,10);
        FUN_41f3e488(SUB84(local_228,0),auStack_174,10);
        FUN_41f3e614(auStack_218,auStack_174,local_d0,10);
        FUN_41f3e154(local_d0,&local_220,10);
        dVar9 = (local_228 - local_228 * 134217729.0) + local_228 * 134217729.0;
        dVar11 = local_228 - dVar9;
        dVar5 = dVar9 * dVar11 + dVar9 * dVar11;
        dVar15 = dVar9 * dVar9 + dVar5;
        dVar6 = local_228 * local_220 + local_228 * local_220 +
                (dVar9 * dVar9 - dVar15) + dVar5 + dVar11 * dVar11;
        dVar8 = dVar15 + dVar6;
        dVar6 = (dVar15 - dVar8) + dVar6;
        dVar5 = dVar8 * ((((((dVar8 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar8 +
                            3.927832388331683e-05) * dVar8 + 9.691537956929451e-05) * dVar8 +
                          0.00023912911424355248) * dVar8 + 0.000590027440945586) * dVar8 +
                        0.0014558343870513183);
        dVar15 = dVar5 + 0.003592128036572481;
        if (0.003592128036572481 <= ABS(dVar5)) {
          dVar5 = (dVar5 - dVar15) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
        }
        else {
          dVar5 = (0.003592128036572481 - dVar15) + dVar5 + 0.0 + -1.253823608406629e-19;
        }
        dVar14 = dVar5 + dVar15;
        dVar10 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar7 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar12 = dVar8 - dVar10;
        dVar22 = dVar12 * dVar7 + dVar10 * (dVar14 - dVar7);
        dVar16 = dVar10 * dVar7 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar15 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar7 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar7);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.008863235529902197;
        if (0.008863235529902197 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
        }
        else {
          dVar5 = (0.008863235529902197 - dVar7) + dVar15 + dVar5 + -7.63300580171831e-19;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.021869488536155203;
        if (0.021869488536155203 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
        }
        else {
          dVar5 = (0.021869488536155203 - dVar7) + dVar15 + dVar5 + -1.7377829530067485e-19;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.05396825396825397;
        if (0.05396825396825397 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
        }
        else {
          dVar5 = (0.05396825396825397 - dVar7) + dVar15 + dVar5 + -2.5552752154071065e-18;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.13333333333333333;
        if (0.13333333333333333 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
        }
        else {
          dVar5 = (0.13333333333333333 - dVar7) + dVar15 + dVar5 + 1.8503717077085942e-18;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
        }
        else {
          dVar5 = (0.3333333333333333 - dVar7) + dVar15 + dVar5 + 1.850371707708594e-17;
        }
        dVar15 = dVar5 + dVar7;
        dVar16 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar22 = dVar12 * dVar16 + dVar10 * (dVar15 - dVar16);
        dVar14 = dVar10 * dVar16 + dVar22;
        dVar6 = dVar6 * dVar15 + ((dVar7 - dVar15) + dVar5) * dVar8 +
                (dVar10 * dVar16 - dVar14) + dVar22 + dVar12 * (dVar15 - dVar16);
        dVar8 = dVar14 + dVar6;
        dVar15 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar7 = dVar11 * dVar15 + dVar9 * (dVar8 - dVar15);
        dVar5 = dVar9 * dVar15 + dVar7;
        dVar6 = local_220 * dVar8 + ((dVar14 - dVar8) + dVar6) * local_228 +
                (dVar9 * dVar15 - dVar5) + dVar7 + dVar11 * (dVar8 - dVar15);
        dVar9 = dVar5 + dVar6;
        dVar8 = local_228 + dVar9;
        dVar11 = ABS(dVar9);
        dVar5 = dVar5 - dVar9;
        if (dVar11 < ABS(local_228)) {
          dVar15 = local_228 - dVar8;
        }
        else {
          dVar9 = dVar9 - dVar8;
          dVar15 = local_228;
        }
        dVar5 = dVar5 + dVar6;
        if (dVar11 < ABS(local_228)) {
          dVar5 = dVar15 + dVar9 + dVar5;
          dVar6 = local_220;
        }
        else {
          dVar6 = dVar9 + dVar15 + local_220;
        }
        dVar9 = dVar6 + dVar5 + dVar8;
        dVar6 = (dVar8 - dVar9) + dVar6 + dVar5;
        if ((uVar1 & 1) != 0) {
          dVar8 = 1.0 / dVar9;
          dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
          dVar11 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
          dVar15 = (dVar8 - dVar11) * dVar5 + dVar11 * (dVar9 - dVar5);
          dVar7 = dVar11 * dVar5 + dVar15;
          dVar9 = ((((1.0 - dVar7) -
                    ((dVar11 * dVar5 - dVar7) + dVar15 + (dVar8 - dVar11) * (dVar9 - dVar5))) + 0.0)
                  - dVar6 * dVar8) / dVar9;
          dVar5 = dVar8 + dVar9;
          dVar9 = (dVar8 - dVar5) + dVar9;
          dVar6 = dVar9 - dVar5 * 4.5750008420556996e-29;
          dVar9 = dVar5 * 4.5750008420556996e-29 + dVar9;
          goto LAB_41f29d36;
        }
        dVar5 = (dVar6 - dVar9 * 4.5600002552013535e-29) + dVar9;
        if (dVar9 * 4.5600002552013535e-29 + dVar6 + dVar9 == dVar5) goto joined_r0x41f287a4;
      }
    }
    else {
      dVar11 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar9 = dVar11 - 6755399441055744.0;
      dVar6 = (__x - dVar9 * 1.5707963407039642) - dVar9 * -1.3909067564377153e-08;
      dVar8 = dVar6 - dVar9 * -4.97899623147991e-17;
      dVar5 = dVar8 - dVar9 * -1.9034889620193266e-25;
      local_220 = ((dVar6 - dVar8) - dVar9 * -4.97899623147991e-17) +
                  ((dVar8 - dVar5) - dVar9 * -1.9034889620193266e-25);
      local_228 = dVar5 + local_220;
      if (ABS(local_220) < ABS(dVar5)) {
        dVar5 = dVar5 - local_228;
      }
      else {
        local_220 = local_220 - local_228;
      }
      local_220 = local_220 + dVar5;
      if (local_228 < 0.0) {
        dVar8 = -1.0;
        dVar6 = -local_228;
        dVar9 = -local_220;
      }
      else {
        dVar8 = 1.0;
        dVar6 = local_228;
        dVar9 = local_220;
      }
      if (1e-07 < dVar6) {
        if (0.060799986124038696 < dVar6) {
          iVar2 = (int)(longlong)(dVar6 * 256.0 + -15.5) * 0x20;
          dVar7 = *(double *)(&DAT_41f5cb98 + iVar2);
          dVar6 = dVar6 - *(double *)(&DAT_41f5cb90 + iVar2);
          dVar10 = *(double *)(&DAT_41f5cba0 + iVar2);
          dVar15 = dVar9 + dVar6;
          dVar5 = dVar15 + (dVar15 * dVar15 * 0.13333354920669913 + 0.3333333333332254) *
                           dVar15 * dVar15 * dVar15;
          if (((ulonglong)dVar11 & 1) == 0) {
            dVar10 = ((dVar7 + dVar10) * dVar5) / (dVar10 - dVar5);
            dVar5 = (dVar10 - dVar7 * 2.5190005462624244e-17) + dVar7;
            if (dVar7 * 2.5190005462624244e-17 + dVar10 + dVar7 != dVar5) {
              if (dVar10 < 0.0) {
                dVar5 = -dVar10;
              }
              else {
                dVar5 = dVar10;
              }
              dVar12 = dVar5 * 7.810003762687232e-16 + dVar7 * 1.0060000003868584e-19;
              dVar5 = (dVar10 - dVar12) + dVar7;
              if (dVar10 + dVar12 + dVar7 != dVar5) goto LAB_41f2ab4e;
            }
LAB_41f2b074:
            dVar5 = dVar8 * dVar5;
            goto joined_r0x41f287a4;
          }
          dVar12 = ((dVar7 + dVar10) * dVar5) / (dVar5 + dVar7);
          dVar5 = dVar10 - (dVar12 - dVar10 * 2.6240008679864356e-17);
          if (dVar10 - (dVar10 * 2.6240008679864356e-17 + dVar12) == dVar5) goto LAB_41f2b6ac;
          if (dVar12 < 0.0) {
            dVar5 = -dVar12;
          }
          else {
            dVar5 = dVar12;
          }
          dVar14 = dVar5 * 7.880002565448328e-16 + dVar10 * 1.0060000003868584e-19;
          dVar5 = dVar10 - (dVar12 - dVar14);
          if (dVar10 - (dVar12 + dVar14) == dVar5) {
LAB_41f2b67a:
            dVar8 = -dVar8;
            goto LAB_41f2b074;
          }
LAB_41f2ab4e:
          dVar5 = ABS(dVar6);
          dVar10 = *(double *)(&DAT_41f5cba8 + iVar2);
          if (ABS(dVar9) < dVar5) {
            dVar6 = dVar6 - dVar15;
          }
          if (dVar5 <= ABS(dVar9)) {
            dVar9 = dVar9 - dVar15;
          }
          dVar14 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar16 = dVar15 - dVar14;
          dVar12 = dVar14 * dVar16 + dVar14 * dVar16;
          dVar5 = dVar14 * dVar14 + dVar12;
          dVar9 = dVar9 + dVar6;
          dVar12 = dVar9 * dVar15 + dVar9 * dVar15 +
                   (dVar14 * dVar14 - dVar5) + dVar12 + dVar16 * dVar16;
          dVar22 = dVar5 + dVar12;
          dVar12 = (dVar5 - dVar22) + dVar12;
          dVar6 = ((dVar22 * 0.008863235529902197 + 0.021869488536155203) * dVar22 +
                  0.05396825396825397) * dVar22;
          dVar5 = dVar6 + 0.13333333333333333;
          if (0.13333333333333333 <= ABS(dVar6)) {
            dVar6 = (dVar6 - dVar5) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
          }
          else {
            dVar6 = (0.13333333333333333 - dVar5) + dVar6 + 0.0 + 1.8503717077085942e-18;
          }
          dVar13 = dVar6 + dVar5;
          dVar19 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
          dVar20 = dVar22 - dVar19;
          dVar17 = dVar20 * dVar18 + dVar19 * (dVar13 - dVar18);
          dVar21 = dVar19 * dVar18 + dVar17;
          dVar6 = dVar12 * dVar13 + ((dVar5 - dVar13) + dVar6) * dVar22 +
                  (dVar19 * dVar18 - dVar21) + dVar17 + dVar20 * (dVar13 - dVar18);
          dVar5 = dVar21 + dVar6;
          dVar6 = (dVar21 - dVar5) + dVar6;
          dVar17 = dVar5 + 0.3333333333333333;
          if (0.3333333333333333 <= ABS(dVar5)) {
            dVar6 = (dVar5 - dVar17) + 0.3333333333333333 + 1.850371707708594e-17 + dVar6;
          }
          else {
            dVar6 = (0.3333333333333333 - dVar17) + dVar5 + dVar6 + 1.850371707708594e-17;
          }
          dVar5 = dVar6 + dVar17;
          dVar13 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar21 = dVar20 * dVar13 + dVar19 * (dVar5 - dVar13);
          dVar18 = dVar19 * dVar13 + dVar21;
          dVar22 = dVar12 * dVar5 + ((dVar17 - dVar5) + dVar6) * dVar22 +
                   (dVar19 * dVar13 - dVar18) + dVar21 + dVar20 * (dVar5 - dVar13);
          dVar5 = dVar18 + dVar22;
          dVar6 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar17 = dVar16 * dVar6 + dVar14 * (dVar5 - dVar6);
          dVar12 = dVar14 * dVar6 + dVar17;
          dVar5 = dVar9 * dVar5 + ((dVar18 - dVar5) + dVar22) * dVar15 +
                  (dVar14 * dVar6 - dVar12) + dVar17 + dVar16 * (dVar5 - dVar6);
          dVar6 = dVar12 + dVar5;
          dVar14 = dVar15 + dVar6;
          dVar5 = (dVar12 - dVar6) + dVar5;
          if (ABS(dVar15) <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar14) + dVar15 + dVar9 + dVar5;
          }
          else {
            dVar5 = (dVar15 - dVar14) + dVar6 + dVar5 + dVar9;
          }
          dVar9 = dVar5 + dVar14;
          dVar15 = dVar7 + dVar9;
          dVar6 = dVar7;
          if (ABS(dVar7) <= ABS(dVar9)) {
            dVar6 = dVar9;
          }
          dVar5 = (dVar14 - dVar9) + dVar5;
          if (ABS(dVar9) < ABS(dVar7)) {
            dVar6 = (dVar6 - dVar15) + dVar9 + dVar5 + dVar10;
          }
          else {
            dVar6 = (dVar6 - dVar15) + dVar7 + dVar10 + dVar5;
          }
          dVar14 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
          dVar16 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
          dVar17 = (dVar7 - dVar14) * dVar16 + dVar14 * (dVar9 - dVar16);
          dVar22 = dVar14 * dVar16 + dVar17;
          dVar12 = dVar6 + dVar15;
          dVar5 = dVar10 * dVar9 + dVar7 * dVar5 +
                  (dVar14 * dVar16 - dVar22) + dVar17 + (dVar7 - dVar14) * (dVar9 - dVar16);
          dVar9 = dVar22 + dVar5;
          dVar5 = (dVar22 - dVar9) + dVar5;
          dVar7 = 1.0 - dVar9;
          dVar6 = (dVar15 - dVar12) + dVar6;
          if (ABS(dVar9) < 1.0) {
            dVar5 = (((1.0 - dVar7) - dVar9) - dVar5) + 0.0;
          }
          else {
            dVar5 = ((1.0 - (dVar9 + dVar7)) + 0.0) - dVar5;
          }
          dVar9 = dVar5 + dVar7;
          dVar5 = (dVar7 - dVar9) + dVar5;
          if (((ulonglong)dVar11 & 1) == 0) {
            dVar7 = dVar12 / dVar9;
            dVar11 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
            dVar10 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
            dVar15 = (dVar7 - dVar10) * dVar11 + dVar10 * (dVar9 - dVar11);
            dVar14 = dVar10 * dVar11 + dVar15;
            dVar9 = ((((dVar12 - dVar14) -
                      ((dVar10 * dVar11 - dVar14) + dVar15 + (dVar7 - dVar10) * (dVar9 - dVar11))) +
                     dVar6) - dVar5 * dVar7) / dVar9;
            dVar5 = dVar7 + dVar9;
            dVar9 = (dVar7 - dVar5) + dVar9;
            dVar6 = dVar9 - dVar5 * 4.248003365792544e-31;
            dVar9 = dVar5 * 4.248003365792544e-31 + dVar9;
            goto LAB_41f2b730;
          }
          dVar10 = dVar9 / dVar12;
          dVar11 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
          dVar15 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
          dVar14 = (dVar10 - dVar15) * dVar11 + dVar15 * (dVar12 - dVar11);
          dVar7 = dVar15 * dVar11 + dVar14;
          dVar12 = ((((dVar9 - dVar7) -
                     ((dVar15 * dVar11 - dVar7) + dVar14 + (dVar10 - dVar15) * (dVar12 - dVar11))) +
                    dVar5) - dVar6 * dVar10) / dVar12;
          dVar5 = dVar10 + dVar12;
          dVar12 = (dVar10 - dVar5) + dVar12;
          dVar6 = dVar12 - dVar5 * 4.248003365792544e-31;
          dVar12 = dVar5 * 4.248003365792544e-31 + dVar12;
LAB_41f2aa1e:
          if (dVar12 + dVar5 == dVar6 + dVar5) {
            dVar5 = -dVar8 * (dVar6 + dVar5);
            goto joined_r0x41f287a4;
          }
        }
        else {
          dVar5 = local_228 * local_228;
          dVar6 = local_220 +
                  ((((dVar5 * 0.008896546349534924 + 0.021869380598167253) * dVar5 +
                    0.05396825411095433) * dVar5 + 0.1333333333332673) * dVar5 + 0.3333333333333333)
                  * local_228 * dVar5;
          if (((ulonglong)dVar11 & 1) != 0) {
            dVar5 = local_228 + dVar6;
            dVar9 = 1.0 / dVar5;
            if (ABS(dVar6) < ABS(local_228)) {
              dVar6 = (local_228 - dVar5) + dVar6;
            }
            else {
              dVar6 = (dVar6 - dVar5) + local_228;
            }
            dVar8 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
            dVar15 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
            dVar7 = (dVar9 - dVar15) * dVar8 + dVar15 * (dVar5 - dVar8);
            dVar10 = dVar15 * dVar8 + dVar7;
            dVar5 = ((((1.0 - dVar10) -
                      ((dVar15 * dVar8 - dVar10) + dVar7 + (dVar9 - dVar15) * (dVar5 - dVar8))) +
                     0.0) - dVar6 * dVar9) / dVar5;
            dVar8 = dVar9 + dVar5;
            dVar5 = (dVar9 - dVar8) + dVar5;
            dVar6 = (dVar5 - dVar8 * 1.2630005706112916e-18) + dVar8;
            if (dVar8 * 1.2630005706112916e-18 + dVar5 + dVar8 != dVar6) goto LAB_41f297a6;
            goto LAB_41f29d4a;
          }
          dVar5 = (dVar6 - local_228 * 1.4010007665647383e-18) + local_228;
          if (local_228 * 1.4010007665647383e-18 + dVar6 + local_228 == dVar5)
          goto joined_r0x41f287a4;
LAB_41f297a6:
          dVar8 = (local_228 - local_228 * 134217729.0) + local_228 * 134217729.0;
          dVar7 = local_228 - dVar8;
          dVar6 = dVar8 * dVar7 + dVar8 * dVar7;
          dVar5 = dVar8 * dVar8 + dVar6;
          dVar9 = local_220 * local_228 + local_220 * local_228 +
                  (dVar8 * dVar8 - dVar5) + dVar6 + dVar7 * dVar7;
          dVar15 = dVar5 + dVar9;
          dVar9 = (dVar5 - dVar15) + dVar9;
          dVar6 = dVar15 * ((((((dVar15 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar15 +
                               3.927832388331683e-05) * dVar15 + 9.691537956929451e-05) * dVar15 +
                             0.00023912911424355248) * dVar15 + 0.000590027440945586) * dVar15 +
                           0.0014558343870513183);
          dVar5 = dVar6 + 0.003592128036572481;
          if (0.003592128036572481 <= ABS(dVar6)) {
            dVar6 = (dVar6 - dVar5) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
          }
          else {
            dVar6 = (0.003592128036572481 - dVar5) + dVar6 + 0.0 + -1.253823608406629e-19;
          }
          dVar16 = dVar6 + dVar5;
          dVar12 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar10 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
          dVar14 = dVar15 - dVar12;
          dVar17 = dVar14 * dVar10 + dVar12 * (dVar16 - dVar10);
          dVar22 = dVar12 * dVar10 + dVar17;
          dVar5 = dVar9 * dVar16 + ((dVar5 - dVar16) + dVar6) * dVar15 +
                  (dVar12 * dVar10 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar10);
          dVar6 = dVar22 + dVar5;
          dVar5 = (dVar22 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.008863235529902197;
          if (0.008863235529902197 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
          }
          else {
            dVar5 = (0.008863235529902197 - dVar10) + dVar6 + dVar5 + -7.63300580171831e-19;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.021869488536155203;
          if (0.021869488536155203 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
          }
          else {
            dVar5 = (0.021869488536155203 - dVar10) + dVar6 + dVar5 + -1.7377829530067485e-19;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.05396825396825397;
          if (0.05396825396825397 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
          }
          else {
            dVar5 = (0.05396825396825397 - dVar10) + dVar6 + dVar5 + -2.5552752154071065e-18;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.13333333333333333;
          if (0.13333333333333333 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
          }
          else {
            dVar5 = (0.13333333333333333 - dVar10) + dVar6 + dVar5 + 1.8503717077085942e-18;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.3333333333333333;
          if (0.3333333333333333 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
          }
          else {
            dVar5 = (0.3333333333333333 - dVar10) + dVar6 + dVar5 + 1.850371707708594e-17;
          }
          dVar17 = dVar5 + dVar10;
          dVar16 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar17 - dVar16);
          dVar22 = dVar12 * dVar16 + dVar6;
          dVar9 = dVar9 * dVar17 + ((dVar10 - dVar17) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar22) + dVar6 + dVar14 * (dVar17 - dVar16);
          dVar15 = dVar22 + dVar9;
          dVar10 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar6 = dVar7 * dVar10 + dVar8 * (dVar15 - dVar10);
          dVar5 = dVar8 * dVar10 + dVar6;
          dVar6 = local_220 * dVar15 + ((dVar22 - dVar15) + dVar9) * local_228 +
                  (dVar8 * dVar10 - dVar5) + dVar6 + dVar7 * (dVar15 - dVar10);
          dVar9 = dVar5 + dVar6;
          dVar8 = local_228 + dVar9;
          dVar15 = ABS(dVar9);
          dVar5 = dVar5 - dVar9;
          if (dVar15 < ABS(local_228)) {
            dVar7 = local_228 - dVar8;
          }
          else {
            dVar9 = dVar9 - dVar8;
            dVar7 = local_228;
          }
          dVar5 = dVar5 + dVar6;
          if (dVar15 < ABS(local_228)) {
            dVar5 = dVar7 + dVar9 + dVar5;
            dVar6 = local_220;
          }
          else {
            dVar6 = dVar9 + dVar7 + local_220;
          }
          dVar9 = dVar6 + dVar5 + dVar8;
          dVar6 = (dVar8 - dVar9) + dVar6 + dVar5;
          if (((ulonglong)dVar11 & 1) != 0) {
            dVar8 = 1.0 / dVar9;
            dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
            dVar11 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
            dVar15 = (dVar8 - dVar11) * dVar5 + dVar11 * (dVar9 - dVar5);
            dVar7 = dVar11 * dVar5 + dVar15;
            dVar9 = ((((1.0 - dVar7) -
                      ((dVar11 * dVar5 - dVar7) + dVar15 + (dVar8 - dVar11) * (dVar9 - dVar5))) +
                     0.0) - dVar6 * dVar8) / dVar9;
            dVar5 = dVar8 + dVar9;
            dVar9 = (dVar8 - dVar5) + dVar9;
            dVar6 = dVar9 - dVar5 * 6.936000344587855e-26;
            dVar9 = dVar5 * 6.936000344587855e-26 + dVar9;
            goto LAB_41f29d36;
          }
          dVar5 = (dVar6 - dVar9 * 6.935004407695013e-26) + dVar9;
          if (dVar9 * 6.935004407695013e-26 + dVar6 + dVar9 == dVar5) goto joined_r0x41f287a4;
        }
      }
    }
  }
  else {
    dVar15 = __x * 0.6366197723675814 + 6755399441055744.0;
    dVar11 = dVar15 - 6755399441055744.0;
    dVar9 = (__x - dVar11 * 1.5707963407039642) - dVar11 * -1.3909067564377153e-08;
    local_228 = dVar9 - dVar11 * -4.9789962505147994e-17;
    local_220 = (dVar9 - local_228) - dVar11 * -4.9789962505147994e-17;
    if (local_228 < 0.0) {
      dVar8 = -1.0;
      dVar6 = -local_228;
      dVar7 = -local_220;
    }
    else {
      dVar8 = 1.0;
      dVar6 = local_228;
      dVar7 = local_220;
    }
    if (1e-07 < dVar6) {
      if (0.060799986124038696 < dVar6) {
        iVar2 = (int)(longlong)(dVar6 * 256.0 + -15.5) * 0x20;
        dVar9 = *(double *)(&DAT_41f5cb98 + iVar2);
        dVar6 = dVar6 - *(double *)(&DAT_41f5cb90 + iVar2);
        dVar10 = *(double *)(&DAT_41f5cba0 + iVar2);
        dVar12 = dVar7 + dVar6;
        dVar5 = dVar12 + (dVar12 * dVar12 * 0.13333354920669913 + 0.3333333333332254) *
                         dVar12 * dVar12 * dVar12;
        if (((ulonglong)dVar15 & 1) == 0) {
          dVar5 = ((dVar9 + dVar10) * dVar5) / (dVar10 - dVar5);
          dVar11 = (dVar5 - dVar9 * 2.5190005462624244e-17) + dVar9;
          if (dVar9 * 2.5190005462624244e-17 + dVar5 + dVar9 != dVar11) {
            if (dVar5 < 0.0) {
              dVar11 = -dVar5;
            }
            else {
              dVar11 = dVar5;
            }
            dVar10 = 7.810003762687232e-16;
            dVar14 = dVar11 * 7.810003762687232e-16 + dVar9 * 1.0010002105718581e-19;
            dVar11 = (dVar5 - dVar14) + dVar9;
            if (dVar5 + dVar14 + dVar9 != dVar11) goto LAB_41f2a626;
          }
LAB_41f2afe2:
          dVar5 = dVar8 * dVar11;
          goto joined_r0x41f287a4;
        }
        dVar11 = ((dVar9 + dVar10) * dVar5) / (dVar5 + dVar9);
        dVar5 = dVar10 - (dVar11 - dVar10 * 2.6240008679864356e-17);
        if (dVar10 - (dVar10 * 2.6240008679864356e-17 + dVar11) == dVar5) {
LAB_41f2b6ac:
          dVar5 = -dVar8 * dVar5;
          goto joined_r0x41f287a4;
        }
        if (dVar11 < 0.0) {
          dVar5 = -dVar11;
        }
        else {
          dVar5 = dVar11;
        }
        dVar5 = dVar5 * 7.880002565448328e-16 + dVar10 * 1.0010002105718581e-19;
        dVar14 = dVar10 - (dVar11 - dVar5);
        if (dVar10 - (dVar11 + dVar5) == dVar14) {
          dVar5 = -dVar8 * dVar14;
          goto joined_r0x41f287a4;
        }
LAB_41f2a626:
        dVar5 = *(double *)(&DAT_41f5cba8 + iVar2);
        if (ABS(dVar6) <= ABS(dVar7)) {
          dVar10 = dVar7 - dVar12;
        }
        if (ABS(dVar7) < ABS(dVar6)) {
          dVar10 = (dVar6 - dVar12) + dVar7;
        }
        else {
          dVar10 = dVar10 + dVar6;
        }
        dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
        dVar16 = dVar12 - dVar14;
        dVar11 = dVar14 * dVar16 + dVar14 * dVar16;
        dVar6 = dVar14 * dVar14 + dVar11;
        dVar7 = dVar10 * dVar12 + dVar10 * dVar12 +
                (dVar14 * dVar14 - dVar6) + dVar11 + dVar16 * dVar16;
        dVar22 = dVar6 + dVar7;
        dVar7 = (dVar6 - dVar22) + dVar7;
        dVar11 = ((dVar22 * 0.008863235529902197 + 0.021869488536155203) * dVar22 +
                 0.05396825396825397) * dVar22;
        dVar6 = dVar11 + 0.13333333333333333;
        if (0.13333333333333333 <= ABS(dVar11)) {
          dVar11 = (dVar11 - dVar6) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
        }
        else {
          dVar11 = (0.13333333333333333 - dVar6) + dVar11 + 0.0 + 1.8503717077085942e-18;
        }
        dVar17 = dVar11 + dVar6;
        dVar13 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar18 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
        dVar19 = dVar22 - dVar13;
        dVar20 = dVar19 * dVar18 + dVar13 * (dVar17 - dVar18);
        dVar21 = dVar13 * dVar18 + dVar20;
        dVar11 = dVar7 * dVar17 + ((dVar6 - dVar17) + dVar11) * dVar22 +
                 (dVar13 * dVar18 - dVar21) + dVar20 + dVar19 * (dVar17 - dVar18);
        dVar6 = dVar21 + dVar11;
        dVar11 = (dVar21 - dVar6) + dVar11;
        dVar17 = dVar6 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar6)) {
          dVar11 = (dVar6 - dVar17) + 0.3333333333333333 + 1.850371707708594e-17 + dVar11;
        }
        else {
          dVar11 = (0.3333333333333333 - dVar17) + dVar6 + dVar11 + 1.850371707708594e-17;
        }
        dVar6 = dVar11 + dVar17;
        dVar18 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar21 = dVar19 * dVar18 + dVar13 * (dVar6 - dVar18);
        dVar20 = dVar13 * dVar18 + dVar21;
        dVar11 = dVar7 * dVar6 + ((dVar17 - dVar6) + dVar11) * dVar22 +
                 (dVar13 * dVar18 - dVar20) + dVar21 + dVar19 * (dVar6 - dVar18);
        dVar6 = dVar20 + dVar11;
        dVar22 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar17 = dVar16 * dVar22 + dVar14 * (dVar6 - dVar22);
        dVar7 = dVar14 * dVar22 + dVar17;
        dVar6 = dVar10 * dVar6 + ((dVar20 - dVar6) + dVar11) * dVar12 +
                (dVar14 * dVar22 - dVar7) + dVar17 + dVar16 * (dVar6 - dVar22);
        dVar11 = dVar7 + dVar6;
        dVar14 = dVar12 + dVar11;
        dVar6 = (dVar7 - dVar11) + dVar6;
        if (ABS(dVar11) < ABS(dVar12)) {
          dVar10 = (dVar12 - dVar14) + dVar11 + dVar6 + dVar10;
        }
        else {
          dVar10 = (dVar11 - dVar14) + dVar12 + dVar10 + dVar6;
        }
        dVar22 = dVar10 + dVar14;
        dVar16 = dVar9 + dVar22;
        dVar7 = ABS(dVar22);
        dVar11 = ABS(dVar9);
        dVar10 = (dVar14 - dVar22) + dVar10;
        dVar6 = dVar9;
        if (dVar11 <= dVar7) {
          dVar6 = dVar22;
        }
        dVar12 = dVar22;
        if (dVar11 <= dVar7) {
          dVar12 = dVar9;
        }
        dVar14 = dVar10;
        if (dVar11 <= dVar7) {
          dVar14 = dVar5;
        }
        dVar17 = dVar5;
        if (dVar11 <= dVar7) {
          dVar17 = dVar10;
        }
        dVar17 = (dVar6 - dVar16) + dVar12 + dVar14 + dVar17;
        dVar6 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar11 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar14 = (dVar9 - dVar6) * dVar11 + dVar6 * (dVar22 - dVar11);
        dVar7 = dVar6 * dVar11 + dVar14;
        dVar12 = dVar17 + dVar16;
        dVar5 = dVar5 * dVar22 + dVar9 * dVar10 +
                (dVar6 * dVar11 - dVar7) + dVar14 + (dVar9 - dVar6) * (dVar22 - dVar11);
        dVar6 = dVar7 + dVar5;
        dVar5 = (dVar7 - dVar6) + dVar5;
        dVar11 = 1.0 - dVar6;
        dVar17 = (dVar16 - dVar12) + dVar17;
        if (ABS(dVar6) < 1.0) {
          dVar5 = (((1.0 - dVar11) - dVar6) - dVar5) + 0.0;
        }
        else {
          dVar5 = ((1.0 - (dVar6 + dVar11)) + 0.0) - dVar5;
        }
        dVar9 = dVar5 + dVar11;
        dVar5 = (dVar11 - dVar9) + dVar5;
        if (((ulonglong)dVar15 & 1) != 0) {
          dVar7 = dVar9 / dVar12;
          dVar6 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
          dVar11 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
          dVar10 = (dVar7 - dVar11) * dVar6 + dVar11 * (dVar12 - dVar6);
          dVar15 = dVar11 * dVar6 + dVar10;
          dVar12 = ((((dVar9 - dVar15) -
                     ((dVar11 * dVar6 - dVar15) + dVar10 + (dVar7 - dVar11) * (dVar12 - dVar6))) +
                    dVar5) - dVar17 * dVar7) / dVar12;
          dVar5 = dVar7 + dVar12;
          dVar12 = (dVar7 - dVar5) + dVar12;
          dVar6 = dVar12 - dVar5 * 8.298001573076082e-30;
          dVar12 = dVar5 * 8.298001573076082e-30 + dVar12;
          goto LAB_41f2aa1e;
        }
        dVar15 = dVar12 / dVar9;
        dVar6 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar7 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar11 = (dVar15 - dVar7) * dVar6 + dVar7 * (dVar9 - dVar6);
        dVar10 = dVar7 * dVar6 + dVar11;
        dVar9 = ((((dVar12 - dVar10) -
                  ((dVar7 * dVar6 - dVar10) + dVar11 + (dVar15 - dVar7) * (dVar9 - dVar6))) + dVar17
                 ) - dVar5 * dVar15) / dVar9;
        dVar5 = dVar15 + dVar9;
        dVar9 = (dVar15 - dVar5) + dVar9;
        dVar6 = dVar9 - dVar5 * 8.298001573076082e-30;
        dVar9 = dVar5 * 8.298001573076082e-30 + dVar9;
LAB_41f2b730:
        if (dVar9 + dVar5 == dVar6 + dVar5) {
          dVar5 = dVar8 * (dVar6 + dVar5);
          goto joined_r0x41f287a4;
        }
      }
      else {
        dVar5 = local_228 * local_228;
        local_220 = local_220 +
                    ((((dVar5 * 0.008896546349534924 + 0.021869380598167253) * dVar5 +
                      0.05396825411095433) * dVar5 + 0.1333333333332673) * dVar5 +
                    0.3333333333333333) * local_228 * dVar5;
        if (((ulonglong)dVar15 & 1) == 0) {
          dVar5 = (local_220 - local_228 * 1.4010007665647383e-18) + local_228;
          if (local_228 * 1.4010007665647383e-18 + local_220 + local_228 == dVar5)
          goto joined_r0x41f287a4;
        }
        else {
          dVar5 = local_228 + local_220;
          dVar6 = 1.0 / dVar5;
          if (ABS(local_228) <= ABS(local_220)) {
            local_220 = local_220 - dVar5;
          }
          else {
            local_228 = local_228 - dVar5;
          }
          dVar7 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar8 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
          dVar10 = (dVar6 - dVar8) * dVar7 + dVar8 * (dVar5 - dVar7);
          dVar12 = dVar8 * dVar7 + dVar10;
          dVar5 = ((((1.0 - dVar12) -
                    ((dVar8 * dVar7 - dVar12) + dVar10 + (dVar6 - dVar8) * (dVar5 - dVar7))) + 0.0)
                  - (local_220 + local_228) * dVar6) / dVar5;
          dVar8 = dVar6 + dVar5;
          dVar5 = (dVar6 - dVar8) + dVar5;
          dVar6 = (dVar5 - dVar8 * 1.2630005706112916e-18) + dVar8;
          if (dVar8 * 1.2630005706112916e-18 + dVar5 + dVar8 == dVar6) goto LAB_41f29d4a;
        }
        dVar5 = dVar9 - dVar11 * -4.97899623147991e-17;
        dVar8 = dVar5 - dVar11 * -1.9034889620193266e-25;
        dVar5 = ((dVar9 - dVar5) - dVar11 * -4.97899623147991e-17) +
                ((dVar5 - dVar8) - dVar11 * -1.9034889620193266e-25);
        local_228 = dVar8 + dVar5;
        dVar6 = ABS(dVar5);
        if (ABS(dVar8) <= dVar6) {
          dVar5 = dVar5 - local_228;
          local_220 = dVar5 + dVar8;
        }
        else {
          local_220 = dVar8 - local_228;
        }
        if (dVar6 < ABS(dVar8)) {
          local_220 = local_220 + dVar5;
        }
        dVar8 = (local_228 - local_228 * 134217729.0) + local_228 * 134217729.0;
        dVar11 = local_228 - dVar8;
        dVar5 = dVar8 * dVar11 + dVar8 * dVar11;
        dVar7 = dVar8 * dVar8 + dVar5;
        dVar9 = local_220 * local_228 + local_220 * local_228 +
                (dVar8 * dVar8 - dVar7) + dVar5 + dVar11 * dVar11;
        dVar6 = dVar7 + dVar9;
        dVar9 = (dVar7 - dVar6) + dVar9;
        dVar5 = dVar6 * ((((((dVar6 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar6 +
                            3.927832388331683e-05) * dVar6 + 9.691537956929451e-05) * dVar6 +
                          0.00023912911424355248) * dVar6 + 0.000590027440945586) * dVar6 +
                        0.0014558343870513183);
        dVar7 = dVar5 + 0.003592128036572481;
        if (0.003592128036572481 <= ABS(dVar5)) {
          dVar5 = (dVar5 - dVar7) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
        }
        else {
          dVar5 = (0.003592128036572481 - dVar7) + dVar5 + 0.0 + -1.253823608406629e-19;
        }
        dVar16 = dVar5 + dVar7;
        dVar12 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar10 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar14 = dVar6 - dVar12;
        dVar17 = dVar14 * dVar10 + dVar12 * (dVar16 - dVar10);
        dVar22 = dVar12 * dVar10 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar7 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar10 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar10);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.008863235529902197;
        if (0.008863235529902197 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
        }
        else {
          dVar5 = (0.008863235529902197 - dVar10) + dVar7 + dVar5 + -7.63300580171831e-19;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.021869488536155203;
        if (0.021869488536155203 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
        }
        else {
          dVar5 = (0.021869488536155203 - dVar10) + dVar7 + dVar5 + -1.7377829530067485e-19;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.05396825396825397;
        if (0.05396825396825397 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
        }
        else {
          dVar5 = (0.05396825396825397 - dVar10) + dVar7 + dVar5 + -2.5552752154071065e-18;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.13333333333333333;
        if (0.13333333333333333 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
        }
        else {
          dVar5 = (0.13333333333333333 - dVar10) + dVar7 + dVar5 + 1.8503717077085942e-18;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
        }
        else {
          dVar5 = (0.3333333333333333 - dVar10) + dVar7 + dVar5 + 1.850371707708594e-17;
        }
        dVar7 = dVar5 + dVar10;
        dVar22 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
        dVar17 = dVar14 * dVar22 + dVar12 * (dVar7 - dVar22);
        dVar16 = dVar12 * dVar22 + dVar17;
        dVar5 = dVar9 * dVar7 + ((dVar10 - dVar7) + dVar5) * dVar6 +
                (dVar12 * dVar22 - dVar16) + dVar17 + dVar14 * (dVar7 - dVar22);
        dVar6 = dVar16 + dVar5;
        dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar10 = dVar11 * dVar7 + dVar8 * (dVar6 - dVar7);
        dVar9 = dVar8 * dVar7 + dVar10;
        dVar6 = local_220 * dVar6 + ((dVar16 - dVar6) + dVar5) * local_228 +
                (dVar8 * dVar7 - dVar9) + dVar10 + dVar11 * (dVar6 - dVar7);
        dVar5 = dVar9 + dVar6;
        dVar8 = local_228 + dVar5;
        if (ABS(local_228) <= ABS(dVar5)) {
          dVar11 = (dVar5 - dVar8) + local_228;
        }
        else {
          dVar11 = (local_228 - dVar8) + dVar5;
        }
        dVar6 = (dVar9 - dVar5) + dVar6;
        if (ABS(local_228) <= ABS(dVar5)) {
          dVar6 = dVar11 + local_220 + dVar6;
        }
        else {
          dVar6 = dVar11 + dVar6 + local_220;
        }
        dVar9 = dVar6 + dVar8;
        dVar6 = (dVar8 - dVar9) + dVar6;
        if (((ulonglong)dVar15 & 1) == 0) {
          dVar5 = (dVar6 - dVar9 * 2.0010017156081504e-31) + dVar9;
          if (dVar9 * 2.0010017156081504e-31 + dVar6 + dVar9 == dVar5) goto joined_r0x41f287a4;
        }
        else {
          dVar7 = 1.0 / dVar9;
          dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
          dVar8 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
          dVar11 = (dVar7 - dVar8) * dVar5 + dVar8 * (dVar9 - dVar5);
          dVar15 = dVar8 * dVar5 + dVar11;
          dVar9 = ((((1.0 - dVar15) -
                    ((dVar8 * dVar5 - dVar15) + dVar11 + (dVar7 - dVar8) * (dVar9 - dVar5))) + 0.0)
                  - dVar6 * dVar7) / dVar9;
          dVar5 = dVar7 + dVar9;
          dVar9 = (dVar7 - dVar5) + dVar9;
          dVar6 = dVar9 - dVar5 * 3.493001211773521e-31;
          dVar9 = dVar5 * 3.493001211773521e-31 + dVar9;
LAB_41f29d36:
          dVar6 = dVar6 + dVar5;
          if (dVar9 + dVar5 == dVar6) {
LAB_41f29d4a:
            dVar5 = -dVar6;
            goto joined_r0x41f287a4;
          }
        }
      }
    }
  }
LAB_41f2876a:
  uVar4 = FUN_41f28150(uVar4);
  dVar5 = (double)CONCAT44(extraout_s1,uVar4);
joined_r0x41f287a4:
  if ((in_fpscr & 0xc00000) == 0) {
    return dVar5;
  }
  return dVar5;
}



/* FUNCTION tanhf64 @ 41f2bc80 */

double tanhf64(double __x)

{
  double dVar1;
  int local_18;
  uint uStack_14;
  
  uStack_14 = (uint)((ulonglong)__x >> 0x20);
  uStack_14 = uStack_14 & 0x7fffffff;
  if (0x7fefffff < uStack_14) {
    if ((longlong)__x < 0) {
      return 1.0 / __x - 1.0;
    }
    return 1.0 / __x + 1.0;
  }
  if (uStack_14 < 0x40360000) {
    local_18 = SUB84(__x,0);
    if (local_18 == 0 && ((ulonglong)__x & 0x7fffffff00000000) == 0) {
      return __x;
    }
    if (uStack_14 < 0x3c800000) {
      return (__x + 1.0) * __x;
    }
    if (uStack_14 < 0x3ff00000) {
      dVar1 = expm1f64(ABS(__x) * -2.0);
      dVar1 = -dVar1 / (dVar1 + 2.0);
    }
    else {
      dVar1 = expm1f64(ABS(__x) + ABS(__x));
      dVar1 = 1.0 - 2.0 / (dVar1 + 2.0);
    }
  }
  else {
    dVar1 = 1.0;
  }
  if ((longlong)__x < 0) {
    return -dVar1;
  }
  return dVar1;
}



/* FUNCTION __fpclassify @ 41f2bd98 */

int __fpclassify(double __value)

{
  uint uVar1;
  
  if ((SUB84(__value,0) == 0 && ((ulonglong)__value & 0xfffff00000000) == 0) &&
      ((ulonglong)__value & 0x7ff0000000000000) == 0) {
    uVar1 = 2;
  }
  else {
    if (((ulonglong)__value & 0x7ff0000000000000) == 0) {
      return 3;
    }
    if (((uint)((ulonglong)__value >> 0x20) & 0x7ff00000) == 0x7ff00000) {
      uVar1 = (uint)(SUB84(__value,0) == 0 && ((ulonglong)__value & 0xfffff00000000) == 0);
    }
    else {
      uVar1 = 4;
    }
  }
  return uVar1;
}



/* FUNCTION truncf32x @ 41f2bdd8 */

double truncf32x(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      return (double)((ulonglong)(uVar2 & 0x80000000) << 0x20);
    }
    __x = (double)((ulonglong)(uVar2 & ~(0xfffff >> (uVar1 & 0xff))) << 0x20);
  }
  else {
    if ((int)uVar1 < 0x34) {
      return (double)CONCAT44(uVar2,SUB84(__x,0) & ~(0xffffffffU >> (uVar3 - 0x413 & 0xff)));
    }
    if (uVar1 == 0x400) {
      __x = __x + __x;
    }
  }
  return __x;
}



/* FUNCTION remquof32x @ 41f2be44 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2bf3c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double remquof32x(double __x,double __y,int *__quo)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  uint uVar6;
  double dVar7;
  int local_30;
  uint uStack_2c;
  
  uStack_2c = (uint)((ulonglong)__y >> 0x20);
  local_30 = SUB84(__y,0);
  uVar1 = uStack_2c & 0x7fffffff;
  if (((ulonglong)__y & 0x7fffffff00000000) == 0 && local_30 == 0) {
    return (__x * __y) / (__x * __y);
  }
  uVar6 = (uint)((ulonglong)__x >> 0x20);
  uVar3 = uVar6 & 0x7fffffff;
  if (0x7fefffff < uVar3) {
LAB_41f2bef8:
    return (__x * __y) / (__x * __y);
  }
  uVar4 = (uVar6 ^ uStack_2c) & 0x80000000;
  if (uVar1 < 0x7ff00000) {
    iVar2 = SUB84(__x,0);
    if (uVar1 < 0x7fc00000) {
      __fmod_finite(iVar2,uVar6,SUB84(__y * 8.0,0));
      if (uVar3 == uVar1 && iVar2 == local_30) {
LAB_41f2bf4a:
        if (uVar4 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = -1;
        }
        *__quo = iVar2;
        return __x * 0.0;
      }
LAB_41f2bf8e:
      dVar5 = ABS(__x);
      if (dVar5 < ABS(__y) * 4.0) {
        iVar2 = 0;
      }
      else {
        dVar5 = dVar5 - ABS(__y) * 4.0;
        iVar2 = 4;
      }
    }
    else {
      if (uVar3 == uVar1 && iVar2 == local_30) goto LAB_41f2bf4a;
      dVar5 = ABS(__x);
      if (uVar1 < 0x7fd00000) goto LAB_41f2bf8e;
      iVar2 = 0;
      if (0x7fdfffff < uVar1) goto LAB_41f2be9a;
    }
    dVar7 = ABS(__y) + ABS(__y);
    if (dVar7 <= dVar5) {
      dVar5 = dVar5 - dVar7;
      iVar2 = iVar2 + 2;
    }
    if (((ulonglong)__y & 0x7fe0000000000000) != 0) goto LAB_41f2bfcc;
LAB_41f2bea8:
    dVar7 = ABS(__y);
    if (dVar5 + dVar5 <= dVar7) goto LAB_41f2bed0;
    dVar5 = dVar5 - dVar7;
    if (dVar5 + dVar5 < dVar7) {
LAB_41f2bff0:
      iVar2 = iVar2 + 1;
      goto LAB_41f2bed0;
    }
  }
  else {
    if (uVar1 != 0x7ff00000 || local_30 != 0) goto LAB_41f2bef8;
LAB_41f2be9a:
    iVar2 = 0;
    dVar5 = ABS(__x);
    if (((ulonglong)__y & 0x7fe0000000000000) == 0) goto LAB_41f2bea8;
LAB_41f2bfcc:
    dVar7 = ABS(__y) * 0.5;
    if (dVar5 <= dVar7) goto LAB_41f2bed0;
    dVar5 = dVar5 - ABS(__y);
    if (dVar5 < dVar7) goto LAB_41f2bff0;
  }
  dVar5 = dVar5 - ABS(__y);
  iVar2 = iVar2 + 2;
LAB_41f2bed0:
  if (uVar4 != 0) {
    iVar2 = -iVar2;
  }
  *__quo = iVar2;
  if (dVar5 == 0.0) {
    dVar5 = 0.0;
  }
  if ((longlong)__x < 0) {
    dVar5 = -dVar5;
  }
  return dVar5;
}



/* FUNCTION log2 @ 41f2c018 */

double log2(double __x)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  if ((uint)((ulonglong)((longlong)__x + -0x3feea4af00000000) >> 0x20) < 0x210aa) {
    if (__x == 1.0) {
      dVar10 = 0.0;
    }
    else {
      dVar6 = __x - 1.0;
      dVar8 = dVar6 * dVar6;
      dVar9 = (dVar6 * 0.48089834696298744 + -0.7213475204444817) * dVar8;
      dVar7 = (double)((ulonglong)dVar6 & 0xffffffff00000000) * 1.4426950407214463;
      dVar10 = dVar7 + dVar9;
      dVar10 = (dVar7 - dVar10) + dVar9 +
               (dVar6 - (double)((ulonglong)dVar6 & 0xffffffff00000000)) * 1.4426950407214463 +
               dVar6 * 1.6751713164886512e-10 +
               (dVar6 * 0.2885390081805197 + -0.360673760222145 +
                (dVar6 * 0.2060992861022954 + -0.24044917405728863) * dVar8 +
               (dVar6 * 0.1603032746063156 + -0.18033596705327856 +
               (dVar6 * 0.13046826811283835 + -0.14483316576701266) * dVar8) * dVar8 * dVar8) *
               dVar8 * dVar8 + dVar10;
    }
  }
  else {
    uVar4 = uVar2 >> 0x10;
    if (0x7fdf < uVar4 - 0x10) {
      if (uVar2 * 2 + (uint)CARRY4(SUB84(__x,0),SUB84(__x,0)) == 0 &&
          ((ulonglong)__x & 0x7fffffff) == 0) {
        uVar5 = FUN_41f40188(1);
        return (double)CONCAT44(extraout_s1_00,uVar5);
      }
      if (__x == INFINITY) {
        return INFINITY;
      }
      if (((int)(uVar4 << 0x10) < 0) || ((~uVar4 & 0x7ff0) == 0)) {
        uVar5 = FUN_41f401bc();
        return (double)CONCAT44(extraout_s1,uVar5);
      }
      __x = (double)CONCAT44((int)((ulonglong)(__x * 4503599627370496.0) >> 0x20) + -0x3400000,
                             SUB84(__x * 4503599627370496.0,0));
    }
    iVar3 = (int)((ulonglong)__x >> 0x20);
    uVar2 = iVar3 + 0xc01a0000;
    uVar4 = (uVar2 & 0xfffff) >> 0xe;
    iVar1 = uVar4 * 0x10;
    dVar6 = (((double)CONCAT44(iVar3 - (uVar2 & 0xfff00000),SUB84(__x,0)) -
             (double)(&DAT_41f62058)[(uVar4 + 0x49) * 2]) - *(double *)(&DAT_41f624f0 + iVar1)) *
            *(double *)(&DAT_41f620e8 + iVar1);
    dVar7 = (double)VectorSignedToFloat((int)uVar2 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = dVar6 * dVar6;
    dVar8 = (double)((ulonglong)dVar6 & 0xffffffff00000000) * 1.4426950407214463;
    dVar10 = dVar8 + dVar7 + *(double *)(&DAT_41f620f0 + iVar1);
    dVar10 = (dVar6 - (double)((ulonglong)dVar6 & 0xffffffff00000000)) * 1.4426950407214463 +
             dVar6 * 1.6751713164886512e-10 +
             ((dVar7 + *(double *)(&DAT_41f620f0 + iVar1)) - dVar10) + dVar8 +
             (dVar6 * 0.4808983469629985 + -0.7213475204444882 +
              (dVar6 * 0.2885390073180969 + -0.36067375954075914) * dVar9 +
             (dVar6 * 0.2061202382173603 + -0.2404693555628422) * dVar9 * dVar9) * dVar9 + dVar10;
  }
  return dVar10;
}



/* FUNCTION roundl @ 41f2c250 */

double roundl(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar5 = SUB84(__x,0);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      uVar2 = uVar2 & 0x80000000;
      if (uVar3 == 0x3fe) {
        uVar2 = uVar2 | 0x3ff00000;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar4 = 0xfffff >> (uVar1 & 0xff);
      if (uVar5 == 0 && (uVar2 & uVar4) == 0) goto LAB_41f2c29a;
      uVar3 = 0;
      uVar2 = uVar2 + (0x80000 >> (uVar1 & 0xff)) & ~uVar4;
    }
LAB_41f2c2dc:
    return (double)CONCAT44(uVar2,uVar3);
  }
  if ((int)uVar1 < 0x34) {
    uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
    if ((uVar5 & uVar3) != 0) {
      uVar1 = 1 << (0x33 - uVar1 & 0xff);
      if (CARRY4(uVar5,uVar1)) {
        uVar2 = uVar2 + 1;
      }
      uVar3 = uVar5 + uVar1 & ~uVar3;
      goto LAB_41f2c2dc;
    }
  }
  else if (uVar1 == 0x400) {
    return __x + __x;
  }
LAB_41f2c29a:
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff));
}



/* FUNCTION nearbyint @ 41f2c2f0 */

double nearbyint(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  
  uVar3 = (uint)((ulonglong)__x >> 0x20);
  iVar2 = ((uVar3 & 0x7fffffff) >> 0x14) - 0x3ff;
  if (0x33 < iVar2) {
    if (iVar2 == 0x400) {
      return __x + __x;
    }
    return __x;
  }
  iVar1 = (int)uVar3 >> 0x1f;
  if (iVar2 < 0) {
    dVar4 = (*(double *)(&DAT_41f5e2d0 + iVar1 * -8) + __x) -
            *(double *)(&DAT_41f5e2d0 + iVar1 * -8);
    return (double)(((ulonglong)
                     ((uint)((ulonglong)dVar4 >> 0x20) & 0x7fffffff | iVar1 * -0x80000000) << 0x20)
                   + ((ulonglong)dVar4 & 0xffffffff));
  }
  return (*(double *)(&DAT_41f5e2d0 + iVar1 * -8) + __x) - *(double *)(&DAT_41f5e2d0 + iVar1 * -8);
}



/* FUNCTION sincos @ 41f2c3d0 */

void sincos(double __x,double *__sinx,double *__cosx)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  double *pdVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_28;
  double local_20;
  
  uVar4 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  pdVar5 = __cosx;
  if (uVar4 < 0x400368fd) {
    if (uVar4 < 0x3e400000) {
      *__sinx = __x;
      *(undefined4 *)__cosx = 0;
      *(undefined4 *)((int)__cosx + 4) = 0x3ff00000;
      goto joined_r0x41f2c592;
    }
    if (uVar4 < 0x3feb6000) {
      dVar6 = ABS(__x);
      if (dVar6 < 0.126) {
        dVar10 = __x * __x;
        iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
        dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
        dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
        dVar9 = *(double *)(&DAT_41f5f9a8 + iVar1);
        dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
        dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
        dVar6 = (((((dVar10 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar10 -
                   0.00019841269834414642) * dVar10 + 0.008333333333332329) * dVar10 -
                 0.16666666666666666) * __x - 0.0) * dVar10 + 0.0 + __x;
      }
      else {
        dVar13 = -0.0;
        dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
        dVar10 = dVar7 * dVar7;
        iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
        dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
        dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
        dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
        dVar9 = *(double *)(&DAT_41f5f9a8 + iVar1);
        if (0.0 < __x) {
          dVar13 = 0.0;
        }
        dVar6 = dVar13 + (dVar10 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar10 +
                dVar7;
        dVar6 = ABS(((dVar12 + dVar6 * dVar8) -
                    (dVar7 * dVar13 +
                    ((dVar10 * 0.001388888740079376 - 0.04166666666666644) * dVar10 + 0.5) * dVar10)
                    * dVar11) + dVar6 * dVar9 + dVar11);
        if ((longlong)__x < 0) {
          dVar6 = -dVar6;
        }
      }
      dVar10 = 0.0;
      if (__x < 0.0) {
        dVar10 = -0.0;
      }
      dVar10 = dVar10 + dVar7;
      *__sinx = dVar6;
      dVar6 = dVar10 * dVar10;
      dVar10 = dVar10 + (dVar6 * 0.008333332142857223 - 0.16666666666666488) * dVar10 * dVar6;
      *__cosx = (((dVar8 - dVar10 * dVar12) -
                 ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 *
                 dVar9) - dVar10 * dVar11) + dVar9;
      goto joined_r0x41f2c592;
    }
    dVar6 = (1.5707963267948966 - ABS(__x)) + 6.123233995736766e-17;
    dVar10 = ((1.5707963267948966 - ABS(__x)) - dVar6) + 6.123233995736766e-17;
    if (dVar6 < 0.0) {
      dVar8 = -dVar10;
    }
    else {
      dVar8 = dVar10;
    }
    dVar15 = ABS(dVar6);
    dVar13 = dVar15 - ((dVar15 + 52776558133248.0) - 52776558133248.0);
    dVar8 = dVar13 + dVar8;
    iVar1 = SUB84(dVar15 + 52776558133248.0,0) * 0x20;
    dVar14 = *(double *)(&DAT_41f5f9b0 + iVar1);
    dVar7 = *(double *)(&DAT_41f5f9a0 + iVar1);
    dVar12 = *(double *)(&DAT_41f5f9a8 + iVar1);
    dVar9 = dVar8 * dVar8;
    dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
    dVar8 = dVar8 + (dVar9 * 0.008333332142857223 - 0.16666666666666488) * dVar8 * dVar9;
    dVar8 = ABS((((dVar14 - dVar8 * dVar7) -
                 ((dVar9 * 0.001388888740079376 - 0.04166666666666644) * dVar9 + 0.5) * dVar9 *
                 dVar12) - dVar8 * dVar11) + dVar12);
    if ((longlong)__x < 0) {
      dVar8 = -dVar8;
    }
    *__sinx = dVar8;
    if (dVar15 < 0.126) {
      dVar8 = dVar6 * dVar6;
      dVar10 = dVar10 + (((((dVar8 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar8 -
                           0.00019841269834414642) * dVar8 + 0.008333333333332329) * dVar8 -
                         0.16666666666666666) * dVar6 - dVar10 * 0.5) * dVar8 + dVar6;
    }
    else {
      dVar8 = dVar13 * dVar13;
      if (dVar6 <= 0.0) {
        dVar10 = -dVar10;
      }
      dVar9 = dVar10 + (dVar8 * 0.008333332142857223 - 0.16666666666666488) * dVar8 * dVar13 +
              dVar13;
      dVar10 = ABS(((dVar7 + dVar9 * dVar14) -
                   (dVar10 * dVar13 +
                   ((dVar8 * 0.001388888740079376 - 0.04166666666666644) * dVar8 + 0.5) * dVar8) *
                   dVar11) + dVar9 * dVar12 + dVar11);
      if ((longlong)dVar6 < 0) goto LAB_41f2c546;
    }
  }
  else {
    if (0x7fefffff < uVar4) {
      if (1.79769313486232e+308 < ABS(__x)) {
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar3 = 0x21;
      }
      *__cosx = __x / __x;
      *__sinx = __x / __x;
      goto joined_r0x41f2c592;
    }
    if (uVar4 < 0x419921fb) {
      dVar6 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar8 = dVar6 - 6755399441055744.0;
      uVar2 = SUB84(dVar6,0) & 3;
      dVar6 = (__x - dVar8 * 1.5707963407039642) - dVar8 * -1.3909067564377153e-08;
      dVar10 = dVar6 - dVar8 * -4.97899623147991e-17;
      local_28 = dVar10 - dVar8 * -1.9034889620193266e-25;
      local_20 = ((dVar10 - local_28) - dVar8 * -1.9034889620193266e-25) +
                 ((dVar6 - dVar10) - dVar8 * -4.97899623147991e-17);
      uVar4 = uVar2;
    }
    else {
      uVar2 = FUN_41f3c870(&local_28,&local_20);
      uVar4 = uVar2 & 3;
    }
    if (uVar4 - 1 < 2) {
      local_28 = -local_28;
    }
    dVar6 = ABS(local_28);
    if (uVar4 - 1 < 2) {
      local_20 = -local_20;
    }
    if ((uVar2 & 1) != 0) {
      pdVar5 = __sinx;
      __sinx = __cosx;
    }
    if (dVar6 < 0.126) {
      dVar9 = local_28 * local_28;
      iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
      dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
      dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
      dVar10 = *(double *)(&DAT_41f5f9a8 + iVar1);
      dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
      dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
      dVar6 = local_20 +
              (((((dVar9 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar9 -
                 0.00019841269834414642) * dVar9 + 0.008333333333332329) * dVar9 -
               0.16666666666666666) * local_28 - local_20 * 0.5) * dVar9 + local_28;
    }
    else {
      if (local_28 <= 0.0) {
        dVar9 = -local_20;
      }
      else {
        dVar9 = local_20;
      }
      dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
      dVar13 = dVar7 * dVar7;
      iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
      dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
      dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
      dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
      dVar10 = *(double *)(&DAT_41f5f9a8 + iVar1);
      dVar6 = dVar9 + (dVar13 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar13 + dVar7
      ;
      dVar6 = ABS(((dVar12 + dVar6 * dVar8) -
                  (dVar7 * dVar9 +
                  ((dVar13 * 0.001388888740079376 - 0.04166666666666644) * dVar13 + 0.5) * dVar13) *
                  dVar11) + dVar6 * dVar10 + dVar11);
      if ((longlong)local_28 < 0) {
        dVar6 = -dVar6;
      }
    }
    *__sinx = dVar6;
    if (local_28 < 0.0) {
      local_20 = -local_20;
    }
    local_20 = local_20 + dVar7;
    dVar6 = local_20 * local_20;
    local_20 = local_20 + (dVar6 * 0.008333332142857223 - 0.16666666666666488) * local_20 * dVar6;
    dVar10 = (((dVar8 - local_20 * dVar12) -
              ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 * dVar10)
             - local_20 * dVar11) + dVar10;
    if ((int)(uVar2 << 0x1e) < 0) {
LAB_41f2c546:
      dVar10 = -dVar10;
    }
  }
  *pdVar5 = dVar10;
joined_r0x41f2c592:
  if ((in_fpscr & 0xc00000) == 0) {
    return;
  }
  return;
}



/* FUNCTION fmaf64 @ 41f2cad0 */

double fmaf64(double __x,double __y,double __z)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint in_fpscr;
  undefined4 uVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  uVar16 = (uint)((ulonglong)__z >> 0x20);
  uVar7 = (uint)((ulonglong)__x >> 0x20);
  uVar8 = (uint)((ulonglong)__y >> 0x20);
  uVar15 = SUB84(__y,0);
  uVar13 = (uVar7 & 0x7fffffff) >> 0x14;
  uVar14 = (uVar8 & 0x7fffffff) >> 0x14;
  uVar9 = uVar13 + uVar14;
  bVar2 = 0xbc8 < uVar9;
  bVar4 = 0x7c9 < uVar13;
  bVar1 = 0x7c9 < uVar14;
  bVar3 = bVar1 || (bVar4 || bVar2);
  if ((!bVar1 && (!bVar4 && !bVar2)) && ((uVar16 & 0x7fffffff) >> 0x14 < 0x7ca && 0x434 < uVar9)) {
    bVar10 = __x == 0.0;
    dVar20 = __y;
    goto LAB_41f2cb4e;
  }
  uVar5 = uVar16 >> 0x10 & 0x7ff0;
  if ((~(uVar16 >> 0x10) & 0x7ff0) == 0) {
    if (((uVar5 & ~(uVar7 >> 0x10)) != 0) && ((uVar5 & ~(uVar8 >> 0x10)) != 0)) {
      return __x + __z + __y;
    }
    if (__x == 0.0 || (__y == 0.0 || __z != 0.0)) {
LAB_41f2cddc:
      return __z + __x * __y;
    }
LAB_41f2cdee:
    return __x * __y;
  }
  if (__x != 0.0 && (__z == 0.0 && __y != 0.0)) goto LAB_41f2cdee;
  if ((((~(uVar7 >> 0x10) & 0x7ff0) == 0) || ((~(uVar8 >> 0x10) & 0x7ff0) == 0)) ||
     (__y == 0.0 || __x == 0.0)) goto LAB_41f2cddc;
  if (0xbfe < uVar9) goto LAB_41f2cdee;
  if (uVar9 < 0x3c8) {
    dVar20 = 4.94065645841247e-324;
    if (-((int)uVar7 >> 0x1f) != -((int)uVar8 >> 0x1f)) {
      dVar20 = -4.94065645841247e-324;
    }
    if ((uVar16 & 0x7fffffff) >> 0x14 < 3) {
      return (dVar20 + __z * 18014398509481984.0) * 5.551115123125783e-17;
    }
    return dVar20 + __z;
  }
  bVar10 = false;
  if (0xbc8 < uVar9) {
    if (uVar14 < uVar13) {
      __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 - 0x35 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__x & 0xffffffff));
      if (__x == 0.0) {
        bVar6 = 1;
      }
      else {
        bVar6 = 0;
      }
    }
    else {
      uVar8 = uVar8 & 0x800fffff | (uVar14 - 0x35 & 0x7ff) << 0x14;
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
      bVar10 = __y == 0.0;
      bVar6 = 0;
    }
    uVar7 = (uVar16 & 0x7fffffff) >> 0x14;
    if (uVar7 < 0x36) {
      bVar10 = (bool)(bVar10 | bVar6);
      iVar11 = 1;
      dVar20 = (double)CONCAT44(uVar8,uVar15);
    }
    else {
      bVar10 = (bool)(bVar10 | bVar6);
      iVar11 = 1;
      __z = (double)(((ulonglong)(uVar16 & 0x800fffff | (uVar7 - 0x35 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__z & 0xffffffff));
      dVar20 = (double)CONCAT44(uVar8,uVar15);
    }
    goto LAB_41f2cb64;
  }
  uVar12 = (uVar16 & 0x7fffffff) >> 0x14;
  if (uVar12 < 0x7ca) {
    if (bVar4 || bVar2) {
      uVar7 = uVar7 & 0x800fffff | (uVar13 - 0x35 & 0x7ff) << 0x14;
      if ((uVar8 >> 0x10 & 0x7ff0) == 0) {
        __x = (double)(((ulonglong)uVar7 << 0x20) + ((ulonglong)__x & 0xffffffff));
        __y = __y * 9007199254740992.0;
        bVar10 = __x == 0.0;
        dVar20 = __y;
LAB_41f2cb4e:
        iVar11 = 0;
        if (__y == 0.0) {
          bVar10 = true;
        }
        goto LAB_41f2cb64;
      }
      __x = (double)(((ulonglong)uVar7 << 0x20) + ((ulonglong)__x & 0xffffffff));
      uVar8 = uVar8 & 0x800fffff | (uVar14 + 0x35 & 0x7ff) << 0x14;
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
    }
    else {
      if (!bVar1 && (!bVar4 && !bVar2)) {
        if (uVar14 < uVar13) {
          __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 + 0x6c & 0x7ff) << 0x14) << 0x20)
                        + ((ulonglong)__x & 0xffffffff));
          bVar4 = bVar3;
          if (__x == 0.0) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
        }
        else {
          uVar8 = uVar8 & 0x800fffff | (uVar14 + 0x6c & 0x7ff) << 0x14;
          __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
          bVar4 = __y == 0.0;
          bVar10 = bVar3;
        }
        dVar20 = (double)CONCAT44(uVar8,uVar15);
        if (uVar12 < 0xdb) {
          if (uVar5 == 0) {
            bVar10 = (bool)(bVar10 | bVar4);
            iVar11 = -1;
            __z = __z * 3.2451855365842673e+32;
          }
          else {
            bVar10 = (bool)(bVar10 | bVar4);
            iVar11 = -1;
            __z = (double)(((ulonglong)(uVar16 & 0x800fffff | (uVar12 + 0x6c & 0x7ff) << 0x14) <<
                           0x20) + ((ulonglong)__z & 0xffffffff));
            dVar20 = (double)CONCAT44(uVar8,uVar15);
          }
        }
        else {
          bVar10 = (bool)(bVar10 | bVar4);
          iVar11 = 0;
          dVar20 = (double)CONCAT44(uVar8,uVar15);
        }
        goto LAB_41f2cb64;
      }
      uVar8 = uVar8 & 0x800fffff | (uVar14 - 0x35 & 0x7ff) << 0x14;
      dVar20 = (double)CONCAT44(uVar8,uVar15);
      if ((uVar7 >> 0x10 & 0x7ff0) == 0) {
        __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
        __x = __x * 9007199254740992.0;
        bVar10 = __x == 0.0;
        goto LAB_41f2cb4e;
      }
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
      __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 + 0x35 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__x & 0xffffffff));
    }
    iVar11 = 0;
    bVar10 = __y == 0.0 || __x == 0.0;
    dVar20 = (double)CONCAT44(uVar8,uVar15);
    goto LAB_41f2cb64;
  }
  if (uVar9 < 0x46a) {
    if (uVar14 < uVar13) {
      uVar13 = uVar13 + 0x6c;
LAB_41f2cf1c:
      __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__x & 0xffffffff));
      if (__x == 0.0) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
    }
    else {
      uVar14 = uVar14 + 0x6c;
LAB_41f2d054:
      uVar8 = uVar8 & 0x800fffff | (uVar14 & 0x7ff) << 0x14;
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
      bVar10 = __y == 0.0;
    }
  }
  else if (uVar14 < uVar13) {
    if (0x35 < uVar13) {
      uVar13 = uVar13 - 0x35;
      goto LAB_41f2cf1c;
    }
  }
  else if (0x35 < uVar14) {
    uVar14 = uVar14 - 0x35;
    goto LAB_41f2d054;
  }
  iVar11 = 1;
  __z = (double)(((ulonglong)(uVar16 & 0x800fffff | (uVar12 - 0x35 & 0x7ff) << 0x14) << 0x20) +
                ((ulonglong)__z & 0xffffffff));
  dVar20 = (double)CONCAT44(uVar8,uVar15);
LAB_41f2cb64:
  if (__z != 0.0) {
    bVar10 = false;
  }
  if (bVar10) {
    return __z + __y * __x;
  }
  uVar7 = 0;
  dVar18 = __y * __x;
  dVar19 = (__x - __x * 134217729.0) + __x * 134217729.0;
  dVar21 = (__y - __y * 134217729.0) + __y * 134217729.0;
  dVar17 = __z + dVar18;
  dVar19 = (dVar19 * dVar21 - dVar18) + dVar19 * (__y - dVar21) + dVar21 * (__x - dVar19) +
           (__x - dVar19) * (__y - dVar21);
  feclearexcept(0x10);
  if (dVar19 == 0.0 && dVar17 == 0.0) {
    if ((in_fpscr & 0xfffffff & (uVar7 & 0x1f) << 8) != 0) {
      feraiseexcept(uVar7 & 0x1f);
    }
    return dVar18 + __z;
  }
  dVar19 = dVar19 + (dVar18 - (dVar17 - __z)) + (__z - (dVar17 - (dVar17 - __z)));
  uVar9 = (uint)((ulonglong)dVar19 >> 0x20);
  uVar8 = SUB84(dVar19,0);
  if (iVar11 == -1) {
    if (-1 < (int)(uVar8 << 0x1f)) {
      uVar8 = uVar8 | (uVar7 & 0x1f) >> 4;
      dVar19 = (double)CONCAT44(uVar9,uVar8);
    }
    dVar20 = dVar17 + dVar19;
  }
  uVar13 = (uint)((ulonglong)dVar20 >> 0x20);
  if ((in_fpscr & 0xfffffff & (uVar7 & 0x1f) << 8) != 0) {
    feraiseexcept(uVar7 & 0x1f);
  }
  uVar14 = (uVar7 & 0x1f) >> 4;
  if (iVar11 == 0) {
    if (((uVar8 & 1) == 0) && ((~(uVar9 >> 0x10) & 0x7ff0) != 0)) {
      uVar8 = uVar14 | uVar8;
    }
    return dVar17 + (double)CONCAT44(uVar9,uVar8);
  }
  if (iVar11 == 1) {
    if (((uVar8 & 1) == 0) && ((~(uVar9 >> 0x10) & 0x7ff0) != 0)) {
      uVar8 = uVar14 | uVar8;
    }
    return (dVar17 + (double)CONCAT44(uVar9,uVar8)) * 9007199254740992.0;
  }
  if ((uVar7 & 0x10) == 0) {
    return (double)(((ulonglong)uVar13 << 0x20) + ((ulonglong)dVar20 & 0xffffffff)) *
           3.0814879110195774e-33;
  }
  if (0x6c < (uVar13 & 0x7fffffff) >> 0x14) {
    return (dVar17 + (double)CONCAT44(uVar9,uVar8)) * 3.0814879110195774e-33;
  }
  if ((uVar13 >> 0x10 & 0x7ff0) == 0x6c0) {
    return (double)(CONCAT44(uVar13,(SUB84(dVar20,0) & 3) << 1 | uVar14) & 0x80000000ffffffff) *
           0.25 + (double)((ulonglong)dVar20 & 0xfffffffffffffffc) * 3.0814879110195774e-33;
  }
  return (double)CONCAT44(uVar13,uVar14 | SUB84(dVar20,0)) * 3.0814879110195774e-33;
}



/* FUNCTION lrintf32x @ 41f2d170 */

long lrintf32x(double __x)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  undefined8 local_18;
  
  uVar1 = (uint)((ulonglong)__x >> 0x20);
  iVar2 = (int)uVar1 >> 0x1f;
  iVar4 = ((uVar1 & 0x7fffffff) >> 0x14) - 0x3ff;
  if (iVar4 < 0x14) {
    uVar1 = (uint)((ulonglong)
                   ((*(double *)(&DAT_41f5e2e0 + iVar2 * -8) + __x) -
                   *(double *)(&DAT_41f5e2e0 + iVar2 * -8)) >> 0x20);
    iVar2 = ((uVar1 & 0x7fffffff) >> 0x14) - 0x3ff;
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uVar1 & 0xfffff | 0x100000) >> (0x14U - iVar2 & 0xff);
    }
  }
  else {
    if (0x1e < iVar4) {
      if ((__x < -2147483648.0) && (-2147483649.0 < __x)) {
        dVar5 = nearbyint(__x);
        if (dVar5 == -2147483648.0) {
          iVar2 = 0x10;
        }
        else {
          iVar2 = 1;
        }
        feraiseexcept(iVar2);
        return -0x80000000;
      }
      return (long)(longlong)__x;
    }
    if (2147483647.0 < __x) {
      local_18 = nearbyint(__x);
      if (local_18 == 2147483647.0) {
        iVar2 = 0x10;
      }
      else {
        iVar2 = 1;
      }
      feraiseexcept(iVar2);
    }
    else {
      local_18 = (*(double *)(&DAT_41f5e2e0 + iVar2 * -8) + __x) -
                 *(double *)(&DAT_41f5e2e0 + iVar2 * -8);
    }
    uVar3 = (local_18._4_4_ & 0x7fffffff) >> 0x14;
    iVar2 = uVar3 - 0x3ff;
    uVar1 = local_18._4_4_ & 0xfffff | 0x100000;
    if (iVar2 != 0x14) {
      uVar1 = uVar1 << (uVar3 - 0x413 & 0xff) | (uint)local_18 >> (0x34U - iVar2 & 0xff);
    }
  }
  if ((longlong)__x < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}



/* FUNCTION llrintf64 @ 41f2d2b0 */

longlong llrintf64(double __x)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  double dVar8;
  uint local_18;
  uint uStack_14;
  
  uVar3 = (uint)((ulonglong)__x >> 0x20);
  uVar5 = (uVar3 & 0x7fffffff) >> 0x14;
  iVar2 = uVar5 - 0x3ff;
  if (iVar2 < 0x14) {
    uVar3 = (uint)((ulonglong)
                   ((*(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8) + __x) -
                   *(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8)) >> 0x20);
    iVar2 = ((uVar3 & 0x7fffffff) >> 0x14) - 0x3ff;
    if (iVar2 < 0) {
      uVar1 = 0;
LAB_41f2d384:
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      uVar1 = (uVar3 & 0xfffff | 0x100000) >> (0x14U - iVar2 & 0xff);
    }
  }
  else {
    if (0x3e < iVar2) {
      if (__x == -9.223372036854776e+18) {
        return -0x8000000000000000;
      }
      feraiseexcept(1);
      uVar1 = 0xffffffff;
      uVar5 = 0x7fffffff;
      if ((longlong)__x < 0) {
        return -0x8000000000000000;
      }
      goto LAB_41f2d302;
    }
    if (iVar2 < 0x34) {
      dVar8 = (*(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8) + __x) -
              *(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8);
      uStack_14 = (uint)((ulonglong)dVar8 >> 0x20);
      uVar3 = (uStack_14 & 0x7fffffff) >> 0x14;
      uVar1 = uStack_14 & 0xfffff | 0x100000;
      if (uVar3 - 0x3ff == 0x14) goto LAB_41f2d384;
      uVar4 = uVar3 - 0x413;
      local_18 = SUB84(dVar8,0);
      uVar5 = 0 << (uVar4 & 0xff) | uVar1 << (uVar3 - 0x433 & 0xff) | uVar1 >> (0x20 - uVar4 & 0xff)
      ;
      uVar1 = uVar1 << (uVar4 & 0xff) | local_18 >> (0x34 - (uVar3 - 0x3ff) & 0xff);
    }
    else {
      uVar7 = SUB84(__x,0);
      uVar4 = uVar5 - 0x433;
      uVar1 = uVar7 << (uVar4 & 0xff);
      uVar5 = (uVar3 & 0xfffff | 0x100000) << (uVar4 & 0xff) | uVar7 << (uVar5 - 0x453 & 0xff) |
              uVar7 >> (0x20 - uVar4 & 0xff);
    }
  }
  if ((longlong)__x < 0) {
    bVar6 = uVar1 != 0;
    uVar1 = -uVar1;
    uVar5 = -uVar5 - (uint)bVar6;
  }
LAB_41f2d302:
  return CONCAT44(uVar5,uVar1);
}



/* FUNCTION lround @ 41f2d3e0 */

long lround(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint local_18;
  uint uStack_14;
  
  uStack_14 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = (uStack_14 & 0x7fffffff) >> 0x14;
  uVar2 = uVar4 - 0x3ff;
  if ((longlong)__x < 0) {
    lVar5 = -1;
  }
  else {
    lVar5 = 1;
  }
  uVar3 = uStack_14 & 0xfffff | 0x100000;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      if (uVar4 != 0x3fe) {
        lVar5 = 0;
      }
      return lVar5;
    }
    uVar3 = uVar3 + (0x80000 >> (uVar2 & 0xff)) >> (0x14 - uVar2 & 0xff);
  }
  else {
    if (0x1e < (int)uVar2) {
      if (__x <= -2147483648.5) {
        feraiseexcept(1);
        return -0x80000000;
      }
      return (long)(longlong)__x;
    }
    local_18 = SUB84(__x,0);
    uVar1 = 0x80000000 >> (uVar4 - 0x413 & 0xff);
    if (CARRY4(uVar1,local_18)) {
      uVar3 = uVar3 + 1;
    }
    if ((uVar2 != 0x14) &&
       (uVar3 = uVar1 + local_18 >> (0x34 - uVar2 & 0xff) | uVar3 << (uVar4 - 0x413 & 0xff),
       lVar5 == 1 && uVar3 == 0x80000000)) {
      feraiseexcept(1);
    }
  }
  return uVar3 * lVar5;
}



/* FUNCTION llroundl @ 41f2d4b0 */

longlong llroundl(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = SUB84(__x,0);
  uVar6 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = (uVar6 & 0x7fffffff) >> 0x14;
  uVar1 = uVar4 - 0x3ff;
  if ((longlong)__x < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 1;
  }
  uVar6 = uVar6 & 0xfffff | 0x100000;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      if (uVar4 != 0x3fe) {
        uVar3 = 0;
      }
      return (longlong)(int)uVar3;
    }
    uVar4 = 0;
    uVar6 = (0x80000 >> (uVar1 & 0xff)) + uVar6 >> (0x14 - uVar1 & 0xff);
  }
  else {
    if (0x3e < (int)uVar1) {
      if ((__x == -9.223372036854776e+18) || (feraiseexcept(1), uVar3 != 1)) {
        return -0x8000000000000000;
      }
      return 0x7fffffffffffffff;
    }
    if ((int)uVar1 < 0x34) {
      uVar5 = uVar4 - 0x413;
      uVar2 = 0x80000000 >> (uVar5 & 0xff);
      if (CARRY4(uVar2,uVar7)) {
        uVar6 = uVar6 + 1;
      }
      if (uVar1 == 0x14) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0 << (uVar5 & 0xff) | uVar6 << (uVar4 - 0x433 & 0xff) |
                uVar6 >> (0x20 - uVar5 & 0xff);
        uVar6 = uVar6 << (uVar5 & 0xff) | uVar2 + uVar7 >> (0x34 - uVar1 & 0xff);
      }
    }
    else {
      uVar1 = uVar4 - 0x433;
      uVar4 = uVar6 << (uVar1 & 0xff) | uVar7 << (uVar4 - 0x453 & 0xff) |
              uVar7 >> (0x20 - uVar1 & 0xff);
      uVar6 = uVar7 << (uVar1 & 0xff);
    }
  }
  return CONCAT44((int)((ulonglong)uVar3 * (ulonglong)uVar6 >> 0x20) +
                  uVar6 * ((int)uVar3 >> 0x1f) + uVar3 * uVar4,
                  (int)((ulonglong)uVar3 * (ulonglong)uVar6));
}



/* FUNCTION __exp10_finite @ 41f2d5b8 */

undefined4 __exp10_finite(void)

{
  double in_d0;
  double dVar1;
  double dVar2;
  
  if (1.79769313486232e+308 < ABS(in_d0)) {
    dVar1 = expf64(in_d0);
    return SUB84(dVar1,0);
  }
  if (in_d0 < -332.0) {
    return 0;
  }
  if (309.0 < in_d0) {
    return 0;
  }
  if (ABS(in_d0) < 1.3877787807814457e-17) {
    return 0;
  }
  dVar2 = (double)(((ulonglong)in_d0 & 0xffffffff00000000) +
                  (ulonglong)(SUB84(in_d0,0) & 0xf8000000));
  dVar1 = expf64(dVar2 * 2.3025850653648376);
  dVar2 = expf64(dVar2 * 2.7629208037533617e-08 + (in_d0 - dVar2) * 2.302585092994046);
  return SUB84(dVar1 * dVar2,0);
}



/* FUNCTION __issignaling @ 41f2d6a0 */

bool __issignaling(uint param_1,uint param_2)

{
  return 0x7ff80000 < ((param_2 ^ 0x80000) & 0x7fffffff | (-param_1 | param_1) >> 0x1f);
}



/* FUNCTION finitel @ 41f2d718 */

int finitel(double __value)

{
  return ((uint)((ulonglong)__value >> 0x20) & 0x7ff00000) + 0x80100000 >> 0x1f;
}



/* FUNCTION copysignf32x @ 41f2d734 */

double copysignf32x(double __x,double __y)

{
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)__y >> 0x20);
  return (double)(((ulonglong)((uint)((ulonglong)__x >> 0x20) & 0x7fffffff | uStack_4 & 0x80000000)
                  << 0x20) + ((ulonglong)__x & 0xffffffff));
}



/* FUNCTION modf @ 41f2d754 */

double modf(double __x,double *__iptr)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = SUB84(__x,0);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if (0x13 < (int)uVar1) {
    if ((int)uVar1 < 0x34) {
      uVar1 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
      if ((uVar4 & uVar1) != 0) {
        dVar5 = (double)CONCAT44(uVar2,uVar4 & ~uVar1);
        *__iptr = dVar5;
        return __x - dVar5;
      }
      *__iptr = __x;
      dVar5 = (double)(((ulonglong)uVar2 & 0x80000000) << 0x20);
    }
    else {
      dVar5 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff)) * 1.0;
      *__iptr = dVar5;
      if ((uVar1 != 0x400) || (((ulonglong)__x & 0xfffff00000000) == 0 && uVar4 == 0)) {
        dVar5 = (double)((ulonglong)(uVar2 & 0x80000000) << 0x20);
      }
    }
    return dVar5;
  }
  if ((int)uVar1 < 0) {
    *(undefined4 *)__iptr = 0;
    *(uint *)((int)__iptr + 4) = uVar2 & 0x80000000;
    return __x;
  }
  uVar1 = 0xfffff >> (uVar1 & 0xff);
  if ((uVar2 & uVar1) == 0 && uVar4 == 0) {
    *__iptr = __x;
    return (double)(((ulonglong)uVar2 & 0x80000000) << 0x20);
  }
  dVar5 = (double)((ulonglong)(uVar2 & ~uVar1) << 0x20);
  *__iptr = dVar5;
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff)) - dVar5;
}



/* FUNCTION FUN_41f2d838 @ 41f2d838 */

undefined4 FUN_41f2d838(int param_1)

{
  uint uVar1;
  uint uVar2;
  double in_d0;
  double dVar3;
  
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = (uVar1 & 0x7fffffff) >> 0x14;
  if (uVar2 == 0) {
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && SUB84(in_d0,0) == 0) goto LAB_41f2d882;
    in_d0 = in_d0 * 18014398509481984.0;
    uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
    uVar2 = ((uVar1 & 0x7fffffff) >> 0x14) - 0x36;
  }
  else if (uVar2 == 0x7ff) {
    in_d0 = in_d0 + in_d0;
    goto LAB_41f2d882;
  }
  if (param_1 < -50000) {
LAB_41f2d8a8:
    dVar3 = 1e-300;
    if ((longlong)in_d0 < 0) {
      dVar3 = -1e-300;
    }
    return SUB84(dVar3 * 1e-300,0);
  }
  if ((50000 < param_1) || (param_1 = param_1 + uVar2, 0x7fe < param_1)) {
    dVar3 = 1e+300;
    if ((longlong)in_d0 < 0) {
      dVar3 = -1e+300;
    }
    return SUB84(dVar3 * 1e+300,0);
  }
  if (param_1 < 1) {
    if (param_1 < -0x35) goto LAB_41f2d8a8;
    in_d0 = (double)(((ulonglong)(uVar1 & 0x800fffff | (param_1 + 0x36) * 0x100000) << 0x20) +
                    ((ulonglong)in_d0 & 0xffffffff)) * 5.551115123125783e-17;
  }
  else {
    in_d0 = (double)((ulonglong)in_d0 & 0xffffffff);
  }
LAB_41f2d882:
  return SUB84(in_d0,0);
}



/* FUNCTION frexpl @ 41f2d938 */

double frexpl(double __x,int *__exponent)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)((ulonglong)__x >> 0x20);
  iVar3 = 0;
  *__exponent = 0;
  uVar1 = uVar2 & 0x7fffffff;
  if ((0x7fefffff < uVar1) || (((ulonglong)__x & 0x7fffffff00000000) == 0 && SUB84(__x,0) == 0)) {
    return __x + __x;
  }
  if (((ulonglong)__x & 0x7ff0000000000000) == 0) {
    iVar3 = -0x36;
    __x = __x * 18014398509481984.0;
    uVar2 = (uint)((ulonglong)__x >> 0x20);
    uVar1 = uVar2 & 0x7fffffff;
  }
  *__exponent = ((int)uVar1 >> 0x14) + -0x3fe + iVar3;
  return (double)(((ulonglong)(uVar2 & 0x800fffff | 0x3fe00000) << 0x20) +
                 ((ulonglong)__x & 0xffffffff));
}



/* FUNCTION __signbit @ 41f2d9b0 */

int __signbit(double __value)

{
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)__value >> 0x20);
  return uStack_4 & 0x80000000;
}



/* FUNCTION ldexpf64 @ 41f2d9c0 */

double ldexpf64(double __x,int __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  double dVar3;
  undefined4 extraout_s1;
  
  if ((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) {
    dVar3 = __x + __x;
  }
  else {
    uVar2 = FUN_41f2d838(__n);
    dVar3 = (double)CONCAT44(extraout_s1,uVar2);
    if ((1.79769313486232e+308 < ABS(dVar3)) || (dVar3 == 0.0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return dVar3;
    }
  }
  return dVar3;
}



/* FUNCTION FUN_41f2da68 @ 41f2da68 */

undefined4 FUN_41f2da68(void)

{
  size_t __nmemb;
  double *__base;
  double *pdVar1;
  uint in_fpscr;
  undefined4 uVar2;
  double in_d0;
  double dVar3;
  double in_d1;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_50 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  
  __base = local_50;
  local_50[1] = in_d0 * in_d0;
  pdVar1 = local_50;
  __nmemb = 4;
  local_30 = 0;
  uStack_2c = 0xbff00000;
  local_50[3] = in_d1 * in_d1;
  dVar6 = in_d0 * 134217729.0 + (in_d0 - in_d0 * 134217729.0);
  dVar5 = in_d1 * 134217729.0 + (in_d1 - in_d1 * 134217729.0);
  dVar3 = in_d0 - dVar6;
  dVar4 = in_d1 - dVar5;
  local_50[0] = (dVar6 * dVar6 - local_50[1]) + dVar6 * dVar3 + dVar6 * dVar3 + dVar3 * dVar3;
  local_50[2] = (dVar5 * dVar5 - local_50[3]) + dVar5 * dVar4 + dVar5 * dVar4 + dVar4 * dVar4;
  qsort(local_50,5,8,(__compar_fn_t)&LAB_41f2da38_1);
  do {
    pdVar1 = pdVar1 + 1;
    dVar3 = *pdVar1;
    dVar4 = *__base;
    dVar5 = dVar3 + dVar4;
    *pdVar1 = dVar5;
    *__base = (dVar3 - dVar5) + dVar4;
    __base = __base + 1;
    qsort(__base,__nmemb,8,(__compar_fn_t)&LAB_41f2da38_1);
    __nmemb = __nmemb - 1;
  } while (__nmemb != 0);
  uVar2 = SUB84((double)CONCAT44(uStack_2c,local_30) + local_50[3] + local_50[2] + local_50[1] +
                local_50[0],0);
  if ((in_fpscr & 0xc00000) == 0) {
    return uVar2;
  }
  return uVar2;
}



/* FUNCTION FUN_41f2db98 @ 41f2db98 */

void FUN_41f2db98(int param_1,double *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  double in_d0;
  double dVar4;
  double dVar5;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if ((in_fpscr & 0xc00000) == 0) {
    *param_2 = in_d1 / in_d0;
    if (param_1 < 2) {
      return;
    }
    bVar1 = false;
  }
  else {
    in_fpscr = 0;
    *param_2 = in_d1 / in_d0;
    if (param_1 < 2) {
      return;
    }
    bVar1 = true;
  }
  dVar9 = in_d1 / in_d0;
  iVar2 = 1;
  dVar4 = in_d0;
  do {
    iVar3 = iVar2 + 1;
    dVar6 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = dVar6 + in_d0;
    dVar5 = dVar4 * dVar6;
    dVar8 = dVar4 * 134217729.0 + (dVar4 - dVar4 * 134217729.0);
    dVar7 = dVar6 * 134217729.0 + (dVar6 - dVar6 * 134217729.0);
    dVar9 = ((dVar8 * dVar7 - dVar5) + dVar8 * (dVar6 - dVar7) + dVar7 * (dVar4 - dVar8) +
            (dVar4 - dVar8) * (dVar6 - dVar7)) / dVar5 + in_d1 / dVar6 + dVar9;
    iVar2 = iVar3;
    dVar4 = dVar5;
  } while (param_1 != iVar3);
  *param_2 = dVar9;
  if (bVar1) {
    return;
  }
  return;
}



/* FUNCTION FUN_41f2dc60 @ 41f2dc60 */

void FUN_41f2dc60(void)

{
  double in_d0;
  
  if (in_d0 <= 0.25) {
    sin(in_d0 * 3.141592653589793);
    return;
  }
  cosf32x((0.5 - in_d0) * 3.141592653589793);
  return;
}



/* FUNCTION FUN_41f2dc98 @ 41f2dc98 */

void FUN_41f2dc98(void)

{
  double in_d0;
  
  if (in_d0 <= 0.25) {
    cosf32x(in_d0 * 3.141592653589793);
    return;
  }
  sin((0.5 - in_d0) * 3.141592653589793);
  return;
}



/* FUNCTION FUN_41f2e068 @ 41f2e068 */

undefined4 FUN_41f2e068(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  double in_d0;
  double in_d1;
  double in_d2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if (param_1 < 1) {
    return 0;
  }
  dVar9 = 0.0;
  iVar1 = 0;
  dVar6 = 0.0;
  do {
    iVar2 = iVar1 + 1;
    dVar3 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar3 = dVar3 + in_d1;
    dVar8 = in_d0 / dVar3;
    dVar13 = dVar3 * 134217729.0 + (dVar3 - dVar3 * 134217729.0);
    dVar4 = dVar8 * 134217729.0 + (dVar8 - dVar8 * 134217729.0);
    dVar11 = dVar8 * dVar6;
    dVar10 = dVar6 * 134217729.0 + (dVar6 - dVar6 * 134217729.0);
    dVar12 = dVar8 - dVar4;
    dVar5 = dVar8 + dVar6;
    dVar7 = dVar5 + dVar11;
    dVar3 = ((in_d0 - dVar3 * dVar8) -
            ((dVar4 * dVar13 - dVar3 * dVar8) + dVar4 * (dVar3 - dVar13) + dVar13 * dVar12 +
            dVar12 * (dVar3 - dVar13))) / dVar3 - (in_d0 * in_d2) / (dVar3 * dVar3);
    dVar9 = dVar9 + (dVar10 * dVar4 - dVar11) + dVar10 * dVar12 + (dVar6 - dVar10) * dVar4 +
                    (dVar6 - dVar10) * dVar12 + (dVar5 - dVar7) + dVar11 + (dVar6 - dVar5) + dVar8 +
                    dVar8 * dVar9 + dVar3 + (dVar6 + dVar9) * dVar3;
    iVar1 = iVar2;
    dVar6 = dVar7;
  } while (param_1 != iVar2);
  return SUB84(dVar7 + dVar9,0);
}



/* FUNCTION nextupf64 @ 41f2e158 */

int nextupf64(void)

{
  double in_d0;
  int local_8;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)in_d0 >> 0x20);
  local_8 = SUB84(in_d0,0);
  if ((uStack_4 & 0x7fffffff) < 0x7ff00000) {
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && local_8 == 0) {
      return 1;
    }
  }
  else if ((uStack_4 & 0x7fffffff) != 0x7ff00000 || local_8 != 0) {
    return SUB84(in_d0 + in_d0,0);
  }
  if ((longlong)in_d0 < 0) {
    local_8 = local_8 + -1;
  }
  else {
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return local_8;
    }
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* FUNCTION totalorderf64 @ 41f2e1e8 */

undefined4 totalorderf64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = param_2 ^ (uint)((int)param_2 >> 0x1f) >> 1;
  uVar3 = param_4 ^ (uint)((int)param_4 >> 0x1f) >> 1;
  if ((int)uVar2 < (int)uVar3) {
    uVar1 = 1;
  }
  else {
    param_3 = (int)param_4 >> 0x1f ^ param_3;
    param_1 = (int)param_2 >> 0x1f ^ param_1;
    bVar4 = param_1 == param_3;
    if (param_1 <= param_3) {
      bVar4 = uVar2 == uVar3;
    }
    if (bVar4) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* FUNCTION totalordermagf64 @ 41f2e220 */

bool totalordermagf64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  
  bVar1 = (param_2 & 0x7fffffff) == (param_4 & 0x7fffffff);
  if ((param_2 & 0x7fffffff) < (param_4 & 0x7fffffff)) {
    bVar1 = true;
  }
  else if (param_3 < param_1) {
    bVar1 = false;
  }
  return bVar1;
}



/* FUNCTION getpayloadf32x @ 41f2e254 */

undefined4
getpayloadf32x(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_41f40d3c(*param_1,param_1[1] & 0x7ffff,param_1[1],0,param_4);
  return uVar1;
}



/* FUNCTION setpayloadf32x @ 41f2e274 */

undefined4 setpayloadf32x(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (0x431 < param_2 >> 0x14) {
LAB_41f2e2bc:
    *param_3 = 0;
    param_3[1] = 0;
    return 1;
  }
  uVar1 = param_2 >> 0x14;
  if (uVar1 < 0x3ff) {
    if (param_2 != 0 || param_1 != 0) goto LAB_41f2e2bc;
  }
  else {
    uVar3 = 0x433 - uVar1;
    if ((int)uVar3 < 0x20) {
      if ((param_1 & ~(-1 << (uVar3 & 0xff))) != 0) goto LAB_41f2e2bc;
      uVar2 = param_2 & 0xfffff | 0x100000;
      param_1 = param_1 >> (uVar3 & 0xff) | uVar2 << (uVar1 - 0x413 & 0xff);
      uVar3 = uVar2 >> (uVar3 & 0xff) | 0x7ff80000;
      goto LAB_41f2e2a2;
    }
    if ((param_1 != 0) || ((param_2 & ~(-1 << (0x413 - uVar1 & 0xff))) != 0)) goto LAB_41f2e2bc;
  }
  if (uVar1 == 0) {
    uVar3 = param_2 | 0x7ff80000;
  }
  else {
    uVar3 = 0x7ff80000;
    param_1 = (param_2 & 0xfffff | 0x100000) >> (0x413 - uVar1 & 0xff);
  }
LAB_41f2e2a2:
  *param_3 = param_1;
  param_3[1] = uVar3;
  return 0;
}



/* FUNCTION setpayloadsigf64 @ 41f2e324 */

undefined4 setpayloadsigf64(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_2 >> 0x14;
  if (0x32 < uVar1 - 0x3ff) {
LAB_41f2e392:
    *param_3 = 0;
    param_3[1] = 0;
    return 1;
  }
  uVar2 = 0x433 - uVar1;
  if ((int)uVar2 < 0x20) {
    if ((param_1 & ~(-1 << (uVar2 & 0xff))) != 0) goto LAB_41f2e392;
    uVar3 = param_2 & 0xfffff | 0x100000;
    *param_3 = param_1 >> (uVar2 & 0xff) | uVar3 << (uVar1 - 0x413 & 0xff);
    param_3[1] = uVar3 >> (uVar2 & 0xff) | 0x7ff00000;
  }
  else {
    if ((param_2 & ~(-1 << (0x413 - uVar1 & 0xff))) != 0 || param_1 != 0) goto LAB_41f2e392;
    *param_3 = (param_2 & 0xfffff | 0x100000) >> (0x413 - uVar1 & 0xff);
    param_3[1] = 0x7ff00000;
  }
  return 0;
}



/* FUNCTION roundevenf64 @ 41f2e3bc */

uint roundevenf64(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  double in_d0;
  
  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar3 = SUB84(in_d0,0);
  uVar2 = (uVar4 & 0x7fffffff) >> 0x14;
  if (0x432 < uVar2) {
    if (uVar2 == 0x7ff) {
      return SUB84(in_d0 + in_d0,0);
    }
    return uVar3;
  }
  uVar4 = uVar4 & 0x7fffffff;
  if (uVar2 < 0x414) {
    if (uVar2 == 0x413) {
      uVar3 = 0;
      if (((ulonglong)in_d0 & 0x100000000) != 0 || ((ulonglong)in_d0 & 0x7fffffff) != 0) {
        uVar3 = 0;
      }
    }
    else if (uVar2 < 0x3ff) {
      if (uVar2 == 0x3fe) {
        bVar5 = uVar4 == 0x3fe00000;
        if (uVar4 < 0x3fe00001) {
          bVar5 = uVar3 == 0;
        }
        if (!bVar5) {
          return 0;
        }
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    iVar1 = 1 << (0x432 - uVar2 & 0xff);
    uVar2 = 1 << (0x433 - uVar2 & 0xff);
    if (((iVar1 - 1U | uVar2) & uVar3) != 0) {
      uVar3 = uVar3 + iVar1;
    }
    uVar3 = uVar3 & -uVar2;
  }
  return uVar3;
}



/* FUNCTION fromfpf64 @ 41f2e490 */

undefined8 fromfpf64(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  if (param_4 == 0) {
    feraiseexcept(1);
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x21;
    return 0;
  }
  uVar3 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar3 == 0) goto LAB_41f2e5b8;
  uVar1 = uVar3 >> 0x14;
  if (0x3f < param_4) {
    param_4 = 0x40;
  }
  uVar12 = uVar1 - 0x3ff;
  if ((int)param_2 < 0) {
    uVar8 = param_4 - 1;
    if ((int)uVar8 < (int)uVar12) {
      feraiseexcept(1);
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = -1 << (uVar8 & 0xff) | -1 << (param_4 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar8 & 0xff);
      param_1 = -1 << (uVar8 & 0xff);
      *puVar5 = 0x21;
      goto LAB_41f2e5b8;
    }
  }
  else {
    uVar8 = param_4 - 2;
    if ((int)uVar8 < (int)uVar12) {
      uVar3 = param_4 - 1;
      feraiseexcept(1);
      iVar2 = 1 << (uVar3 & 0xff);
      param_1 = iVar2 - 1;
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              1) + (uint)(iVar2 != 0);
      *puVar5 = 0x21;
      goto LAB_41f2e5b8;
    }
  }
  uVar3 = param_2 & 0xfffff | 0x100000;
  if ((int)uVar12 < 0x34) {
    if ((int)uVar12 < -1) {
      param_1 = 0;
      uVar3 = 0;
      bVar13 = true;
      goto LAB_41f2e520;
    }
    uVar4 = -uVar12 + 0x33;
    uVar6 = 1 << (uVar4 & 0xff);
    uVar7 = 0 << (uVar4 & 0xff) | 1 << (-uVar12 + 0x13 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
    uVar9 = param_1 & uVar6;
    uVar11 = uVar3 & uVar7;
    uVar4 = -uVar12 + 0x34;
    local_38 = (uint)(uVar9 != 0 || uVar11 != 0);
    uVar10 = uVar6 - 1 & param_1;
    uVar6 = (uVar7 - 1) + (uint)(uVar6 != 0) & uVar3;
    param_1 = param_1 >> (uVar4 & 0xff) | uVar3 << (0x20 - uVar4 & 0xff) |
              uVar3 >> (-uVar12 + 0x14 & 0xff);
    uVar3 = uVar3 >> (uVar4 & 0xff);
    bVar13 = uVar10 != 0 || uVar6 != 0;
    switch(param_3) {
    case 0:
      goto switchD_41f2e728_caseD_0;
    case 1:
      goto switchD_41f2e728_caseD_1;
    case 3:
      bVar13 = CARRY4(param_1,local_38);
      param_1 = param_1 + local_38;
      uVar3 = uVar3 + bVar13;
      break;
    case 4:
      if ((uVar11 != 0 || uVar9 != 0) && (uVar6 != 0 || ((param_1 & 1) != 0 || uVar10 != 0))) {
        bVar13 = 0xfffffffe < param_1;
        param_1 = param_1 + 1;
        uVar3 = uVar3 + bVar13;
      }
    }
switchD_41f2e526_caseD_2:
    if (-1 < (int)param_2) {
LAB_41f2e622:
      uVar1 = uVar8 + 1;
      if ((0 << (uVar1 & 0xff) | 1 << (uVar8 - 0x1f & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) == uVar3
          && 1 << (uVar1 & 0xff) == param_1) {
        uVar3 = param_4 - 1;
        feraiseexcept(1);
        iVar2 = 1 << (uVar3 & 0xff);
        param_1 = iVar2 - 1;
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff))
                - 1) + (uint)(iVar2 != 0);
        *puVar5 = 0x21;
      }
      goto LAB_41f2e5b8;
    }
  }
  else {
    uVar4 = uVar1 - 0x433;
    uVar3 = uVar3 << (uVar4 & 0xff) | param_1 << (uVar1 - 0x453 & 0xff) |
            param_1 >> (0x20 - uVar4 & 0xff);
    param_1 = param_1 << (uVar4 & 0xff);
    bVar13 = false;
LAB_41f2e520:
    switch(param_3) {
    case 0:
      local_38 = 0;
switchD_41f2e728_caseD_0:
      if ((int)param_2 < 0) break;
      if (bVar13 || local_38 != 0) {
        bVar13 = 0xfffffffe < param_1;
        param_1 = param_1 + 1;
        uVar3 = uVar3 + bVar13;
      }
      goto LAB_41f2e622;
    case 1:
      local_38 = 0;
switchD_41f2e728_caseD_1:
      if (-1 < (int)param_2) goto LAB_41f2e622;
      if (bVar13 || local_38 != 0) {
        bVar13 = 0xfffffffe < param_1;
        param_1 = param_1 + 1;
        uVar3 = uVar3 + bVar13;
      }
      break;
    default:
      goto switchD_41f2e526_caseD_2;
    }
  }
  if ((uVar12 != uVar8) ||
     (uVar3 == (0 << (uVar12 & 0xff) | 1 << (uVar1 - 0x41f & 0xff) | 1U >> (0x20 - uVar12 & 0xff))
      && param_1 == 1 << (uVar12 & 0xff))) {
    return CONCAT44(-uVar3 - (uint)(param_1 != 0),-param_1);
  }
  uVar3 = param_4 - 1;
  feraiseexcept(1);
  iVar2 = 1 << (uVar3 & 0xff);
  param_1 = -iVar2;
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = -(0 << (uVar3 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
          (uint)(iVar2 != 0);
  *puVar5 = 0x21;
LAB_41f2e5b8:
  return CONCAT44(uVar3,param_1);
}



/* FUNCTION ufromfpl @ 41f2e7ec */

undefined8 ufromfpl(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_4 == 0) goto LAB_41f2e942;
  uVar2 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar2 == 0) goto LAB_41f2e904;
  uVar2 = uVar2 >> 0x14;
  uVar8 = param_4;
  if (0x3f < param_4) {
    uVar8 = 0x40;
  }
  uVar7 = uVar2 - 0x3ff;
  if ((int)param_2 < 0) {
    if (-1 < (int)uVar7) goto LAB_41f2e942;
    uVar9 = param_2 & 0xfffff | 0x100000;
    iVar10 = -1;
LAB_41f2e982:
    if ((int)uVar7 < -1) {
      param_1 = 0;
      uVar2 = 0;
      bVar13 = true;
LAB_41f2e87e:
      switch(param_3) {
      case 0:
        uVar12 = 0;
switchD_41f2ea20_caseD_0:
        if ((int)param_2 < 0) {
LAB_41f2e93c:
          if (param_1 != 0 || uVar2 != 0) {
LAB_41f2e942:
            feraiseexcept(1);
            puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar4 = 0x21;
            return 0;
          }
          goto LAB_41f2e904;
        }
        if (uVar12 != 0 || bVar13) {
          bVar13 = 0xfffffffe < param_1;
          param_1 = param_1 + 1;
          uVar2 = uVar2 + bVar13;
        }
        break;
      case 1:
        uVar12 = 0;
switchD_41f2ea20_caseD_1:
        if ((int)param_2 < 0) {
          if (uVar12 != 0 || bVar13) {
            bVar13 = 0xfffffffe < param_1;
            param_1 = param_1 + 1;
            uVar2 = uVar2 + bVar13;
          }
          goto LAB_41f2e93c;
        }
        break;
      default:
        goto switchD_41f2e882_caseD_2;
      }
    }
    else {
      uVar2 = -uVar7 + 0x33;
      uVar5 = 1 << (uVar2 & 0xff);
      uVar11 = uVar5 & param_1;
      uVar6 = 0 << (uVar2 & 0xff) | 1 << (-uVar7 + 0x13 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
      uVar2 = -uVar7 + 0x34;
      uVar3 = uVar6 & uVar9;
      uVar12 = (uint)(uVar11 != 0 || uVar3 != 0);
      uVar1 = uVar5 - 1 & param_1;
      uVar5 = (uVar6 - 1) + (uint)(uVar5 != 0) & uVar9;
      param_1 = param_1 >> (uVar2 & 0xff) | uVar9 << (0x20 - uVar2 & 0xff) |
                uVar9 >> (-uVar7 + 0x14 & 0xff);
      uVar2 = uVar9 >> (uVar2 & 0xff);
      bVar13 = uVar1 != 0 || uVar5 != 0;
      switch(param_3) {
      case 0:
        goto switchD_41f2ea20_caseD_0;
      case 1:
        goto switchD_41f2ea20_caseD_1;
      case 3:
        bVar13 = CARRY4(param_1,uVar12);
        param_1 = param_1 + uVar12;
        uVar2 = uVar2 + bVar13;
        break;
      case 4:
        if ((uVar3 != 0 || uVar11 != 0) && (uVar5 != 0 || (uVar1 != 0 || (param_1 & 1) != 0))) {
          bVar13 = 0xfffffffe < param_1;
          param_1 = param_1 + 1;
          uVar2 = uVar2 + bVar13;
        }
      }
switchD_41f2e882_caseD_2:
      if ((int)param_2 < 0) goto LAB_41f2e93c;
    }
    if (iVar10 == 0x3f) {
      bVar13 = uVar7 == 0x3f;
      if (bVar13 && (param_1 == 0 && uVar2 == 0)) {
        uVar7 = 1;
      }
      if (!bVar13 || (param_1 != 0 || uVar2 != 0)) {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = iVar10 + 1;
      uVar7 = (uint)((0 << (uVar7 & 0xff) | 1 << (iVar10 - 0x1fU & 0xff) |
                     1U >> (0x20 - uVar7 & 0xff)) == uVar2 && 1 << (uVar7 & 0xff) == param_1);
    }
    if (uVar7 == 0) goto LAB_41f2e904;
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  else {
    iVar10 = uVar8 - 1;
    if ((int)uVar7 <= iVar10) {
      uVar9 = param_2 & 0xfffff | 0x100000;
      if ((int)uVar7 < 0x34) goto LAB_41f2e982;
      uVar11 = uVar2 - 0x433;
      bVar13 = false;
      uVar2 = uVar9 << (uVar11 & 0xff) | param_1 << (uVar2 - 0x453 & 0xff) |
              param_1 >> (0x20 - uVar11 & 0xff);
      param_1 = param_1 << (uVar11 & 0xff);
      goto LAB_41f2e87e;
    }
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  if (param_4 < 0x40) {
    iVar10 = 1 << (uVar8 & 0xff);
    param_1 = iVar10 - 1;
    uVar2 = ((0 << (uVar8 & 0xff) | 1 << (uVar8 - 0x20 & 0xff) | 1U >> (0x20 - uVar8 & 0xff)) - 1) +
            (uint)(iVar10 != 0);
  }
  else {
    param_1 = 0xffffffff;
    uVar2 = 0xffffffff;
  }
LAB_41f2e904:
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION fromfpxf32x @ 41f2eacc */

undefined8 fromfpxf32x(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_4 == 0) {
    feraiseexcept(1);
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x21;
    return 0;
  }
  uVar2 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar2 == 0) goto LAB_41f2eba0;
  uVar3 = uVar2 >> 0x14;
  uVar8 = uVar3 - 0x3ff;
  if (0x3f < param_4) {
    param_4 = 0x40;
  }
  if ((int)param_2 < 0) {
    uVar12 = param_4 - 1;
    if ((int)uVar12 < (int)uVar8) {
      feraiseexcept(1);
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = -1 << (uVar12 & 0xff) | -1 << (param_4 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar12 & 0xff);
      param_1 = -1 << (uVar12 & 0xff);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
  }
  else {
    uVar12 = param_4 - 2;
    if ((int)uVar12 < (int)uVar8) {
      uVar2 = param_4 - 1;
      feraiseexcept(1);
      iVar1 = 1 << (uVar2 & 0xff);
      param_1 = iVar1 - 1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = ((0 << (uVar2 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) -
              1) + (uint)(iVar1 != 0);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
  }
  uVar2 = param_2 & 0xfffff | 0x100000;
  if ((int)uVar8 < 0x34) {
    if ((int)uVar8 < -1) {
      param_1 = 0;
      uVar2 = 0;
      uVar4 = 1;
      goto LAB_41f2eb54;
    }
    uVar6 = -uVar8 + 0x33;
    uVar4 = 1 << (uVar6 & 0xff);
    uVar9 = param_1 & uVar4;
    uVar6 = 0 << (uVar6 & 0xff) | 1 << (-uVar8 + 0x13 & 0xff) | 1U >> (0x20 - uVar6 & 0xff);
    uVar11 = uVar2 & uVar6;
    uVar13 = -uVar8 + 0x34;
    uVar5 = (uint)(uVar9 != 0 || uVar11 != 0);
    uVar10 = uVar4 - 1 & param_1;
    uVar6 = (uVar6 - 1) + (uint)(uVar4 != 0) & uVar2;
    param_1 = param_1 >> (uVar13 & 0xff) | uVar2 << (0x20 - uVar13 & 0xff) |
              uVar2 >> (-uVar8 + 0x14 & 0xff);
    uVar2 = uVar2 >> (uVar13 & 0xff);
    uVar4 = (uint)(uVar10 != 0 || uVar6 != 0);
    switch(param_3) {
    case 0:
      goto switchD_41f2ec78_caseD_0;
    case 1:
      goto switchD_41f2ec78_caseD_1;
    case 3:
      bVar14 = CARRY4(param_1,uVar5);
      param_1 = param_1 + uVar5;
      uVar2 = uVar2 + bVar14;
      break;
    case 4:
      if (uVar9 != 0 || uVar11 != 0) {
        uVar5 = 1;
        uVar6 = (uint)((uVar10 != 0 || (param_1 & 1) != 0) || uVar6 != 0);
        bVar14 = CARRY4(param_1,uVar6);
        param_1 = param_1 + uVar6;
        uVar2 = uVar2 + bVar14;
        break;
      }
      goto switchD_41f2eb58_caseD_2;
    }
switchD_41f2ec78_caseD_2:
    if ((int)param_2 < 0) goto LAB_41f2eb72;
LAB_41f2ecc6:
    uVar3 = uVar12 + 1;
    if ((0 << (uVar3 & 0xff) | 1 << (uVar12 - 0x1f & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) == uVar2
        && 1 << (uVar3 & 0xff) == param_1) {
      uVar2 = param_4 - 1;
      feraiseexcept(1);
      iVar1 = 1 << (uVar2 & 0xff);
      param_1 = iVar1 - 1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = ((0 << (uVar2 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) -
              1) + (uint)(iVar1 != 0);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
    if (uVar4 == 0 && uVar5 == 0) goto LAB_41f2eba0;
LAB_41f2eb7e:
    if (-1 < (int)param_2) goto LAB_41f2eba0;
  }
  else {
    uVar4 = uVar3 - 0x433;
    uVar2 = uVar2 << (uVar4 & 0xff) | param_1 << (uVar3 - 0x453 & 0xff) |
            param_1 >> (0x20 - uVar4 & 0xff);
    param_1 = param_1 << (uVar4 & 0xff);
    uVar4 = 0;
LAB_41f2eb54:
    switch(param_3) {
    case 0:
      uVar5 = 0;
switchD_41f2ec78_caseD_0:
      if ((int)param_2 < 0) break;
      bVar14 = CARRY4(param_1,uVar5 | uVar4);
      param_1 = param_1 + (uVar5 | uVar4);
      uVar2 = uVar2 + bVar14;
      goto LAB_41f2ecc6;
    case 1:
      uVar5 = 0;
switchD_41f2ec78_caseD_1:
      if (-1 < (int)param_2) goto LAB_41f2ecc6;
      bVar14 = CARRY4(param_1,uVar5 | uVar4);
      param_1 = param_1 + (uVar5 | uVar4);
      uVar2 = uVar2 + bVar14;
      break;
    default:
switchD_41f2eb58_caseD_2:
      uVar5 = 0;
      goto switchD_41f2ec78_caseD_2;
    }
LAB_41f2eb72:
    if ((uVar8 == uVar12) &&
       ((0 << (uVar8 & 0xff) | 1 << (uVar3 - 0x41f & 0xff) | 1U >> (0x20 - uVar8 & 0xff)) != uVar2
        || 1 << (uVar8 & 0xff) != param_1)) {
      uVar2 = param_4 - 1;
      feraiseexcept(1);
      iVar1 = 1 << (uVar2 & 0xff);
      param_1 = -iVar1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = -(0 << (uVar2 & 0xff) | 1 << (param_4 - 0x21 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) -
              (uint)(iVar1 != 0);
      *puVar7 = 0x21;
      goto LAB_41f2eba0;
    }
    if (uVar4 != 0 || uVar5 != 0) goto LAB_41f2eb7e;
  }
  bVar14 = param_1 != 0;
  param_1 = -param_1;
  uVar2 = -uVar2 - (uint)bVar14;
LAB_41f2eba0:
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION ufromfpx @ 41f2ee68 */

undefined8 ufromfpx(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_48;
  
  if (param_4 == 0) goto LAB_41f2ef8e;
  uVar1 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar1 == 0) goto LAB_41f2ef68;
  uVar1 = uVar1 >> 0x14;
  uVar9 = param_4;
  if (0x3f < param_4) {
    uVar9 = 0x40;
  }
  iVar8 = uVar1 - 0x3ff;
  if ((int)param_2 < 0) {
    if (-1 < iVar8) goto LAB_41f2ef8e;
    uVar2 = param_2 & 0xfffff | 0x100000;
    iVar11 = -1;
LAB_41f2efc8:
    if (iVar8 < -1) {
      param_1 = 0;
      uVar1 = 0;
      local_48 = 1;
LAB_41f2eef4:
      switch(param_3) {
      case 0:
        uVar5 = 0;
        break;
      case 1:
        uVar5 = 0;
        goto switchD_41f2f062_caseD_1;
      default:
switchD_41f2eef8_caseD_2:
        goto switchD_41f2f062_caseD_2;
      }
switchD_41f2f062_caseD_0:
      if (-1 < (int)param_2) {
        bVar13 = CARRY4(param_1,uVar5 | local_48);
        param_1 = param_1 + (uVar5 | local_48);
        uVar1 = uVar1 + bVar13;
LAB_41f2ef14:
        if (iVar11 == 0x3f) {
          bVar13 = iVar8 == 0x3f;
          if (bVar13 && (param_1 == 0 && uVar1 == 0)) {
            iVar8 = 1;
          }
          if (!bVar13 || (param_1 != 0 || uVar1 != 0)) {
            iVar8 = 0;
          }
        }
        else {
          uVar2 = iVar11 + 1;
          if ((0 << (uVar2 & 0xff) | 1 << (iVar11 - 0x1fU & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) ==
              uVar1 && 1 << (uVar2 & 0xff) == param_1) {
            iVar8 = 1;
          }
          else {
            iVar8 = 0;
          }
        }
        if (iVar8 == 0) goto LAB_41f2ef68;
        feraiseexcept(1);
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar4 = 0x21;
        goto joined_r0x41f2f10e;
      }
    }
    else {
      uVar5 = -iVar8 + 0x33;
      uVar1 = 1 << (uVar5 & 0xff);
      uVar6 = 0 << (uVar5 & 0xff) | 1 << (-iVar8 + 0x13U & 0xff) | 1U >> (0x20 - uVar5 & 0xff);
      uVar12 = uVar1 & param_1;
      uVar7 = uVar6 & uVar2;
      uVar10 = -iVar8 + 0x34;
      uVar5 = (uint)(uVar12 != 0 || uVar7 != 0);
      uVar3 = uVar1 - 1 & param_1;
      uVar6 = (uVar6 - 1) + (uint)(uVar1 != 0) & uVar2;
      local_48 = (uint)(uVar3 != 0 || uVar6 != 0);
      uVar1 = uVar2 >> (uVar10 & 0xff);
      param_1 = param_1 >> (uVar10 & 0xff) | uVar2 << (0x20 - uVar10 & 0xff) |
                uVar2 >> (-iVar8 + 0x14U & 0xff);
      switch(param_3) {
      case 0:
        goto switchD_41f2f062_caseD_0;
      case 1:
switchD_41f2f062_caseD_1:
        if (-1 < (int)param_2) goto LAB_41f2ef14;
        bVar13 = CARRY4(param_1,uVar5 | local_48);
        param_1 = param_1 + (uVar5 | local_48);
        uVar1 = uVar1 + bVar13;
        goto LAB_41f2ef88;
      case 3:
        bVar13 = CARRY4(param_1,uVar5);
        param_1 = param_1 + uVar5;
        uVar1 = uVar1 + bVar13;
        break;
      case 4:
        if (uVar7 == 0 && uVar12 == 0) goto switchD_41f2eef8_caseD_2;
        uVar2 = (uint)((uVar3 != 0 || (param_1 & 1) != 0) || uVar6 != 0);
        bVar13 = CARRY4(param_1,uVar2);
        param_1 = param_1 + uVar2;
        uVar1 = uVar1 + bVar13;
      }
switchD_41f2f062_caseD_2:
      if (-1 < (int)param_2) goto LAB_41f2ef14;
    }
LAB_41f2ef88:
    if (param_1 != 0 || uVar1 != 0) {
LAB_41f2ef8e:
      feraiseexcept(1);
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x21;
      return 0;
    }
  }
  else {
    iVar11 = uVar9 - 1;
    if (iVar8 <= iVar11) {
      uVar2 = param_2 & 0xfffff | 0x100000;
      if (iVar8 < 0x34) goto LAB_41f2efc8;
      uVar12 = uVar1 - 0x433;
      local_48 = 0;
      uVar5 = param_1 << (uVar1 - 0x453 & 0xff);
      uVar1 = param_1 >> (0x20 - uVar12 & 0xff);
      param_1 = param_1 << (uVar12 & 0xff);
      uVar1 = uVar2 << (uVar12 & 0xff) | uVar5 | uVar1;
      goto LAB_41f2eef4;
    }
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
joined_r0x41f2f10e:
    if (param_4 < 0x40) {
      iVar8 = 1 << (uVar9 & 0xff);
      return CONCAT44(((0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) |
                       1U >> (0x20 - uVar9 & 0xff)) - 1) + (uint)(iVar8 != 0),iVar8 + -1);
    }
    param_1 = 0xffffffff;
    uVar1 = 0xffffffff;
  }
LAB_41f2ef68:
  return CONCAT44(uVar1,param_1);
}



/* FUNCTION carg @ 41f2f168 */

double carg(double __z)

{
  double dVar1;
  double in_d1;
  
  dVar1 = atan2l(in_d1,__z);
  return dVar1;
}



/* FUNCTION conjf32x @ 41f2f178 */

double conjf32x(double __z)

{
  return __z;
}



/* FUNCTION cimagf64 @ 41f2f18c */

double cimagf64(double __z)

{
  double in_d1;
  
  return in_d1;
}



/* FUNCTION creall @ 41f2f194 */

double creall(double __z)

{
  return __z;
}



/* FUNCTION cabs @ 41f2f198 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17a76 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double cabs(double __x,double __y)

{
  __hypot_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (ABS(__y) <= 1.79769313486232e+308) {
        if (_LIB_VERSION != -1) {
          FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0),4);
          return __x;
        }
      }
    }
  }
  return __x;
}



/* FUNCTION cacosf32x @ 41f2f1a0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2f266 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double cacosf32x(double __z)

{
  uint uVar1;
  undefined4 extraout_s2;
  double in_d1;
  undefined4 extraout_s3;
  double dVar2;
  
  dVar2 = ABS(__z);
  if (NAN(dVar2)) {
    uVar1 = 0;
  }
  else if (1.79769313486232e+308 < dVar2) {
    uVar1 = 1;
  }
  else if (2.2250738585072014e-308 <= dVar2) {
    uVar1 = 4;
  }
  else if (__z == 0.0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  if (ABS(in_d1) <= 1.79769313486232e+308) {
    if ((2.2250738585072014e-308 <= ABS(in_d1)) || (in_d1 != 0.0)) {
      if (1 < uVar1) goto LAB_41f2f25c;
    }
    else if (2 < uVar1) {
LAB_41f2f25c:
      FUN_41f2fd70(SUB84(-in_d1,0),(int)((ulonglong)-in_d1 >> 0x20),SUB84(__z,0),1);
      return (double)CONCAT44(extraout_s3,extraout_s2);
    }
  }
  dVar2 = casin(__z);
  dVar2 = 1.5707963267948966 - dVar2;
  if (dVar2 == 0.0) {
    dVar2 = 0.0;
  }
  return dVar2;
}



/* FUNCTION cacoshf64 @ 41f2f2a0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2f2f8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double cacoshf64(double __z)

{
  bool bVar1;
  double in_d1;
  double dVar2;
  
  dVar2 = ABS(__z);
  if (NAN(dVar2)) {
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return INFINITY;
    }
LAB_41f2f3d2:
    dVar2 = NAN;
  }
  else {
    if (1.79769313486232e+308 < dVar2) {
      if (!NAN(ABS(in_d1))) {
        return INFINITY;
      }
      return INFINITY;
    }
    if (NAN(dVar2)) {
      dVar2 = ABS(in_d1);
      bVar1 = NAN(dVar2);
      if (__z != 0.0) goto joined_r0x41f2f3d0;
      if (bVar1) {
        return NAN;
      }
      if (1.79769313486232e+308 < dVar2) {
        return INFINITY;
      }
      if ((dVar2 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return 0.0;
      }
    }
    else {
      bVar1 = NAN(ABS(in_d1));
joined_r0x41f2f3d0:
      if (bVar1) goto LAB_41f2f3d2;
      if (1.79769313486232e+308 < ABS(in_d1)) {
        return INFINITY;
      }
    }
    dVar2 = -in_d1;
    FUN_41f2fd70(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20),SUB84(__z,0),1);
    if (-1 < (longlong)in_d1) {
      dVar2 = -dVar2;
    }
  }
  return dVar2;
}



/* FUNCTION ccosl @ 41f2f478 */

double ccosl(double __z)

{
  double dVar1;
  double in_d1;
  
  dVar1 = ccosh(-in_d1);
  return dVar1;
}



/* FUNCTION ccosh @ 41f2f488 */

double ccosh(double __z)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  double in_d1;
  double dVar6;
  double dVar7;
  double local_40;
  double local_38;
  undefined8 local_30;
  
  dVar6 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(dVar6)) {
    return NAN;
  }
  if (1.79769313486232e+308 < dVar6) {
    dVar6 = ABS(in_d1);
    if (1.79769313486232e+308 < dVar6) {
      return INFINITY;
    }
    if ((dVar6 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
      return INFINITY;
    }
    if (dVar6 <= 2.2250738585072014e-308) {
      return INFINITY;
    }
    sincos(in_d1,&local_38,(double *)&local_30);
    if (local_30._4_4_ < 0) {
      return -INFINITY;
    }
    return INFINITY;
  }
  if (NAN(dVar6)) {
    if (__z == 0.0) {
      dVar7 = ABS(in_d1);
      if ((!NAN(dVar7)) &&
         (uVar2 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
                  (uint)(dVar7 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar7))) {
LAB_41f2f5ec:
        dVar7 = ABS(in_d1);
        uVar2 = uVar2 & 0xfffffff | (uint)(dVar7 < 2.2250738585072014e-308) << 0x1f |
                (uint)(dVar7 == 2.2250738585072014e-308) << 0x1e;
        uVar3 = uVar2 | (uint)NAN(dVar7) << 0x1c;
        bVar1 = (byte)(uVar2 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
          local_38 = 1.0;
          local_40 = in_d1;
        }
        else {
          sincos(in_d1,&local_40,&local_38);
        }
        dVar7 = (double)VectorSignedToFloat(0x2c5,(byte)(uVar3 >> 0x16) & 3);
        if (dVar7 < dVar6) {
          dVar5 = expf64(dVar7);
          dVar6 = dVar6 - dVar7;
          if ((longlong)__z < 0) {
            local_40 = -local_40;
          }
          local_40 = dVar5 * 0.5 * local_40;
          local_38 = dVar5 * 0.5 * local_38;
          if (dVar7 < dVar6) {
            local_40 = local_40 * dVar5;
            local_38 = local_38 * dVar5;
            dVar6 = dVar6 - dVar7;
            if (dVar7 < dVar6) {
              return local_38 * 1.79769313486232e+308;
            }
          }
          dVar6 = expf64(dVar6);
          return dVar6 * local_38;
        }
        uVar4 = __cosh_finite(SUB84(__z,0));
        dVar6 = (double)CONCAT44(extraout_s1,uVar4) * local_38;
        __sinh_finite(SUB84(__z,0));
        return dVar6;
      }
    }
    else {
      dVar7 = ABS(in_d1);
      if ((!NAN(dVar7)) &&
         (uVar2 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
                  (uint)(dVar7 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar7))) goto LAB_41f2f5ec;
    }
  }
  else {
    dVar7 = ABS(in_d1);
    if ((!NAN(dVar7)) &&
       (uVar2 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
                (uint)(dVar7 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
       (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar7))) goto LAB_41f2f5ec;
  }
  return in_d1 - in_d1;
}



/* FUNCTION casin @ 41f2f7a0 */

double casin(double __z)

{
  double in_d1;
  double extraout_d1;
  
  if ((!NAN(__z)) && (!NAN(in_d1))) {
    casinhf32x(-in_d1);
    return extraout_d1;
  }
  if (__z != 0.0) {
    if ((1.79769313486232e+308 < ABS(__z)) || (1.79769313486232e+308 < ABS(in_d1))) {
      __z = NAN;
    }
    else {
      __z = NAN;
    }
  }
  return __z;
}



/* FUNCTION csinf64 @ 41f2f858 */

/* WARNING: Type propagation algorithm not settling */

double csinf64(double __z)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  double in_d1;
  double dVar5;
  double dVar6;
  double __x;
  double local_40;
  double local_38;
  double local_30;
  
  dVar5 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (1.79769313486232e+308 < dVar5) {
    if (!NAN(ABS(in_d1))) {
      if (1.79769313486232e+308 < ABS(in_d1)) {
        return dVar5 - dVar5;
      }
      if ((ABS(in_d1) < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return dVar5 - dVar5;
      }
      feraiseexcept(1);
      return NAN;
    }
LAB_41f2fb54:
    dVar5 = NAN;
  }
  else {
    uVar3 = uVar2 | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f;
    if ((SUB41(uVar3 >> 0x1f,0) == NAN(dVar5)) || (uVar3 = uVar2, __z != 0.0)) {
      dVar6 = ABS(in_d1);
      if (NAN(dVar6)) goto LAB_41f2fb54;
      uVar2 = uVar3 & 0xfffffff | (uint)(dVar6 < 1.79769313486232e+308) << 0x1f |
              (uint)(dVar6 == 1.79769313486232e+308) << 0x1e;
      bVar1 = (byte)(uVar2 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar6)) {
        if (2.2250738585072014e-308 < dVar5) {
          sincos(dVar5,&local_38,&local_30);
          dVar5 = local_38;
        }
        dVar6 = INFINITY;
        if ((longlong)dVar5 < 0) {
          dVar6 = -INFINITY;
        }
        if (((ulonglong)__z & 0x8000000000000000) != 0) {
          dVar6 = -dVar6;
        }
        if ((longlong)in_d1 < 0) {
          return dVar6;
        }
        return dVar6;
      }
    }
    else {
      dVar6 = ABS(in_d1);
      if (NAN(dVar6)) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return 0.0;
        }
        return -0.0;
      }
      uVar2 = uVar2 | (uint)(dVar6 < 1.79769313486232e+308) << 0x1f |
              (uint)(dVar6 == 1.79769313486232e+308) << 0x1e;
      bVar1 = (byte)(uVar2 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar6)) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar5 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar2 | (uint)NAN(dVar5) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_38 = 1.0;
      local_40 = dVar5;
    }
    else {
      sincos(dVar5,&local_40,&local_38);
    }
    if (((ulonglong)__z & 0x8000000000000000) != 0) {
      local_40 = -local_40;
    }
    dVar5 = (double)VectorSignedToFloat(0x2c5,(byte)(uVar3 >> 0x16) & 3);
    if (ABS(in_d1) <= dVar5) {
      uVar4 = __cosh_finite();
      dVar5 = (double)CONCAT44(extraout_s1,uVar4) * local_40;
      __sinh_finite();
    }
    else {
      dVar6 = expf64(dVar5);
      __x = ABS(in_d1) - dVar5;
      if ((longlong)in_d1 < 0) {
        local_38 = -local_38;
      }
      local_38 = dVar6 * 0.5 * local_38;
      local_40 = dVar6 * 0.5 * local_40;
      if (dVar5 < __x) {
        local_40 = local_40 * dVar6;
        local_38 = local_38 * dVar6;
        __x = __x - dVar5;
        if (dVar5 < __x) {
          return local_40 * 1.79769313486232e+308;
        }
      }
      dVar5 = expf64(__x);
      dVar5 = dVar5 * local_40;
    }
  }
  return dVar5;
}



/* FUNCTION casinhf32x @ 41f2fba8 */

double casinhf32x(double __z)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double in_d1;
  double dVar3;
  
  dVar3 = ABS(__z);
  if (NAN(dVar3)) {
    dVar3 = ABS(in_d1);
    if (!NAN(dVar3)) {
      if (1.79769313486232e+308 < dVar3) {
        if ((longlong)__z < 0) {
          return -INFINITY;
        }
        return INFINITY;
      }
      if ((dVar3 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return __z;
      }
    }
  }
  else {
    if (dVar3 <= 1.79769313486232e+308) {
      if (dVar3 < 2.2250738585072014e-308) {
        if (__z == 0.0) {
          if (!NAN(ABS(in_d1))) {
            iVar1 = 2;
LAB_41f2fbe4:
            if (1.79769313486232e+308 < ABS(in_d1)) {
              if ((longlong)__z < 0) {
                return -INFINITY;
              }
              return INFINITY;
            }
            if (((ABS(in_d1) < 2.2250738585072014e-308) && (in_d1 == 0.0)) && (iVar1 == 2)) {
              return __z;
            }
            uVar2 = FUN_41f2fd70(0);
            return (double)CONCAT44(extraout_s1,uVar2);
          }
        }
        else if (!NAN(ABS(in_d1))) {
          iVar1 = 3;
          goto LAB_41f2fbe4;
        }
      }
      else if (!NAN(ABS(in_d1))) {
        iVar1 = 4;
        goto LAB_41f2fbe4;
      }
      return NAN;
    }
    if (!NAN(ABS(in_d1))) {
      if (ABS(in_d1) <= 1.79769313486232e+308) {
        return __z;
      }
      if ((longlong)__z < 0) {
        return -INFINITY;
      }
      return INFINITY;
    }
  }
  return __z;
}



/* FUNCTION FUN_41f2fd70 @ 41f2fd70 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2ffd8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_41f2fd70(int param_1)

{
  uint in_fpscr;
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  double in_d0;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double in_d1;
  double extraout_d1;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar9 = ABS(in_d0);
  dVar8 = ABS(in_d1);
  if ((4503599627370496.0 <= dVar9) || (4503599627370496.0 <= dVar8)) {
    if (param_1 != 0) {
      dVar9 = in_d1;
    }
    dVar5 = clog(dVar9);
    dVar5 = dVar5 + 0.6931471805599453;
  }
  else {
    uVar2 = in_fpscr & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f;
    uVar1 = uVar2 | (uint)NAN(dVar9) << 0x1c;
    uVar7 = SUB84(dVar9,0);
    uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
    uVar4 = SUB84(dVar8,0);
    dVar11 = (double)CONCAT44(uVar6,uVar4);
    if (((byte)(uVar2 >> 0x1f) == ((byte)(uVar1 >> 0x1c) & 1)) &&
       (uVar1 = in_fpscr & 0xfffffff | (uint)(dVar8 < 2.7755575615628914e-17) << 0x1f |
                (uint)(dVar8 == 2.7755575615628914e-17) << 0x1e |
                (uint)(2.7755575615628914e-17 <= dVar8) << 0x1d, (int)uVar1 < 0)) {
      __hypot_finite(0,uVar6,uVar7);
      dVar5 = logf64(dVar9 + dVar11);
      if (param_1 != 0) {
        __atan2_finite(uVar4);
        goto LAB_41f2fffa;
      }
      __atan2_finite(uVar4,(int)((ulonglong)dVar5 >> 0x20),uVar4);
LAB_41f2fe9c:
      dVar5 = ABS(dVar5);
      if ((longlong)in_d0 < 0) {
        dVar5 = -dVar5;
      }
      goto LAB_41f2fddc;
    }
    uVar2 = uVar1 & 0xfffffff | (uint)(dVar9 < 2.7755575615628914e-17) << 0x1f |
            (uint)(dVar9 == 2.7755575615628914e-17) << 0x1e |
            (uint)(2.7755575615628914e-17 <= dVar9) << 0x1d;
    if (((int)uVar2 < 0) &&
       (uVar1 = uVar1 & 0xfffffff | (uint)(dVar8 < 1.5) << 0x1f,
       uVar2 = uVar1 | (uint)NAN(dVar8) << 0x1c,
       (byte)(uVar1 >> 0x1f) == ((byte)(uVar2 >> 0x1c) & 1))) {
      dVar11 = SQRT((dVar8 + 1.0) * (dVar8 - 1.0));
      dVar5 = logf64(dVar8 + dVar11);
      dVar9 = dVar5;
      if (param_1 == 0) {
LAB_41f2fe90:
        __atan2_finite(SUB84(dVar11,0),(int)((ulonglong)dVar9 >> 0x20),uVar7);
        goto LAB_41f2fe9c;
      }
LAB_41f2fee0:
      dVar11 = ABS(dVar11);
      if ((longlong)in_d1 < 0) {
        dVar11 = -dVar11;
      }
      __atan2_finite(uVar7,(int)((ulonglong)dVar9 >> 0x20),SUB84(dVar11,0));
LAB_41f2fffa:
      dVar5 = ABS(dVar5);
      if ((longlong)in_d0 < 0) {
        dVar5 = -dVar5;
      }
      goto LAB_41f2fddc;
    }
    dVar10 = 1.0;
    uVar2 = uVar2 & 0xfffffff;
    bVar3 = (byte)(uVar2 >> 0x18);
    if (dVar8 <= 1.0) {
      uVar2 = uVar2 | (uint)(dVar8 == 1.0) << 0x1e;
      if ((byte)(uVar2 >> 0x1e) == 0) goto LAB_41f2fefa;
      if ((char)(bVar3 | (byte)(((uint)(dVar9 < 0.5) << 0x1f) >> 0x18) |
                 (byte)(((uint)(dVar9 == 0.5) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.5 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
        if ((char)(bVar3 | (byte)(((uint)(dVar9 < 2.7755575615628914e-17) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar9 == 2.7755575615628914e-17) << 0x1e) >> 0x18) |
                  (byte)(((uint)(2.7755575615628914e-17 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
          dVar5 = SQRT(dVar9) + dVar9;
          dVar5 = dVar5 + dVar5;
          uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
          FUN_41f26da0(SUB84(dVar5,0));
          dVar5 = dVar5 * 0.5;
          uVar4 = SUB84(SQRT(dVar9),0);
          if (param_1 == 0) {
            __atan2_finite(0,uVar6,uVar4);
            goto LAB_41f2fe9c;
          }
          __atan2_finite(uVar4,uVar6,0);
          goto LAB_41f2fffa;
        }
        dVar11 = in_d0 * in_d0;
        dVar8 = SQRT(dVar11 + 4.0) * dVar9;
        dVar5 = dVar11 + dVar8;
        dVar8 = SQRT((dVar8 - dVar11) * 0.5);
        dVar11 = SQRT(dVar5 * 0.5);
        dVar12 = dVar8 + dVar9 * dVar11;
        dVar5 = dVar12 + dVar12 + dVar5;
        FUN_41f26da0(SUB84(dVar5,0));
        goto joined_r0x41f300be;
      }
    }
    else {
      if ((dVar8 < 1.5) && (dVar9 < 0.5)) {
        if ((char)(bVar3 | (byte)(((uint)(dVar9 < 4.930380657631324e-32) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar9 == 4.930380657631324e-32) << 0x1e) >> 0x18) |
                  (byte)(((uint)(4.930380657631324e-32 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
          dVar9 = (dVar8 + 1.0) * (dVar8 - 1.0);
          dVar11 = SQRT(dVar9);
          dVar9 = dVar9 + dVar8 * dVar11;
          dVar9 = dVar9 + dVar9;
          FUN_41f26da0(SUB84(dVar9,0));
          dVar5 = dVar9 * 0.5;
          if (param_1 != 0) goto LAB_41f2fee0;
          goto LAB_41f2fe90;
        }
        dVar14 = in_d0 * in_d0;
        dVar5 = (dVar14 + 2.0 + (dVar8 + dVar8) * dVar8) * dVar14;
        dVar12 = (dVar8 + 1.0) * (dVar8 - 1.0);
        dVar12 = dVar12 + SQRT(dVar5 + dVar12 * dVar12);
        dVar11 = SQRT((dVar5 / dVar12 + dVar14) * 0.5);
        dVar10 = (dVar9 * dVar8) / dVar11;
        dVar5 = dVar8 * dVar10 + dVar9 * dVar11;
        dVar5 = dVar5 + dVar5 + dVar14 + dVar12;
        FUN_41f26da0(SUB84(dVar5,0));
joined_r0x41f300be:
        dVar5 = dVar5 * 0.5;
        if (param_1 == 0) {
          __atan2_finite(SUB84(dVar8 + dVar10,0),(int)((ulonglong)(dVar8 + dVar10) >> 0x20),
                         SUB84(dVar9 + dVar11,0));
          goto LAB_41f2fe9c;
        }
        dVar8 = ABS(dVar8 + dVar10);
        if ((longlong)in_d1 < 0) {
          dVar8 = -dVar8;
        }
        __atan2_finite(SUB84(dVar9 + dVar11,0),(int)((ulonglong)(dVar9 + dVar11) >> 0x20),
                       SUB84(dVar8,0));
        goto LAB_41f2fffa;
      }
LAB_41f2fefa:
      bVar3 = (byte)((uVar2 & 0xfffffff) >> 0x18);
      if (((char)(bVar3 | (byte)(((uint)(dVar8 < 1.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(dVar8 == 1.0) << 0x1e) >> 0x18) |
                 (byte)(((uint)(1.0 <= dVar8) << 0x1d) >> 0x18)) < '\0') &&
         ((char)(bVar3 | (byte)(((uint)(dVar9 < 0.5) << 0x1f) >> 0x18) |
                 (byte)(((uint)(dVar9 == 0.5) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.5 <= dVar9) << 0x1d) >> 0x18)) < '\0')) {
        if (dVar8 < 2.220446049250313e-16) {
          __hypot_finite(0,uVar6,uVar7);
          dVar8 = (dVar9 + dVar9) * (dVar9 + dVar11);
          FUN_41f26da0(SUB84(dVar8,0));
joined_r0x41f30234:
          dVar5 = dVar8 * 0.5;
          if (param_1 == 0) {
            __atan2_finite(uVar4,(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar11,0));
LAB_41f30244:
            if ((char)(bVar3 & 0xf |
                       (byte)(((uint)(dVar5 < 2.2250738585072014e-308) << 0x1f) >> 0x18) |
                       (byte)(((uint)(dVar5 == 2.2250738585072014e-308) << 0x1e) >> 0x18) |
                      (byte)(((uint)(2.2250738585072014e-308 <= dVar5) << 0x1d) >> 0x18)) < '\0')
            goto LAB_41f2fdbc;
            goto LAB_41f2fe9c;
          }
          __atan2_finite(SUB84(dVar11,0));
        }
        else {
          uVar2 = uVar2 & 0xfffffff | (uint)(dVar9 < 4.930380657631324e-32) << 0x1f |
                  (uint)(dVar9 == 4.930380657631324e-32) << 0x1e |
                  (uint)(4.930380657631324e-32 <= dVar9) << 0x1d;
          bVar3 = (byte)(uVar2 >> 0x18);
          if ((int)uVar2 < 0) {
            dVar11 = SQRT((dVar8 + 1.0) * (1.0 - dVar8));
            dVar8 = (dVar9 + dVar9) / dVar11;
            FUN_41f26da0(SUB84(dVar8,0));
            goto joined_r0x41f30234;
          }
          dVar13 = in_d0 * in_d0;
          dVar14 = (dVar13 + 2.0 + (dVar8 + dVar8) * dVar8) * dVar13;
          dVar5 = (dVar8 + 1.0) * (1.0 - dVar8);
          dVar5 = dVar5 + SQRT(dVar14 + dVar5 * dVar5);
          dVar10 = SQRT((dVar13 + dVar5) * 0.5);
          dVar11 = (dVar9 * dVar8) / dVar10;
          dVar12 = dVar8 * dVar11 + dVar9 * dVar10;
          dVar5 = dVar12 + dVar12 + dVar14 / dVar5 + dVar13;
          FUN_41f26da0(SUB84(dVar5,0));
          dVar5 = dVar5 * 0.5;
          if (param_1 == 0) {
            __atan2_finite(SUB84(dVar8 + dVar11,0),(int)((ulonglong)(dVar8 + dVar11) >> 0x20),
                           SUB84(dVar9 + dVar10,0));
            goto LAB_41f30244;
          }
          dVar8 = ABS(dVar8 + dVar11);
          if ((longlong)in_d1 < 0) {
            dVar8 = -dVar8;
          }
          __atan2_finite(SUB84(dVar9 + dVar10,0),(int)((ulonglong)(dVar9 + dVar10) >> 0x20),
                         SUB84(dVar8,0));
        }
        if ((char)(bVar3 & 0xf | (byte)(((uint)(dVar5 < 2.2250738585072014e-308) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar5 == 2.2250738585072014e-308) << 0x1e) >> 0x18) |
                  (byte)(((uint)(2.2250738585072014e-308 <= dVar5) << 0x1d) >> 0x18)) < '\0')
        goto LAB_41f2fdbc;
        goto LAB_41f2fffa;
      }
    }
    dVar5 = csqrt((dVar9 - dVar8) * (dVar9 + dVar8) + 1.0);
    dVar5 = dVar5 + dVar9;
    if ((param_1 != 0) && (dVar5 = ABS(extraout_d1 + dVar8), (longlong)in_d1 < 0)) {
      dVar5 = -dVar5;
    }
    dVar5 = clog(dVar5);
  }
LAB_41f2fdbc:
  dVar5 = ABS(dVar5);
  if ((longlong)in_d0 < 0) {
    dVar5 = -dVar5;
  }
LAB_41f2fddc:
  return SUB84(dVar5,0);
}



/* FUNCTION csinhf32x @ 41f30278 */

double csinhf32x(double __z)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  double in_d1;
  double dVar6;
  double dVar7;
  double local_38;
  double local_30;
  undefined8 local_28;
  
  dVar6 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(dVar6)) {
    if (in_d1 == 0.0) {
      return NAN;
    }
LAB_41f30390:
    dVar7 = NAN;
  }
  else {
    if (1.79769313486232e+308 < dVar6) {
      dVar6 = ABS(in_d1);
      if (1.79769313486232e+308 < dVar6) {
        return INFINITY;
      }
      if ((dVar6 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
      if (dVar6 <= 2.2250738585072014e-308) {
        dVar6 = INFINITY;
      }
      else {
        sincos(in_d1,&local_30,(double *)&local_28);
        dVar6 = INFINITY;
        if (local_28._4_4_ < 0) {
          dVar6 = -INFINITY;
        }
      }
      if (((ulonglong)__z & 0x8000000000000000) == 0) {
        return dVar6;
      }
      return -dVar6;
    }
    uVar3 = uVar2 | (uint)(dVar6 < 2.2250738585072014e-308) << 0x1f;
    if ((SUB41(uVar3 >> 0x1f,0) == NAN(dVar6)) || (uVar3 = uVar2, __z != 0.0)) {
      dVar7 = ABS(in_d1);
      if ((NAN(dVar7)) ||
         (uVar2 = uVar3 & 0xfffffff | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
                  (uint)(dVar7 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar7))) {
        feraiseexcept(1);
        goto LAB_41f30390;
      }
    }
    else {
      dVar7 = ABS(in_d1);
      if ((NAN(dVar7)) ||
         (uVar2 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
                  (uint)(dVar7 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar7))) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    dVar7 = ABS(in_d1);
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar7 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar7 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar2 | (uint)NAN(dVar7) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_30 = 1.0;
      local_38 = in_d1;
    }
    else {
      sincos(in_d1,&local_38,&local_30);
    }
    if (((ulonglong)__z & 0x8000000000000000) != 0) {
      local_30 = -local_30;
    }
    dVar7 = (double)VectorSignedToFloat(0x2c5,(byte)(uVar3 >> 0x16) & 3);
    if (dVar6 <= dVar7) {
      uVar4 = __sinh_finite(SUB84(dVar6,0));
      dVar7 = (double)CONCAT44(extraout_s1,uVar4) * local_30;
      __cosh_finite(SUB84(dVar6,0));
    }
    else {
      dVar5 = expf64(dVar7);
      dVar6 = dVar6 - dVar7;
      local_38 = dVar5 * 0.5 * local_38;
      local_30 = dVar5 * 0.5 * local_30;
      if (dVar7 < dVar6) {
        local_38 = local_38 * dVar5;
        local_30 = local_30 * dVar5;
        dVar6 = dVar6 - dVar7;
        if (dVar7 < dVar6) {
          return local_30 * 1.79769313486232e+308;
        }
      }
      dVar7 = expf64(dVar6);
      dVar7 = dVar7 * local_30;
    }
  }
  return dVar7;
}



/* FUNCTION catanhl @ 41f30578 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f30882 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double catanhl(double __z)

{
  byte bVar1;
  uint uVar2;
  uint in_fpscr;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  double in_d1;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar10 = ABS(__z);
  if (NAN(dVar10)) {
    uVar2 = 0;
joined_r0x41f307ce:
    if (NAN(ABS(in_d1))) {
      return NAN;
    }
    dVar8 = ABS(in_d1);
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar8 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar8 == 1.79769313486232e+308) << 0x1e;
    bVar1 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar8)) goto LAB_41f30704;
  }
  else {
    if (dVar10 <= 1.79769313486232e+308) {
      if (NAN(dVar10)) {
        if (__z == 0.0) {
          uVar2 = 2;
          goto joined_r0x41f307e0;
        }
        uVar2 = 3;
      }
      else {
        uVar2 = 4;
      }
      goto joined_r0x41f307ce;
    }
    uVar2 = 1;
joined_r0x41f307e0:
    if (NAN(ABS(in_d1))) {
      if ((longlong)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
    dVar8 = ABS(in_d1);
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar8 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar8 == 1.79769313486232e+308) << 0x1e;
    bVar1 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar8)) goto LAB_41f30704;
  }
  dVar8 = ABS(in_d1);
  uVar4 = uVar4 & 0xfffffff;
  uVar3 = uVar4 | (uint)(dVar8 < 2.2250738585072014e-308) << 0x1f;
  if ((SUB41(uVar3 >> 0x1f,0) == NAN(dVar8)) || (uVar3 = uVar4, in_d1 != 0.0)) {
    uVar4 = uVar3;
    if (uVar2 < 2) goto LAB_41f30910;
  }
  else {
    if (uVar2 < 2) {
LAB_41f30910:
      if (uVar2 == 0) {
        return NAN;
      }
LAB_41f30704:
      if ((longlong)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
    if (uVar2 == 2) {
      return __z;
    }
  }
  if ((7.205759403792794e+16 <= dVar10) || (7.205759403792794e+16 <= dVar8)) {
    if (dVar8 <= 1.0) {
      return 1.0 / __z;
    }
    if (1.0 < dVar10) {
      dVar10 = __z * 0.5;
      __hypot_finite(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),SUB84(in_d1 * 0.5,0));
      return ((__z / dVar10) / dVar10) * 0.25;
    }
    return (__z / in_d1) / in_d1;
  }
  uVar2 = uVar4 & 0xfffffff | (uint)(dVar10 == 1.0) << 0x1e;
  dVar9 = dVar8;
  if (((byte)(uVar2 >> 0x1e) == 0) ||
     (uVar2 = uVar4 & 0xfffffff | (uint)(dVar8 < 4.930380657631324e-32) << 0x1f |
              (uint)(dVar8 == 4.930380657631324e-32) << 0x1e |
              (uint)(4.930380657631324e-32 <= dVar8) << 0x1d, -1 < (int)uVar2)) {
    if (NAN(dVar8)) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = in_d1 * in_d1;
    }
    dVar6 = dVar5 + (1.0 - __z) * (1.0 - __z);
    dVar5 = (dVar5 + (__z + 1.0) * (__z + 1.0)) / dVar6;
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar5 < 0.5) << 0x1f | (uint)(dVar5 == 0.5) << 0x1e |
            (uint)(0.5 <= dVar5) << 0x1d;
    if ((int)uVar2 < 0) {
      dVar6 = logf64(dVar5);
    }
    else {
      dVar6 = (__z * 4.0) / dVar6;
      FUN_41f26da0(SUB84(dVar6,0));
    }
    dVar5 = dVar6 * 0.25;
    if ((int)(uVar2 & 0xfffffff | (uint)(dVar10 < dVar8) << 0x1f | (uint)(dVar10 == dVar8) << 0x1e |
             (uint)(dVar8 <= dVar10) << 0x1d) < 0) {
      dVar9 = dVar10;
      dVar10 = dVar8;
    }
    if ((int)(uVar2 & 0xfffffff | (uint)(dVar9 < 1.1102230246251565e-16) << 0x1f |
              (uint)(dVar9 == 1.1102230246251565e-16) << 0x1e |
             (uint)(1.1102230246251565e-16 <= dVar9) << 0x1d) < 0) {
      dVar10 = (1.0 - dVar10) * (dVar10 + 1.0);
      if (dVar10 == 0.0) {
        dVar10 = 0.0;
      }
      goto LAB_41f306ae;
    }
    if (dVar10 < 1.0) {
      if ((0.75 <= dVar10) || (0.5 <= dVar9)) {
        uVar7 = (undefined4)((ulonglong)dVar6 >> 0x20);
        FUN_41f2da68(SUB84(dVar10,0),uVar7,SUB84(dVar9,0));
        dVar10 = -(double)CONCAT44(uVar7,SUB84(dVar10,0));
      }
      else {
        dVar10 = (1.0 - dVar10) * (dVar10 + 1.0) - dVar9 * dVar9;
      }
      goto LAB_41f306ae;
    }
  }
  else {
    dVar5 = 0.5;
    if ((longlong)__z < 0) {
      dVar5 = -0.5;
    }
    dVar6 = logf64(dVar8);
    dVar5 = (0.6931471805599453 - dVar6) * dVar5;
    if (1.0 < dVar8) {
      dVar9 = dVar10;
      dVar10 = dVar8;
    }
    else if ((int)(uVar2 & 0xfffffff | (uint)(dVar8 < 1.1102230246251565e-16) << 0x1f |
                   (uint)(dVar8 == 1.1102230246251565e-16) << 0x1e |
                  (uint)(1.1102230246251565e-16 <= dVar8) << 0x1d) < 0) {
      dVar10 = 0.0;
      goto LAB_41f306ae;
    }
  }
  dVar10 = (1.0 - dVar10) * (dVar10 + 1.0) - dVar9 * dVar9;
LAB_41f306ae:
  __atan2_finite(SUB84(in_d1 + in_d1,0),(int)((ulonglong)(in_d1 + in_d1) >> 0x20),SUB84(dVar10,0));
  return dVar5;
}



/* FUNCTION catanf64 @ 41f30998 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f30c02 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double catanf64(double __z)

{
  bool bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = ABS(__z);
  uVar3 = in_fpscr & 0xfffffff;
  if (NAN(dVar8)) {
    dVar8 = ABS(in_d1);
    if (!NAN(dVar8)) {
      if (1.79769313486232e+308 < dVar8) {
        return NAN;
      }
      if ((dVar8 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return NAN;
      }
    }
LAB_41f30be2:
    dVar5 = NAN;
  }
  else {
    if (1.79769313486232e+308 < dVar8) {
      dVar8 = 1.5707963267948966;
      if ((longlong)__z < 0) {
        dVar8 = -1.5707963267948966;
      }
      if ((longlong)in_d1 < 0) {
        return dVar8;
      }
      return dVar8;
    }
    if (NAN(dVar8)) {
      dVar5 = ABS(in_d1);
      bVar1 = NAN(dVar5);
      if (__z != 0.0) goto joined_r0x41f30bde;
      if (bVar1) goto LAB_41f30be2;
      if (1.79769313486232e+308 < dVar5) goto LAB_41f30d0a;
      uVar2 = uVar3 | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f;
      if ((SUB41(uVar2 >> 0x1f,0) != NAN(dVar5)) && (uVar2 = uVar3, in_d1 == 0.0)) {
        return __z;
      }
    }
    else {
      bVar1 = NAN(ABS(in_d1));
joined_r0x41f30bde:
      if (bVar1) goto LAB_41f30be2;
      dVar5 = ABS(in_d1);
      uVar2 = uVar3 | (uint)(dVar5 < 1.79769313486232e+308) << 0x1f;
      if (dVar5 != 1.79769313486232e+308 && SUB41(uVar2 >> 0x1f,0) == NAN(dVar5)) {
LAB_41f30d0a:
        if ((longlong)__z < 0) {
          return -1.5707963267948966;
        }
        return 1.5707963267948966;
      }
    }
    dVar7 = ABS(in_d1);
    uVar2 = uVar2 & 0xfffffff;
    if ((7.205759403792794e+16 <= dVar8) || (7.205759403792794e+16 <= dVar7)) {
      dVar5 = 1.5707963267948966;
      if ((longlong)__z < 0) {
        dVar5 = -1.5707963267948966;
      }
      if ((1.0 < dVar8) && (1.0 < dVar7)) {
        __hypot_finite(SUB84(__z * 0.5,0),(int)((ulonglong)(__z * 0.5) >> 0x20),SUB84(in_d1 * 0.5,0)
                      );
      }
    }
    else {
      if ((int)(uVar2 | (uint)(dVar8 < dVar7) << 0x1f | (uint)(dVar8 == dVar7) << 0x1e |
               (uint)(dVar7 <= dVar8) << 0x1d) < 0) {
        dVar6 = dVar7;
        dVar5 = dVar8;
      }
      else {
        dVar6 = dVar8;
        dVar5 = dVar7;
      }
      if ((int)(uVar2 | (uint)(dVar5 < 1.1102230246251565e-16) << 0x1f |
                (uint)(dVar5 == 1.1102230246251565e-16) << 0x1e |
               (uint)(1.1102230246251565e-16 <= dVar5) << 0x1d) < 0) {
        dVar6 = (1.0 - dVar6) * (dVar6 + 1.0);
        uVar4 = uVar2 | (uint)(dVar6 == 0.0) << 0x1e;
        if ((byte)(uVar4 >> 0x1e) != 0) {
          dVar6 = 0.0;
        }
      }
      else {
        uVar3 = uVar2 | (uint)(dVar6 < 1.0) << 0x1f;
        uVar4 = uVar3 | (uint)NAN(dVar6) << 0x1c;
        if (((byte)(uVar3 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) ||
           ((uVar3 = uVar2 | (uint)(dVar6 < 0.75) << 0x1f, uVar4 = uVar3 | (uint)NAN(dVar6) << 0x1c,
            (byte)(uVar3 >> 0x1f) != ((byte)(uVar4 >> 0x1c) & 1) &&
            (uVar2 = uVar2 | (uint)(dVar5 < 0.5) << 0x1f, uVar4 = uVar2 | (uint)NAN(dVar5) << 0x1c,
            (byte)(uVar2 >> 0x1f) != ((byte)(uVar4 >> 0x1c) & 1))))) {
          dVar6 = (1.0 - dVar6) * (dVar6 + 1.0) - dVar5 * dVar5;
        }
        else {
          FUN_41f2da68();
          dVar6 = -dVar6;
        }
      }
      dVar5 = __z + __z;
      __atan2_finite(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20),SUB84(dVar6,0));
      uVar3 = uVar4 & 0xfffffff | (uint)(dVar7 == 1.0) << 0x1e;
      dVar5 = dVar5 * 0.5;
      if (((byte)(uVar3 >> 0x1e) == 0) ||
         (uVar3 = uVar4 & 0xfffffff | (uint)(dVar8 < 4.930380657631324e-32) << 0x1f |
                  (uint)(dVar8 == 4.930380657631324e-32) << 0x1e |
                  (uint)(4.930380657631324e-32 <= dVar8) << 0x1d, -1 < (int)uVar3)) {
        if (NAN(dVar8)) {
          dVar8 = 0.0;
        }
        else {
          dVar8 = __z * __z;
        }
        dVar7 = dVar8 + (in_d1 - 1.0) * (in_d1 - 1.0);
        dVar8 = (dVar8 + (in_d1 + 1.0) * (in_d1 + 1.0)) / dVar7;
        if ((int)(uVar3 & 0xfffffff | (uint)(dVar8 < 0.5) << 0x1f | (uint)(dVar8 == 0.5) << 0x1e |
                 (uint)(0.5 <= dVar8) << 0x1d) < 0) {
          logf64(dVar8);
        }
        else {
          FUN_41f26da0(SUB84((in_d1 * 4.0) / dVar7,0));
        }
      }
      else {
        logf64(dVar8);
      }
    }
  }
  return dVar5;
}



/* FUNCTION ctanf32x @ 41f30d90 */

/* WARNING: Removing unreachable block (ram,0x41f30f6e) */
/* WARNING: Removing unreachable block (ram,0x41f30f70) */
/* WARNING: Removing unreachable block (ram,0x41f30f7e) */
/* WARNING: Removing unreachable block (ram,0x41f30fa2) */
/* WARNING: Removing unreachable block (ram,0x41f30fa6) */

double ctanf32x(double __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  
  dVar8 = ABS(__z);
  if (1.79769313486232e+308 <= dVar8) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      if (__z == 0.0) {
        dVar7 = __z;
      }
      else {
        dVar7 = NAN;
        if (1.79769313486232e+308 < dVar8) {
          feraiseexcept(1);
        }
      }
    }
    else {
      dVar7 = 0.0;
      if ((longlong)__z < 0) {
        dVar7 = -0.0;
      }
    }
  }
  else {
    dVar6 = ABS(in_d1);
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar8 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar8 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(dVar8) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_40 = 0;
      uStack_3c = 0x3ff00000;
      local_48 = __z;
    }
    else {
      sincos(__z,&local_48,(double *)&local_40);
    }
    dVar8 = (double)VectorSignedToFloat(0x162,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(dVar6 < dVar8) << 0x1f | (uint)(dVar6 == dVar8) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(dVar6) || NAN(dVar8))) {
      if (2.2250738585072014e-308 < dVar6) {
        uVar4 = __sinh_finite();
        in_d1 = (double)CONCAT44(extraout_s1,uVar4);
        __cosh_finite();
        dVar6 = ABS(in_d1);
      }
      dVar8 = (double)CONCAT44(uStack_3c,local_40);
      if (ABS(dVar8) * 2.220446049250313e-16 < dVar6) {
        dVar7 = in_d1 * in_d1 + dVar8 * dVar8;
      }
      else {
        dVar7 = dVar8 * dVar8;
      }
      dVar7 = (dVar8 * local_48) / dVar7;
    }
    else {
      dVar7 = (double)VectorSignedToFloat(0x2c4,(byte)(uVar1 >> 0x16) & 3);
      dVar5 = expf64(dVar7);
      dVar6 = dVar6 - dVar8;
      dVar7 = (local_48 * 4.0 * (double)CONCAT44(uStack_3c,local_40)) / dVar5;
      if (dVar6 <= dVar8) {
        dVar8 = expf64(dVar6 + dVar6);
        dVar7 = dVar7 / dVar8;
      }
      else {
        dVar7 = dVar7 / dVar5;
      }
    }
  }
  return dVar7;
}



/* FUNCTION ctanhf64 @ 41f31028 */

/* WARNING: Removing unreachable block (ram,0x41f311c2) */
/* WARNING: Removing unreachable block (ram,0x41f3124a) */
/* WARNING: Removing unreachable block (ram,0x41f31262) */
/* WARNING: Removing unreachable block (ram,0x41f31266) */
/* WARNING: Removing unreachable block (ram,0x41f3126c) */
/* WARNING: Removing unreachable block (ram,0x41f3127a) */
/* WARNING: Removing unreachable block (ram,0x41f312a2) */
/* WARNING: Removing unreachable block (ram,0x41f312a6) */

double ctanhf64(double __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  
  dVar6 = ABS(__z);
  dVar7 = ABS(in_d1);
  if (dVar7 < 1.79769313486232e+308) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar7 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar7 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(dVar7) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_40 = 0;
      uStack_3c = 0x3ff00000;
    }
    else {
      sincos(in_d1,&local_48,(double *)&local_40);
    }
    dVar7 = (double)VectorSignedToFloat(0x162,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(dVar6 < dVar7) << 0x1f | (uint)(dVar6 == dVar7) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(dVar6) || NAN(dVar7))) {
      dVar7 = __z;
      if (2.2250738585072014e-308 < dVar6) {
        uVar4 = __sinh_finite(SUB84(__z,0));
        dVar7 = (double)CONCAT44(extraout_s1,uVar4);
        uVar4 = __cosh_finite(SUB84(__z,0));
        dVar6 = ABS(dVar7);
        __z = dVar7 * (double)CONCAT44(extraout_s1_00,uVar4);
      }
      dVar5 = (double)CONCAT44(uStack_3c,local_40);
      dVar8 = dVar5 * dVar5;
      if (ABS(dVar5) * 2.220446049250313e-16 < dVar6) {
        dVar8 = dVar8 + dVar7 * dVar7;
      }
      dVar8 = __z / dVar8;
    }
    else {
      dVar8 = 1.0;
      dVar5 = (double)VectorSignedToFloat(0x2c4,(byte)(uVar1 >> 0x16) & 3);
      expf64(dVar5);
      dVar6 = dVar6 - dVar7;
      if ((longlong)__z < 0) {
        dVar8 = -1.0;
      }
      if (dVar6 <= dVar7) {
        expf64(dVar6 + dVar6);
      }
    }
  }
  else if (dVar6 <= 1.79769313486232e+308) {
    if (in_d1 == 0.0) {
      dVar8 = __z;
    }
    else {
      if (__z != 0.0) {
        __z = NAN;
      }
      dVar8 = __z;
      if (1.79769313486232e+308 < ABS(in_d1)) {
        feraiseexcept(1);
      }
    }
  }
  else {
    dVar8 = 1.0;
    if ((longlong)__z < 0) {
      dVar8 = -1.0;
    }
  }
  return dVar8;
}



/* FUNCTION cexpf32x @ 41f312f0 */

double cexpf32x(double __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  double in_d1;
  double dVar4;
  double dVar5;
  double local_38;
  double local_30;
  undefined8 local_28;
  
  if (NAN(ABS(__z))) {
    dVar5 = ABS(in_d1);
    if (NAN(dVar5)) {
      return NAN;
    }
    if (((dVar5 <= 1.79769313486232e+308) && (dVar5 < 2.2250738585072014e-308)) && (in_d1 == 0.0)) {
      return NAN;
    }
LAB_41f313cc:
    feraiseexcept(1);
    return NAN;
  }
  if (1.79769313486232e+308 < ABS(__z)) {
    dVar5 = ABS(in_d1);
    if (1.79769313486232e+308 < dVar5) {
      if ((longlong)__z < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if (dVar5 < 2.2250738585072014e-308) {
      if (in_d1 == 0.0) {
        if ((longlong)__z < 0) {
          return 0.0;
        }
        return INFINITY;
      }
      dVar4 = INFINITY;
      if ((longlong)__z < 0) {
        dVar4 = 0.0;
      }
    }
    else {
      dVar4 = 0.0;
      if (-1 < (longlong)__z) {
        dVar4 = INFINITY;
      }
    }
    if (dVar5 <= 2.2250738585072014e-308) {
      local_28._4_4_ = 0x3ff00000;
    }
    else {
      sincos(in_d1,&local_30,(double *)&local_28);
    }
    if (local_28._4_4_ < 0) {
      return -ABS(dVar4);
    }
    return ABS(dVar4);
  }
  dVar5 = ABS(in_d1);
  if (1.79769313486232e+308 < dVar5) goto LAB_41f313cc;
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f |
          (uint)(dVar5 == 2.2250738585072014e-308) << 0x1e;
  uVar3 = uVar1 | (uint)NAN(dVar5) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
    local_30 = 1.0;
    local_38 = in_d1;
  }
  else {
    sincos(in_d1,&local_38,&local_30);
  }
  dVar5 = (double)VectorSignedToFloat(0x2c5,(byte)(uVar3 >> 0x16) & 3);
  if (dVar5 < __z) {
    dVar4 = expf64(dVar5);
    __z = __z - dVar5;
    local_38 = dVar4 * local_38;
    local_30 = dVar4 * local_30;
    if (__z <= dVar5) goto LAB_41f3149c;
    local_38 = local_38 * dVar4;
    local_30 = local_30 * dVar4;
    __z = __z - dVar5;
  }
  if (dVar5 < __z) {
    return local_30 * 1.79769313486232e+308;
  }
LAB_41f3149c:
  dVar5 = expf64(__z);
  return dVar5 * local_30;
}



/* FUNCTION clog @ 41f315e0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f31886 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double clog(double __z)

{
  bool bVar1;
  byte bVar2;
  int in_r3;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double in_d1;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar9 = ABS(__z);
  uVar6 = in_fpscr & 0xfffffff;
  if (NAN(dVar9)) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      return NAN;
    }
    return INFINITY;
  }
  uVar5 = uVar6;
  if (dVar9 == 1.79769313486232e+308) {
    if (NAN(dVar9)) {
      dVar11 = ABS(in_d1);
      bVar1 = NAN(dVar11);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        uVar5 = uVar6 | (uint)(dVar11 < 1.79769313486232e+308) << 0x1f;
        if (((dVar11 == 1.79769313486232e+308 || SUB41(uVar5 >> 0x1f,0) != NAN(dVar11)) &&
            (uVar5 = uVar6 | (uint)(dVar11 < 2.2250738585072014e-308) << 0x1f,
            SUB41(uVar5 >> 0x1f,0) != NAN(dVar11))) && (uVar5 = uVar6, in_d1 == 0.0)) {
          return -1.0 / dVar9;
        }
        goto LAB_41f3161e;
      }
    }
    else {
      bVar1 = NAN(ABS(in_d1));
    }
    if (bVar1) {
      return NAN;
    }
  }
  else if (NAN(ABS(in_d1))) {
    return INFINITY;
  }
LAB_41f3161e:
  dVar10 = ABS(in_d1);
  uVar5 = uVar5 & 0xfffffff;
  dVar11 = dVar9;
  if ((int)(uVar5 | (uint)(dVar9 < dVar10) << 0x1f | (uint)(dVar9 == dVar10) << 0x1e |
           (uint)(dVar10 <= dVar9) << 0x1d) < 0) {
    dVar11 = dVar10;
    dVar10 = dVar9;
  }
  uVar6 = uVar5 | (uint)(dVar11 < 8.988465674311579e+307) << 0x1f |
          (uint)(dVar11 == 8.988465674311579e+307) << 0x1e;
  uVar4 = uVar6 | (uint)NAN(dVar11) << 0x1c;
  bVar2 = (byte)(uVar6 >> 0x18);
  uVar8 = (undefined4)((ulonglong)__z >> 0x20);
  uVar7 = SUB84(dVar10,0);
  dVar9 = (double)CONCAT44(uVar8,uVar7);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
    uVar6 = uVar5 | (uint)(dVar11 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar11 == 2.2250738585072014e-308) << 0x1e |
            (uint)(2.2250738585072014e-308 <= dVar11) << 0x1d;
    if (((int)uVar6 < 0) &&
       (uVar6 = uVar5 | (uint)(dVar10 < 2.2250738585072014e-308) << 0x1f |
                (uint)(dVar10 == 2.2250738585072014e-308) << 0x1e |
                (uint)(2.2250738585072014e-308 <= dVar10) << 0x1d, (int)uVar6 < 0)) {
      FUN_41f2d838(SUB84(dVar11,0),0x35);
      iVar3 = 0x35;
      FUN_41f2d838(uVar7);
      in_r3 = extraout_r3_00;
      dVar10 = (double)CONCAT44(uVar8,uVar7);
    }
    else {
      uVar6 = uVar6 & 0xfffffff | (uint)(dVar11 == 1.0) << 0x1e;
      if ((byte)(uVar6 >> 0x1e) != 0) {
        FUN_41f26da0(SUB84(dVar10 * dVar10,0));
        dVar9 = dVar10 * dVar10 * 0.5;
        if ((char)((byte)(uVar6 >> 0x18) & 0xf |
                   (byte)(((uint)(dVar9 < 2.2250738585072014e-308) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar9 == 2.2250738585072014e-308) << 0x1e) >> 0x18) |
                  (byte)(((uint)(2.2250738585072014e-308 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
        }
        goto LAB_41f3168c;
      }
      iVar3 = 0;
      dVar9 = dVar11;
    }
  }
  else {
    FUN_41f2d838(SUB84(dVar11,0),0xffffffff);
    uVar5 = uVar4 & 0xfffffff | (uint)(dVar10 < 4.450147717014403e-308) << 0x1f;
    uVar6 = uVar5 | (uint)NAN(dVar10) << 0x1c;
    if ((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1)) {
      FUN_41f2d838(uVar7,0xffffffff);
      iVar3 = -1;
      in_r3 = extraout_r3_01;
      dVar10 = dVar9;
    }
    else {
      iVar3 = -1;
      in_r3 = extraout_r3;
      dVar10 = 0.0;
    }
  }
  uVar6 = uVar6 & 0xfffffff;
  uVar4 = uVar6 | (uint)(dVar9 < 1.0) << 0x1f | (uint)(dVar9 == 1.0) << 0x1e;
  uVar5 = uVar4 | (uint)NAN(dVar9) << 0x1c;
  bVar2 = (byte)(uVar4 >> 0x18);
  if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) &&
     (uVar5 = uVar6 | (uint)(dVar9 < 2.0) << 0x1f | (uint)(dVar9 == 2.0) << 0x1e |
              (uint)(2.0 <= dVar9) << 0x1d, (int)uVar5 < 0)) {
    uVar5 = uVar6 | (uint)(dVar10 < 1.0) << 0x1f | (uint)(dVar10 == 1.0) << 0x1e |
            (uint)(1.0 <= dVar10) << 0x1d;
    if ((int)uVar5 < 0) {
      in_r3 = 1;
    }
    if (-1 < (int)uVar5) {
      in_r3 = 0;
    }
    if (iVar3 != 0) {
      in_r3 = 0;
    }
    if (in_r3 != 0) {
      dVar9 = (dVar9 - 1.0) * (dVar9 + 1.0);
      if (2.220446049250313e-16 <= dVar10) {
        dVar9 = dVar9 + dVar10 * dVar10;
      }
      FUN_41f26da0(SUB84(dVar9,0));
      dVar9 = dVar9 * 0.5;
      goto LAB_41f3168c;
    }
  }
  uVar5 = uVar5 & 0xfffffff;
  uVar6 = uVar5 | (uint)(dVar9 < 1.0) << 0x1f | (uint)(dVar9 == 1.0) << 0x1e |
          (uint)(1.0 <= dVar9) << 0x1d;
  uVar7 = SUB84(dVar9,0);
  if ((int)uVar6 < 0) {
    uVar6 = uVar5 | (uint)(dVar9 < 0.5) << 0x1f;
    uVar4 = uVar6 | (uint)NAN(dVar9) << 0x1c;
    if (((byte)(uVar6 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) &&
       (uVar4 = uVar5 | (uint)(dVar10 < 1.1102230246251565e-16) << 0x1f |
                (uint)(dVar10 == 1.1102230246251565e-16) << 0x1e |
                (uint)(1.1102230246251565e-16 <= dVar10) << 0x1d, (int)uVar4 < 0 && iVar3 == 0)) {
      dVar9 = (dVar9 - 1.0) * (dVar9 + 1.0);
      FUN_41f26da0(SUB84(dVar9,0));
      dVar9 = dVar9 * 0.5;
      goto LAB_41f3168c;
    }
    uVar5 = uVar4 & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f;
    uVar6 = uVar5 | (uint)NAN(dVar9) << 0x1c;
    if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1) && iVar3 == 0) &&
       (dVar9 = dVar10 * dVar10 + dVar9 * dVar9,
       uVar5 = uVar4 & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f,
       uVar6 = uVar5 | (uint)NAN(dVar9) << 0x1c,
       (byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1))) {
      FUN_41f2da68(uVar7,uVar8,SUB84(dVar10,0));
      FUN_41f26da0();
      dVar9 = (double)CONCAT44(uVar8,uVar7) * 0.5;
      goto LAB_41f3168c;
    }
  }
  __hypot_finite(uVar7,uVar8,SUB84(dVar10,0));
  dVar9 = logf64((double)CONCAT44(uVar8,uVar7));
  dVar11 = (double)VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
  dVar9 = dVar9 - dVar11 * 0.6931471805599453;
LAB_41f3168c:
  __atan2_finite();
  return dVar9;
}



/* FUNCTION cprojl @ 41f31958 */

double cprojl(double __z)

{
  double in_d1;
  
  if ((ABS(__z) <= 1.79769313486232e+308) && (ABS(in_d1) <= 1.79769313486232e+308)) {
    return __z;
  }
  return INFINITY;
}



/* FUNCTION csqrt @ 41f319c8 */

/* WARNING: Removing unreachable block (ram,0x41f31e72) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f31c7c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double csqrt(double __z)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  double in_d1;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar7 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(dVar7)) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      return NAN;
    }
    return INFINITY;
  }
  if (1.79769313486232e+308 < dVar7) {
    dVar7 = ABS(in_d1);
    if (NAN(dVar7)) {
      if ((char)((byte)(uVar2 >> 0x18) | (byte)(((uint)(__z < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(__z == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= __z) << 0x1d) >> 0x18)) < '\0') {
        return NAN;
      }
      return __z;
    }
    uVar2 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar7 == 1.79769313486232e+308) << 0x1e;
    uVar4 = uVar2 | (uint)NAN(dVar7) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
      return INFINITY;
    }
    goto LAB_41f31a0c;
  }
  if (NAN(dVar7)) {
    if (__z == 0.0) {
      dVar9 = ABS(in_d1);
      if (NAN(dVar9)) {
        return NAN;
      }
      if (1.79769313486232e+308 < dVar9) {
        return INFINITY;
      }
      uVar2 = uVar2 | (uint)(dVar9 < 2.2250738585072014e-308) << 0x1f;
      uVar4 = uVar2 | (uint)NAN(dVar9) << 0x1c;
      if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) goto LAB_41f31c22;
      uVar2 = 2;
    }
    else {
      dVar9 = ABS(in_d1);
      if (NAN(dVar9)) {
        return NAN;
      }
      if (1.79769313486232e+308 < dVar9) {
        return INFINITY;
      }
      uVar2 = uVar2 | (uint)(dVar9 < 2.2250738585072014e-308) << 0x1f;
      uVar4 = uVar2 | (uint)NAN(dVar9) << 0x1c;
      if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) goto LAB_41f31af8;
      uVar2 = 3;
    }
    uVar4 = uVar4 & 0xfffffff | (uint)(in_d1 == 0.0) << 0x1e;
    if ((byte)(uVar4 >> 0x1e) != 0) {
LAB_41f31bf2:
      if ((int)(uVar4 & 0xfffffff | (uint)(__z < 0.0) << 0x1f | (uint)(__z == 0.0) << 0x1e |
               (uint)(0.0 <= __z) << 0x1d) < 0) {
        return 0.0;
      }
      return ABS(SQRT(__z));
    }
    if (uVar2 < 2) {
      if (uVar2 != 1) {
        return NAN;
      }
LAB_41f31a0c:
      if ((char)((byte)(uVar4 >> 0x18) & 0xf | (byte)(((uint)(__z < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(__z == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= __z) << 0x1d) >> 0x18)) < '\0') {
        return 0.0;
      }
      return __z;
    }
    if (uVar2 == 2) {
LAB_41f31c22:
      dVar7 = ABS(in_d1);
      if (4.450147717014403e-308 <= dVar7) {
        dVar7 = SQRT(dVar7 * 0.5);
      }
      else {
        dVar7 = SQRT(dVar7 + dVar7) * 0.5;
      }
      return dVar7;
    }
  }
  else {
    dVar9 = ABS(in_d1);
    if (NAN(dVar9)) {
      return NAN;
    }
    if (1.79769313486232e+308 < dVar9) {
      return INFINITY;
    }
    uVar5 = uVar2 | (uint)(dVar9 < 2.2250738585072014e-308) << 0x1f;
    uVar4 = uVar5 | (uint)NAN(dVar9) << 0x1c;
    if (((byte)(uVar5 >> 0x1f) != ((byte)(uVar4 >> 0x1c) & 1)) &&
       (uVar4 = uVar2 | (uint)(in_d1 == 0.0) << 0x1e, (byte)(uVar4 >> 0x1e) != 0))
    goto LAB_41f31bf2;
  }
LAB_41f31af8:
  dVar10 = ABS(in_d1);
  uVar4 = uVar4 & 0xfffffff;
  uVar2 = uVar4 | (uint)(dVar7 < 4.4942328371557893e+307) << 0x1f |
          (uint)(dVar7 == 4.4942328371557893e+307) << 0x1e;
  uVar5 = uVar2 | (uint)NAN(dVar7) << 0x1c;
  bVar1 = (byte)(uVar2 >> 0x18);
  uVar6 = (undefined4)((ulonglong)__z >> 0x20);
  dVar9 = __z;
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) {
    if (dVar10 <= 4.4942328371557893e+307) {
      if (((int)(uVar4 | (uint)(dVar7 < 4.450147717014403e-308) << 0x1f |
                 (uint)(dVar7 == 4.450147717014403e-308) << 0x1e |
                (uint)(4.450147717014403e-308 <= dVar7) << 0x1d) < 0) &&
         ((int)(uVar4 | (uint)(dVar10 < 4.450147717014403e-308) << 0x1f |
                (uint)(dVar10 == 4.450147717014403e-308) << 0x1e |
               (uint)(4.450147717014403e-308 <= dVar10) << 0x1d) < 0)) {
        iVar3 = -0x1b;
        FUN_41f2d838(0x36);
        FUN_41f2d838(0x36);
        in_d1 = __z;
      }
      else {
        iVar3 = 0;
      }
      __hypot_finite(SUB84(__z,0),uVar6,SUB84(in_d1,0));
      if (0.0 < __z) {
        dVar7 = (__z + __z) * 0.5;
        dVar9 = SQRT(dVar7);
        dVar10 = (in_d1 / dVar9) * 0.5;
      }
      else {
        dVar7 = (__z - __z) * 0.5;
        dVar10 = SQRT(dVar7);
        dVar9 = ABS((in_d1 / dVar10) * 0.5);
      }
      if (iVar3 == 0) {
        return dVar9;
      }
      goto LAB_41f31b7e;
    }
    uVar4 = uVar4 | (uint)(dVar7 < 8.900295434028806e-308) << 0x1f;
    uVar5 = uVar4 | (uint)NAN(dVar7) << 0x1c;
    if ((byte)(uVar4 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
      FUN_41f2d838(0xfffffffe);
    }
    else {
      dVar9 = 0.0;
    }
    FUN_41f2d838(0xfffffffe);
  }
  else {
    FUN_41f2d838(0xfffffffe);
    FUN_41f2d838(0xfffffffe);
  }
  __hypot_finite(SUB84(dVar9,0),uVar6,SUB84(__z,0));
  dVar7 = (double)CONCAT44(uVar6,SUB84(dVar9,0));
  if (dVar9 <= 0.0) {
    dVar8 = ABS(__z);
    dVar10 = SQRT((dVar7 - dVar9) * 0.5);
    if ((int)(uVar5 & 0xfffffff | (uint)(dVar8 < 1.0) << 0x1f | (uint)(dVar8 == 1.0) << 0x1e |
             (uint)(1.0 <= dVar8) << 0x1d) < 0) {
      FUN_41f2d838(SUB84(dVar10,0),1);
      return ABS(__z / dVar10);
    }
    iVar3 = 1;
    dVar9 = ABS((__z / dVar10) * 0.5);
  }
  else {
    dVar10 = ABS(__z);
    dVar9 = SQRT((dVar9 + dVar7) * 0.5);
    if ((int)(uVar5 & 0xfffffff | (uint)(dVar10 < 1.0) << 0x1f | (uint)(dVar10 == 1.0) << 0x1e |
             (uint)(1.0 <= dVar10) << 0x1d) < 0) {
      FUN_41f2d838(SUB84(dVar9,0),1);
      return (double)CONCAT44(uVar6,SUB84(dVar9,0));
    }
    iVar3 = 1;
    dVar10 = (__z / dVar9) * 0.5;
  }
LAB_41f31b7e:
  FUN_41f2d838(SUB84(dVar9,0),iVar3);
  FUN_41f2d838(SUB84(dVar10,0),iVar3);
  return (double)CONCAT44((int)((ulonglong)dVar7 >> 0x20),SUB84(dVar9,0));
}



/* FUNCTION cpowf32x @ 41f31e74 */

double cpowf32x(double __x,double __y)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 extraout_s1;
  double extraout_d1;
  double in_d2;
  double in_d3;
  double __z;
  
  dVar2 = clog(__x);
  __z = in_d2 * dVar2 - in_d3 * extraout_d1;
  if (NAN(__z) || NAN(in_d2 * extraout_d1 + in_d3 * dVar2)) {
    uVar1 = FUN_41f41058();
    __z = (double)CONCAT44(extraout_s1,uVar1);
  }
  dVar2 = cexpf32x(__z);
  return dVar2;
}



/* FUNCTION clog10f32x @ 41f31ed0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f3217a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double clog10f32x(double __z)

{
  bool bVar1;
  byte bVar2;
  int in_r3;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double in_d1;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar9 = ABS(__z);
  uVar6 = in_fpscr & 0xfffffff;
  if (NAN(dVar9)) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      return NAN;
    }
    return INFINITY;
  }
  uVar5 = uVar6;
  if (dVar9 == 1.79769313486232e+308) {
    if (NAN(dVar9)) {
      dVar11 = ABS(in_d1);
      bVar1 = NAN(dVar11);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        uVar5 = uVar6 | (uint)(dVar11 < 1.79769313486232e+308) << 0x1f;
        if (((dVar11 == 1.79769313486232e+308 || SUB41(uVar5 >> 0x1f,0) != NAN(dVar11)) &&
            (uVar5 = uVar6 | (uint)(dVar11 < 2.2250738585072014e-308) << 0x1f,
            SUB41(uVar5 >> 0x1f,0) != NAN(dVar11))) && (uVar5 = uVar6, in_d1 == 0.0)) {
          return -1.0 / dVar9;
        }
        goto LAB_41f31f0e;
      }
    }
    else {
      bVar1 = NAN(ABS(in_d1));
    }
    if (bVar1) {
      return NAN;
    }
  }
  else if (NAN(ABS(in_d1))) {
    return INFINITY;
  }
LAB_41f31f0e:
  dVar10 = ABS(in_d1);
  uVar5 = uVar5 & 0xfffffff;
  dVar11 = dVar9;
  if ((int)(uVar5 | (uint)(dVar9 < dVar10) << 0x1f | (uint)(dVar9 == dVar10) << 0x1e |
           (uint)(dVar10 <= dVar9) << 0x1d) < 0) {
    dVar11 = dVar10;
    dVar10 = dVar9;
  }
  uVar6 = uVar5 | (uint)(dVar11 < 8.988465674311579e+307) << 0x1f |
          (uint)(dVar11 == 8.988465674311579e+307) << 0x1e;
  uVar4 = uVar6 | (uint)NAN(dVar11) << 0x1c;
  bVar2 = (byte)(uVar6 >> 0x18);
  uVar8 = (undefined4)((ulonglong)__z >> 0x20);
  uVar7 = SUB84(dVar10,0);
  dVar9 = (double)CONCAT44(uVar8,uVar7);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
    uVar6 = uVar5 | (uint)(dVar11 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar11 == 2.2250738585072014e-308) << 0x1e |
            (uint)(2.2250738585072014e-308 <= dVar11) << 0x1d;
    if (((int)uVar6 < 0) &&
       (uVar6 = uVar5 | (uint)(dVar10 < 2.2250738585072014e-308) << 0x1f |
                (uint)(dVar10 == 2.2250738585072014e-308) << 0x1e |
                (uint)(2.2250738585072014e-308 <= dVar10) << 0x1d, (int)uVar6 < 0)) {
      FUN_41f2d838(SUB84(dVar11,0),0x35);
      iVar3 = 0x35;
      FUN_41f2d838(uVar7);
      in_r3 = extraout_r3_00;
      dVar10 = (double)CONCAT44(uVar8,uVar7);
    }
    else {
      uVar6 = uVar6 & 0xfffffff | (uint)(dVar11 == 1.0) << 0x1e;
      if ((byte)(uVar6 >> 0x1e) != 0) {
        FUN_41f26da0(SUB84(dVar10 * dVar10,0));
        dVar9 = dVar10 * dVar10 * 0.2171472409516259;
        if ((char)((byte)(uVar6 >> 0x18) & 0xf |
                   (byte)(((uint)(dVar9 < 2.2250738585072014e-308) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar9 == 2.2250738585072014e-308) << 0x1e) >> 0x18) |
                  (byte)(((uint)(2.2250738585072014e-308 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
        }
        goto LAB_41f31f7c;
      }
      iVar3 = 0;
      dVar9 = dVar11;
    }
  }
  else {
    FUN_41f2d838(SUB84(dVar11,0),0xffffffff);
    uVar5 = uVar4 & 0xfffffff | (uint)(dVar10 < 4.450147717014403e-308) << 0x1f;
    uVar6 = uVar5 | (uint)NAN(dVar10) << 0x1c;
    if ((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1)) {
      FUN_41f2d838(uVar7,0xffffffff);
      iVar3 = -1;
      in_r3 = extraout_r3_01;
      dVar10 = dVar9;
    }
    else {
      iVar3 = -1;
      in_r3 = extraout_r3;
      dVar10 = 0.0;
    }
  }
  uVar6 = uVar6 & 0xfffffff;
  uVar4 = uVar6 | (uint)(dVar9 < 1.0) << 0x1f | (uint)(dVar9 == 1.0) << 0x1e;
  uVar5 = uVar4 | (uint)NAN(dVar9) << 0x1c;
  bVar2 = (byte)(uVar4 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) ||
     (uVar5 = uVar6 | (uint)(dVar9 < 2.0) << 0x1f | (uint)(dVar9 == 2.0) << 0x1e |
              (uint)(2.0 <= dVar9) << 0x1d, -1 < (int)uVar5)) {
LAB_41f32028:
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(dVar9 < 1.0) << 0x1f | (uint)(dVar9 == 1.0) << 0x1e |
            (uint)(1.0 <= dVar9) << 0x1d;
    uVar7 = SUB84(dVar9,0);
    if ((int)uVar6 < 0) {
      uVar6 = uVar5 | (uint)(dVar9 < 0.5) << 0x1f;
      uVar4 = uVar6 | (uint)NAN(dVar9) << 0x1c;
      if (((byte)(uVar6 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) &&
         (uVar4 = uVar5 | (uint)(dVar10 < 1.1102230246251565e-16) << 0x1f |
                  (uint)(dVar10 == 1.1102230246251565e-16) << 0x1e |
                  (uint)(1.1102230246251565e-16 <= dVar10) << 0x1d, (int)uVar4 < 0 && iVar3 == 0)) {
        dVar9 = (dVar9 - 1.0) * (dVar9 + 1.0);
        goto LAB_41f321d8;
      }
      uVar5 = uVar4 & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f;
      uVar6 = uVar5 | (uint)NAN(dVar9) << 0x1c;
      if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1) && iVar3 == 0) &&
         (dVar9 = dVar10 * dVar10 + dVar9 * dVar9,
         uVar5 = uVar4 & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f,
         uVar6 = uVar5 | (uint)NAN(dVar9) << 0x1c,
         (byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1))) {
        FUN_41f2da68(uVar7,uVar8,SUB84(dVar10,0));
        FUN_41f26da0();
        dVar9 = (double)CONCAT44(uVar8,uVar7) * 0.2171472409516259;
        goto LAB_41f31f7c;
      }
    }
    __hypot_finite(uVar7,uVar8,SUB84(dVar10,0));
    __log10_finite();
    dVar9 = (double)VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
    dVar9 = (double)CONCAT44(uVar8,uVar7) - dVar9 * 0.3010299956639812;
  }
  else {
    uVar5 = uVar6 | (uint)(dVar10 < 1.0) << 0x1f | (uint)(dVar10 == 1.0) << 0x1e |
            (uint)(1.0 <= dVar10) << 0x1d;
    if ((int)uVar5 < 0) {
      in_r3 = 1;
    }
    if (-1 < (int)uVar5) {
      in_r3 = 0;
    }
    if (iVar3 != 0) {
      in_r3 = 0;
    }
    if (in_r3 == 0) goto LAB_41f32028;
    dVar9 = (dVar9 - 1.0) * (dVar9 + 1.0);
    if (2.220446049250313e-16 <= dVar10) {
      dVar9 = dVar9 + dVar10 * dVar10;
    }
LAB_41f321d8:
    FUN_41f26da0(SUB84(dVar9,0));
    dVar9 = dVar9 * 0.2171472409516259;
  }
LAB_41f31f7c:
  __atan2_finite();
  return dVar9;
}



/* FUNCTION fdim @ 41f32258 */

double fdim(double __x,double __y)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (__y < __x) {
    if (1.79769313486232e+308 < ABS(__x - __y)) {
      if (ABS(__x) <= 1.79769313486232e+308) {
        if (ABS(__y) <= 1.79769313486232e+308) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
        }
      }
    }
    return __x - __y;
  }
  return 0.0;
}



/* FUNCTION nextdownl @ 41f322c4 */

undefined4 nextdownl(void)

{
  undefined4 uVar1;
  double in_d0;
  undefined4 extraout_s1;
  
  uVar1 = nextupf64(SUB84(-in_d0,0));
  return SUB84(-(double)CONCAT44(extraout_s1,uVar1),0);
}



/* FUNCTION fmaxf32x @ 41f322d4 */

/* WARNING: Removing unreachable block (ram,0x41f322ee) */
/* WARNING: Removing unreachable block (ram,0x41f322f4) */
/* WARNING: Removing unreachable block (ram,0x41f32312) */
/* WARNING: Removing unreachable block (ram,0x41f3231c) */
/* WARNING: Removing unreachable block (ram,0x41f32320) */
/* WARNING: Removing unreachable block (ram,0x41f32324) */
/* WARNING: Removing unreachable block (ram,0x41f322fe) */

double fmaxf32x(double __x,double __y)

{
  if (__y <= __x) {
    return __x;
  }
  return __y;
}



/* FUNCTION fmin @ 41f3232c */

/* WARNING: Removing unreachable block (ram,0x41f32340) */
/* WARNING: Removing unreachable block (ram,0x41f32360) */
/* WARNING: Removing unreachable block (ram,0x41f32346) */
/* WARNING: Removing unreachable block (ram,0x41f3234c) */
/* WARNING: Removing unreachable block (ram,0x41f3236a) */
/* WARNING: Removing unreachable block (ram,0x41f32374) */
/* WARNING: Removing unreachable block (ram,0x41f32378) */
/* WARNING: Removing unreachable block (ram,0x41f3237c) */
/* WARNING: Removing unreachable block (ram,0x41f32356) */

double fmin(double __x,double __y)

{
  return __x;
}



/* FUNCTION nanf64 @ 41f32384 */

double nanf64(char *__tagb)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)&LAB_41f17268)(__tagb,0);
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* FUNCTION __iseqsig @ 41f3238c */

/* WARNING: Removing unreachable block (ram,0x41f323a0) */
/* WARNING: Removing unreachable block (ram,0x41f323ac) */

undefined4 __iseqsig(void)

{
  double in_d0;
  double in_d1;
  
  if (NAN(in_d0) || NAN(in_d1)) {
    return 0;
  }
  return 1;
}



/* FUNCTION canonicalizel @ 41f323d0 */

undefined4 canonicalizel(double *param_1,double *param_2)

{
  int iVar1;
  double dVar2;
  
  dVar2 = *param_2;
  iVar1 = __issignaling(SUB84(dVar2,0));
  if (iVar1 != 0) {
    dVar2 = dVar2 + dVar2;
  }
  *param_1 = dVar2;
  return 0;
}



/* FUNCTION significandl @ 41f323f8 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f3241c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double significandl(double __x)

{
  int iVar1;
  uint in_fpscr;
  undefined8 uVar2;
  
  iVar1 = ilogbf64(__x);
  uVar2 = VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
  __scalb_finite(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),(int)uVar2);
  return __x;
}



/* FUNCTION ilogbf64 @ 41f32420 */

int ilogbf64(double __x)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_41f244e0(SUB84(__x,0));
  if (iVar1 == -0x7fffffff || iVar1 == 0x7fffffff) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    feraiseexcept(1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION llogb @ 41f3245c */

int llogb(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_41f244e0();
  if (iVar1 == -0x7fffffff || iVar1 == 0x7fffffff) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    feraiseexcept(1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION log1pf32x @ 41f32498 */

double log1pf32x(double __x)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  undefined4 extraout_s1;
  
  if (__x <= -1.0) {
    if (__x == -1.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
    else {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
    }
  }
  uVar2 = FUN_41f26da0();
  return (double)CONCAT44(extraout_s1,uVar2);
}



/* FUNCTION scalblnf64 @ 41f324d8 */

double scalblnf64(double __x,long __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  double dVar3;
  undefined4 extraout_s1;
  
  if ((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) {
    dVar3 = __x + __x;
  }
  else {
    uVar2 = FUN_41f27298(__n);
    dVar3 = (double)CONCAT44(extraout_s1,uVar2);
    if ((1.79769313486232e+308 < ABS(dVar3)) || (dVar3 == 0.0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return dVar3;
    }
  }
  return dVar3;
}



/* FUNCTION fmaxmagf64 @ 41f3254c */

undefined4 fmaxmagf64(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  double in_d0;
  double in_d1;
  double dVar5;
  double dVar6;
  
  dVar6 = ABS(in_d0);
  dVar5 = ABS(in_d1);
  bVar1 = (byte)(((uint)(dVar6 == dVar5) << 0x1e) >> 0x18);
  cVar3 = -((char)((byte)(((uint)(dVar6 < dVar5) << 0x1f) >> 0x18) | bVar1) >> 7);
  bVar4 = (bool)(bVar1 >> 6);
  if (bVar4 || (bool)cVar3 != (NAN(dVar6) || NAN(dVar5))) {
    if (cVar3 != '\0') {
      return SUB84(in_d1,0);
    }
    if (bVar4 != false) {
      if (in_d0 <= in_d1) {
        in_d0 = in_d1;
      }
      return SUB84(in_d0,0);
    }
    iVar2 = __issignaling();
    if ((iVar2 != 0) || (iVar2 = __issignaling(), iVar2 != 0)) {
      return SUB84(in_d0 + in_d1,0);
    }
    if (NAN(in_d1)) {
    }
    else {
      in_d0 = in_d1;
    }
  }
  return SUB84(in_d0,0);
}



/* FUNCTION fminmagl @ 41f325c0 */

undefined4 fminmagl(void)

{
  int iVar1;
  double in_d0;
  double in_d1;
  double dVar2;
  double dVar3;
  
  dVar3 = ABS(in_d0);
  dVar2 = ABS(in_d1);
  if (dVar2 <= dVar3) {
    if (dVar3 != dVar2) {
      return SUB84(in_d1,0);
    }
    if (dVar3 == dVar2) {
      if (in_d1 <= in_d0) {
        in_d0 = in_d1;
      }
      return SUB84(in_d0,0);
    }
    iVar1 = __issignaling();
    if ((iVar1 != 0) || (iVar1 = __issignaling(), iVar1 != 0)) {
      return SUB84(in_d0 + in_d1,0);
    }
    if (NAN(in_d1)) {
    }
    else {
      in_d0 = in_d1;
    }
  }
  return SUB84(in_d0,0);
}



/* FUNCTION exp2 @ 41f32638 */

double exp2(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  double dVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar8;
  double dVar9;
  
  uVar5 = (uint)((ulonglong)__x >> 0x20);
  uVar3 = (uVar5 & 0x7fffffff) >> 0x14;
  if (0x3e < uVar3 - 0x3c9) {
    if ((int)(uVar3 - 0x3c9) < 0) {
LAB_41f327b0:
      return __x + 1.0;
    }
    if (0x408 < uVar3) {
      if (__x == -INFINITY) {
        return 0.0;
      }
      if (uVar3 == 0x7ff) goto LAB_41f327b0;
      if (-1 < (longlong)__x) {
        uVar4 = FUN_41f40178(0);
        return (double)CONCAT44(extraout_s1_02,uVar4);
      }
      if (0xc090cbffffffffff < (ulonglong)__x) {
        uVar4 = FUN_41f40154(0);
        return (double)CONCAT44(extraout_s1,uVar4);
      }
    }
    uVar5 = uVar5 * 2 + (uint)CARRY4(SUB84(__x,0),SUB84(__x,0));
    bVar6 = uVar5 < 0x811a0001;
    if (uVar5 == 0x811a0000) {
      bVar6 = ((ulonglong)__x & 0x7fffffff) == 0;
    }
    if (!bVar6) {
      uVar3 = 0;
    }
  }
  dVar8 = __x + 52776558133248.0;
  dVar7 = __x - (dVar8 - 52776558133248.0);
  iVar1 = (SUB84(dVar8,0) & 0x7f) * 0x10;
  uVar4 = *(undefined4 *)(&DAT_41f607d0 + iVar1);
  iVar2 = SUB84(dVar8,0) * 0x2000 + *(int *)(&DAT_41f607d4 + iVar1);
  dVar9 = dVar7 * dVar7;
  dVar7 = *(double *)(&DAT_41f607c8 + iVar1) + dVar7 * 0.6931471805599453 +
          (dVar7 * 0.0555041086686087 + 0.24022650695909065) * dVar9 +
          (dVar7 * 0.0013332074570119598 + 0.009618131975721055) * dVar9 * dVar9;
  if (uVar3 == 0) {
    if (((ulonglong)dVar8 & 0x80000000) == 0) {
      dVar8 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0xfff0000000000000,8);
      dVar8 = dVar8 + dVar7 * dVar8;
      uVar4 = FUN_41f401e8(SUB84(dVar8 + dVar8,0));
      dVar7 = (double)CONCAT44(extraout_s1_01,uVar4);
    }
    else {
      dVar9 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0x3fe0000000000000,8);
      dVar8 = dVar9 + dVar7 * dVar9;
      if (dVar8 < 1.0) {
        dVar7 = ((1.0 - (dVar8 + 1.0)) + dVar8 + (dVar9 - dVar8) + dVar7 * dVar9 + dVar8 + 1.0) -
                1.0;
        if (dVar7 == 0.0) {
          uVar4 = 0;
        }
        else {
          uVar4 = SUB84(dVar7 * 2.2250738585072014e-308,0);
        }
      }
      else {
        uVar4 = SUB84(dVar8 * 2.2250738585072014e-308,0);
      }
      uVar4 = FUN_41f401d8(uVar4);
      dVar7 = (double)CONCAT44(extraout_s1_00,uVar4);
    }
  }
  else {
    dVar7 = (double)CONCAT44(iVar2,uVar4) + dVar7 * (double)CONCAT44(iVar2,uVar4);
  }
  return dVar7;
}



/* FUNCTION __acosf_finite @ 41f3280c */

float __acosf_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    if ((int)param_1 < 1) {
      return 3.1415927;
    }
    return 0.0;
  }
  if (0x3f800000 < (uint)fVar1) {
    return (param_1 - param_1) / (param_1 - param_1);
  }
  if (0x3effffff < (uint)fVar1) {
    if ((int)param_1 < 0) {
      fVar1 = (param_1 + 1.0) * 0.5;
      fVar1 = ((((((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 - 0.040055536) * fVar1 +
                   0.20121253) * fVar1 - 0.32556581) * fVar1 + 0.16666667) * fVar1) /
               ((((fVar1 * 0.077038154 - 0.688284) * fVar1 + 2.0209458) * fVar1 - 2.403395) * fVar1
               + 1.0)) * SQRT(fVar1) - 7.5497894e-08) + SQRT(fVar1);
      return 3.1415925 - (fVar1 + fVar1);
    }
    fVar2 = (1.0 - param_1) * 0.5;
    fVar3 = SQRT(fVar2);
    fVar1 = (float)((uint)fVar3 & 0xfffff000);
    fVar1 = (fVar2 - fVar1 * fVar1) / (fVar3 + fVar1) +
            (((((((fVar2 * 3.479331e-05 + 0.000791535) * fVar2 - 0.040055536) * fVar2 + 0.20121253)
                * fVar2 - 0.32556581) * fVar2 + 0.16666667) * fVar2) /
            ((((fVar2 * 0.077038154 - 0.688284) * fVar2 + 2.0209458) * fVar2 - 2.403395) * fVar2 +
            1.0)) * fVar3 + fVar1;
    return fVar1 + fVar1;
  }
  if ((uint)fVar1 < 0x32800001) {
    return 1.5707964;
  }
  fVar1 = param_1 * param_1;
  return 1.5707963 -
         (param_1 -
         (7.5497894e-08 -
         (((((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 - 0.040055536) * fVar1 + 0.20121253) *
             fVar1 - 0.32556581) * fVar1 + 0.16666667) * fVar1) /
         ((((fVar1 * 0.077038154 - 0.688284) * fVar1 + 2.0209458) * fVar1 - 2.403395) * fVar1 + 1.0)
         ) * param_1));
}



/* FUNCTION __acoshf_finite @ 41f32a30 */

float __acoshf_finite(float param_1)

{
  float fVar1;
  
  if ((int)param_1 < 0x3f800000) {
    return (param_1 - param_1) / (param_1 - param_1);
  }
  if (0x4d7fffff < (int)param_1) {
    if ((int)param_1 < 0x7f800000) {
      fVar1 = logf32(param_1);
      return fVar1 + 0.6931472;
    }
    return param_1 + param_1;
  }
  if (param_1 == 1.0) {
    return 0.0;
  }
  if ((int)param_1 < 0x40000001) {
    param_1 = param_1 - 1.0;
    fVar1 = (float)FUN_41f36ea8(SQRT(param_1 + param_1 + param_1 * param_1) + param_1);
    return fVar1;
  }
  fVar1 = logf32((param_1 + param_1) - 1.0 / (param_1 + SQRT(param_1 * param_1 - 1.0)));
  return fVar1;
}



/* FUNCTION __asinf_finite @ 41f32acc */

float __asinf_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    return param_1 * -4.371139e-08 + param_1 * 1.5707964;
  }
  if (0x3f800000 < (uint)fVar1) {
    return (param_1 - param_1) / (param_1 - param_1);
  }
  if ((uint)fVar1 < 0x3f000000) {
    if (0x31ffffff < (uint)fVar1) {
      fVar1 = param_1 * param_1;
      return param_1 + ((((fVar1 * 0.042166308 + 0.024179514) * fVar1 + 0.045470376) * fVar1 +
                        0.074952975) * fVar1 + 0.16666752) * fVar1 * param_1;
    }
    if (1.0 < param_1 + 1e+30) {
      return param_1;
    }
    fVar2 = (1.0 - ABS(param_1)) * 0.5;
    fVar4 = SQRT(fVar2);
    fVar3 = ((((fVar2 * 0.042166308 + 0.024179514) * fVar2 + 0.045470376) * fVar2 + 0.074952975) *
             fVar2 + 0.16666752) * fVar2;
  }
  else {
    fVar2 = (1.0 - ABS(param_1)) * 0.5;
    fVar4 = SQRT(fVar2);
    fVar3 = ((((fVar2 * 0.042166308 + 0.024179514) * fVar2 + 0.045470376) * fVar2 + 0.074952975) *
             fVar2 + 0.16666752) * fVar2;
    if (0x3f799999 < (uint)fVar1) {
      fVar4 = fVar4 + fVar3 * fVar4;
      fVar1 = 1.5707964 - (fVar4 + fVar4 + 4.371139e-08);
      goto LAB_41f32c06;
    }
  }
  fVar1 = (float)((uint)fVar4 & 0xfffff000);
  fVar2 = (fVar2 - fVar1 * fVar1) / (fVar1 + fVar4);
  fVar1 = 0.7853982 -
          (((fVar4 + fVar4) * fVar3 - (-4.371139e-08 - (fVar2 + fVar2))) -
          (0.7853982 - (fVar1 + fVar1)));
LAB_41f32c06:
  if ((int)param_1 < 1) {
    fVar1 = -fVar1;
  }
  return fVar1;
}



/* FUNCTION __atan2f_finite @ 41f32c90 */

float __atan2f_finite(float param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = ABS(param_2);
  fVar1 = ABS(param_1);
  fVar4 = fVar1;
  if ((uint)fVar1 < 0x7f800001) {
    fVar4 = fVar3;
  }
  if (0x7f800000 < (uint)fVar4) {
    return param_2 + param_1;
  }
  if (param_2 == 1.0) {
    fVar4 = atanf32(param_1);
    return fVar4;
  }
  uVar2 = (int)param_2 >> 0x1e & 2U | (uint)param_1 >> 0x1f;
  if (fVar1 == 0.0) {
    if (uVar2 == 2) {
      return 3.1415927;
    }
    if (uVar2 == 3) {
      return -3.1415927;
    }
    return param_1;
  }
  if (fVar3 != 0.0) {
    if (fVar3 == INFINITY) {
      if (fVar1 == INFINITY) {
        if (uVar2 == 2) {
          return 2.3561945;
        }
        if (uVar2 == 3) {
          return -2.3561945;
        }
        if (uVar2 == 1) {
          fVar4 = -0.7853982;
        }
        else {
          fVar4 = 0.7853982;
        }
        return fVar4;
      }
      if (uVar2 == 2) {
        return 3.1415927;
      }
      if (uVar2 == 3) {
        return -3.1415927;
      }
      fVar4 = 0.0;
      if (uVar2 == 1) {
        fVar4 = -0.0;
      }
      return fVar4;
    }
    if (fVar1 != INFINITY) {
      if ((int)fVar1 - (int)fVar3 < 0x1e800000) {
        if (((uint)((int)fVar1 - (int)fVar3 >> 0x17 < -0x3c) & (uint)param_2 >> 0x1f) == 0) {
          fVar4 = atanf32(ABS(param_1 / param_2));
        }
        else {
          fVar4 = 0.0;
        }
      }
      else {
        fVar4 = 1.5707964;
      }
      if (uVar2 == 1) {
        return (float)((int)fVar4 + -0x80000000);
      }
      if (uVar2 == 2) {
        return 3.1415927 - (fVar4 + 8.742278e-08);
      }
      if (uVar2 == 0) {
        return fVar4;
      }
      return (fVar4 + 8.742278e-08) - 3.1415927;
    }
  }
  if ((int)param_1 < 0) {
    fVar4 = -1.5707964;
  }
  else {
    fVar4 = 1.5707964;
  }
  return fVar4;
}



/* FUNCTION __atanhf_finite @ 41f32e44 */

float __atanhf_finite(float param_1)

{
  float fVar1;
  
  fVar1 = ABS(param_1);
  if (0.5 <= fVar1) {
    if (1.0 <= fVar1) {
      if (fVar1 == 1.0) {
        return param_1 / 0.0;
      }
      return (param_1 - param_1) / (param_1 - param_1);
    }
    fVar1 = (float)FUN_41f36ea8((fVar1 + fVar1) / (1.0 - fVar1));
  }
  else {
    if (fVar1 < 3.7252903e-09) {
      if (1.1754944e-38 <= fVar1) {
        return param_1;
      }
      return param_1;
    }
    fVar1 = (float)FUN_41f36ea8((fVar1 * (fVar1 + fVar1)) / (1.0 - fVar1) + fVar1 + fVar1);
  }
  fVar1 = ABS(fVar1 * 0.5);
  if ((int)param_1 < 0) {
    fVar1 = -fVar1;
  }
  return fVar1;
}



/* FUNCTION __coshf_finite @ 41f32f1c */

float __coshf_finite(float param_1)

{
  float fVar1;
  
  fVar1 = ABS(param_1);
  if (0x41afffff < (uint)fVar1) {
    if ((uint)fVar1 < 0x42b17180) {
      fVar1 = expf32(ABS(param_1));
      return fVar1 * 0.5;
    }
    if ((uint)fVar1 < 0x42b2d4fd) {
      param_1 = expf32(ABS(param_1) * 0.5);
      param_1 = param_1 * 0.5 * param_1;
    }
    else if ((uint)fVar1 < 0x7f800000) {
      param_1 = INFINITY;
    }
    else {
      param_1 = param_1 * param_1;
    }
    return param_1;
  }
  if (0x3eb17217 < (uint)fVar1) {
    fVar1 = expf32(ABS(param_1));
    return 0.5 / fVar1 + fVar1 * 0.5;
  }
  if ((uint)fVar1 < 0x24000000) {
    return 1.0;
  }
  fVar1 = expm1f32(ABS(param_1));
  return (fVar1 * fVar1) / (fVar1 + 1.0 + fVar1 + 1.0) + 1.0;
}



/* FUNCTION expf32 @ 41f33024 */

float expf32(float __x)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  if (0x42a < (uint)ABS(__x) >> 0x14) {
    if (__x == -INFINITY) {
      return 0.0;
    }
    if (0x7f7 < (uint)ABS(__x) >> 0x14) {
      return __x + __x;
    }
    if (88.72283 < __x) {
      fVar1 = (float)FUN_41f40250(0);
      return fVar1;
    }
    if (__x < -103.97208) {
      fVar1 = (float)FUN_41f40238(0);
      return fVar1;
    }
    if (__x < -103.27892) {
      fVar1 = (float)FUN_41f40244(0);
      return fVar1;
    }
  }
  dVar3 = (double)__x * 46.16624130844683 + 6755399441055744.0;
  uVar2 = SUB84(dVar3,0);
  dVar3 = (double)__x * 46.16624130844683 - (dVar3 - 6755399441055744.0);
  dVar4 = (double)VectorAdd((ulonglong)(uVar2 << 0xf) << 0x20,
                            *(undefined8 *)(&DAT_41f63930 + (uVar2 & 0x1f) * 8),8);
  return (float)((dVar3 * 0.021660849396613134 + 1.0 +
                 (dVar3 * 1.6938359250920212e-06 + 0.00023459809789509004) * dVar3 * dVar3) * dVar4)
  ;
}



/* FUNCTION __fmodf_finite @ 41f33110 */

float __fmodf_finite(float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = ABS(param_2);
  fVar8 = ABS(param_1);
  if ((uint)fVar8 < 0x7f800000 && ((uint)fVar7 < 0x7f800001 && fVar7 != 0.0)) {
    if ((uint)fVar8 < (uint)fVar7) {
      return param_1;
    }
    iVar1 = (int)param_1 >> 0x1f;
    if (fVar8 == fVar7) {
      fVar7 = *(float *)(&DAT_41f5ea08 + iVar1 * -4);
    }
    else {
      if (((uint)param_1 & 0x7f800000) == 0) {
        iVar5 = -0x7e;
        for (iVar2 = (int)param_1 * 0x100; 0 < iVar2; iVar2 = iVar2 * 2) {
          iVar5 = iVar5 + -1;
        }
      }
      else {
        iVar5 = ((int)fVar8 >> 0x17) + -0x7f;
      }
      if (((uint)param_2 & 0x7f800000) == 0) {
        iVar2 = -0x7e;
        for (iVar3 = (int)param_2 << 8; -1 < iVar3; iVar3 = iVar3 << 1) {
          iVar2 = iVar2 + -1;
        }
      }
      else {
        iVar2 = ((int)fVar7 >> 0x17) + -0x7f;
      }
      if (iVar5 < -0x7e) {
        uVar6 = (int)fVar8 << (-iVar5 - 0x7eU & 0xff);
      }
      else {
        uVar6 = (uint)param_1 & 0x7fffff | 0x800000;
      }
      if (iVar2 < -0x7e) {
        uVar4 = (int)fVar7 << (-iVar2 - 0x7eU & 0xff);
      }
      else {
        uVar4 = (uint)param_2 & 0x7fffff | 0x800000;
      }
      for (iVar5 = iVar5 - iVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
        iVar3 = uVar6 - uVar4;
        uVar6 = uVar6 << 1;
        if ((-1 < iVar3) && (uVar6 = iVar3 * 2, iVar3 == 0)) {
          return *(float *)(&DAT_41f5ea08 + iVar1 * -4);
        }
      }
      if (-1 < (int)(uVar6 - uVar4)) {
        uVar6 = uVar6 - uVar4;
      }
      if (uVar6 == 0) {
        fVar7 = *(float *)(&DAT_41f5ea08 + iVar1 * -4);
      }
      else {
        for (; (int)uVar6 < 0x800000; uVar6 = uVar6 << 1) {
          iVar2 = iVar2 + -1;
        }
        if (iVar2 < -0x7e) {
          fVar7 = (float)((int)uVar6 >> (-iVar2 - 0x7eU & 0xff) | (uint)param_1 & 0x80000000);
        }
        else {
          fVar7 = (float)(uVar6 - 0x800000 | (uint)param_1 & 0x80000000 | (iVar2 + 0x7f) * 0x800000)
          ;
        }
      }
    }
  }
  else {
    fVar7 = (param_1 * param_2) / (param_1 * param_2);
  }
  return fVar7;
}



/* FUNCTION __hypotf_finite @ 41f33264 */

float __hypotf_finite(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ulonglong in_d0;
  float fVar4;
  
  fVar3 = (float)in_d0;
  fVar4 = (float)(in_d0 >> 0x20);
  fVar2 = ABS(fVar4);
  if ((ABS(fVar3) == INFINITY) && (iVar1 = __issignalingf(), iVar1 == 0)) {
LAB_41f332de:
    return ABS(fVar3);
  }
  if ((fVar2 != INFINITY) || (iVar1 = __issignalingf(), iVar1 != 0)) {
    if ((uint)fVar2 < 0x7f800001) {
      fVar2 = ABS(fVar3);
    }
    if (0x7f800000 < (uint)fVar2) {
      return ABS(fVar3) * ABS(fVar4);
    }
    if ((in_d0 & 0x7fffffff) != 0) {
      if ((in_d0 & 0x7fffffff00000000) != 0) {
        return SQRT(fVar4 * fVar4 + fVar3 * fVar3);
      }
      goto LAB_41f332de;
    }
  }
  return ABS(fVar4);
}



/* FUNCTION FUN_41f332fc @ 41f332fc */

float FUN_41f332fc(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x41000000) {
    if ((uint)fVar1 < 0x40f71c58) {
      fVar12 = 14.657618;
      fVar11 = 153.8754;
      fVar10 = 270.47028;
      fVar9 = 136.20679;
      fVar2 = -3.2336457;
      fVar3 = -11.193167;
      fVar4 = -7.635696;
      fVar5 = -1.4507384;
      fVar6 = -0.0703031;
      fVar7 = 22.2203;
      fVar8 = -8.875343e-08;
      if (0x4036db67 < (uint)fVar1) {
        fVar12 = 173.58093;
        fVar10 = 1193.6078;
        fVar9 = 361.51398;
        fVar2 = -31.447947;
        fVar11 = 1127.9968;
        fVar3 = -58.07917;
        fVar4 = -21.965977;
        fVar5 = -2.409032;
        fVar6 = -0.07031196;
        fVar7 = 35.856033;
        fVar8 = -2.547046e-09;
      }
    }
    else {
      fVar12 = 2406.058;
      fVar10 = 5978.9707;
      fVar9 = 1051.2523;
      fVar2 = -346.43338;
      fVar11 = 9625.445;
      fVar3 = -331.2313;
      fVar4 = -67.67477;
      fVar5 = -4.1596107;
      fVar6 = -0.07031249;
      fVar7 = 60.753937;
      fVar8 = -1.1412546e-11;
    }
  }
  else {
    fVar12 = 47627.727;
    fVar10 = 40597.855;
    fVar9 = 3833.7449;
    fVar2 = -5253.044;
    fVar11 = 116752.97;
    fVar3 = -2485.2163;
    fVar4 = -257.0631;
    fVar5 = -8.081671;
    fVar6 = -0.0703125;
    fVar7 = 116.53436;
    fVar8 = 0.0;
  }
  fVar1 = 1.0 / (param_1 * param_1);
  return (fVar8 + (fVar6 + (fVar5 + (fVar4 + (fVar3 + fVar1 * fVar2) * fVar1) * fVar1) * fVar1) *
                  fVar1) /
         ((fVar7 + (fVar9 + (fVar10 + (fVar11 + fVar1 * fVar12) * fVar1) * fVar1) * fVar1) * fVar1 +
         1.0) + 1.0;
}



/* FUNCTION FUN_41f33518 @ 41f33518 */

float FUN_41f33518(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x41000000) {
    if ((uint)fVar1 < 0x40f71c58) {
      fVar13 = -5.310955;
      fVar12 = 212.66638;
      fVar11 = 882.93585;
      fVar10 = 844.78375;
      fVar9 = 269.3481;
      fVar2 = 16.252708;
      fVar3 = 31.666231;
      fVar4 = 14.495603;
      fVar5 = 1.9981917;
      fVar6 = 0.07322343;
      fVar7 = 30.365585;
      fVar8 = 1.5044445e-07;
      if (0x4036db67 < (uint)fVar1) {
        fVar13 = -149.24745;
        fVar2 = 166.73395;
        fVar12 = 2516.3337;
        fVar11 = 6460.4253;
        fVar10 = 3704.1482;
        fVar9 = 709.6892;
        fVar3 = 170.80809;
        fVar4 = 42.621845;
        fVar5 = 3.3442314;
        fVar6 = 0.073241115;
        fVar7 = 48.758873;
        fVar8 = 4.37741e-09;
      }
    }
    else {
      fVar13 = -5354.343;
      fVar2 = 1989.9779;
      fVar12 = 35976.754;
      fVar11 = 56751.113;
      fVar10 = 18847.29;
      fVar9 = 2077.8142;
      fVar3 = 1027.2438;
      fVar4 = 135.11157;
      fVar5 = 5.835635;
      fVar6 = 0.07324218;
      fVar7 = 82.77661;
      fVar8 = 1.8408596e-11;
    }
  }
  else {
    fVar13 = -343899.28;
    fVar2 = 37014.625;
    fVar12 = 840501.56;
    fVar11 = 803309.25;
    fVar10 = 142538.3;
    fVar9 = 8098.3447;
    fVar3 = 8859.197;
    fVar4 = 557.6734;
    fVar5 = 11.768207;
    fVar6 = 0.07324219;
    fVar7 = 163.77603;
    fVar8 = 0.0;
  }
  fVar1 = 1.0 / (param_1 * param_1);
  return ((fVar8 + (fVar6 + (fVar5 + (fVar4 + (fVar3 + fVar1 * fVar2) * fVar1) * fVar1) * fVar1) *
                   fVar1) /
          ((fVar7 + (fVar9 + (fVar10 + (fVar11 + (fVar12 + fVar1 * fVar13) * fVar1) * fVar1) * fVar1
                    ) * fVar1) * fVar1 + 1.0) - 0.125) / param_1;
}



/* FUNCTION __j0f_finite @ 41f33764 */

float __j0f_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float __x;
  float fVar4;
  float local_20;
  float local_1c;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x7f800000) {
    __x = ABS(param_1);
    if (-1 < (int)param_1 << 1) {
      if (0x38ffffff < (uint)fVar1) {
        param_1 = param_1 * param_1;
        fVar3 = ((((param_1 * -4.618327e-09 + 1.8295405e-06) * param_1 - 0.0001899793) * param_1 +
                 0.015625) * param_1) /
                ((((param_1 * 1.1661401e-09 + 5.135465e-07) * param_1 + 0.000116926785) * param_1 +
                 0.015619103) * param_1 + 1.0);
        if ((uint)fVar1 < 0x3f800000) {
          return (fVar3 - 0.25) * param_1 + 1.0;
        }
        return fVar3 * param_1 + (__x * 0.5 + 1.0) * (1.0 - __x * 0.5);
      }
      if ((uint)fVar1 < 0x32000000) {
        return 1.0;
      }
      return 1.0 - __x * 0.25 * __x;
    }
    sincosf32(__x,&local_20,&local_1c);
    fVar4 = local_20 - local_1c;
    fVar3 = local_20 + local_1c;
    if ((uint)fVar1 < 0x7f000000) {
      fVar2 = cosf32(__x + __x);
      if (local_20 * local_1c < 0.0) {
        fVar3 = -fVar2 / fVar4;
      }
      else {
        fVar4 = -fVar2 / fVar3;
      }
    }
    if ((uint)fVar1 < 0x48000001) {
      fVar1 = (float)FUN_41f332fc(__x);
      fVar2 = (float)FUN_41f33518(__x);
      fVar1 = ((fVar3 * fVar1 - fVar4 * fVar2) * 0.5641896) / SQRT(__x);
    }
    else {
      fVar1 = (fVar3 * 0.5641896) / SQRT(__x);
    }
  }
  else {
    fVar1 = 1.0 / (param_1 * param_1);
  }
  return fVar1;
}



/* FUNCTION __y0f_finite @ 41f33920 */

float __y0f_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_20;
  float local_1c;
  
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    return 1.0 / (param_1 + param_1 * param_1);
  }
  if (fVar1 == 0.0) {
    fVar1 = -INFINITY;
  }
  else {
    if ((int)param_1 < 0) {
      return 0.0 / (param_1 * 0.0);
    }
    if ((int)param_1 << 1 < 0) {
      sincosf32(param_1,&local_20,&local_1c);
      fVar4 = local_20 - local_1c;
      fVar2 = local_20 + local_1c;
      if ((uint)fVar1 < 0x7f000000) {
        fVar3 = cosf32(param_1 + param_1);
        if (local_20 * local_1c < 0.0) {
          fVar2 = -fVar3 / fVar4;
        }
        else {
          fVar4 = -fVar3 / fVar2;
        }
      }
      if ((uint)fVar1 < 0x48000001) {
        fVar1 = (float)FUN_41f332fc(param_1);
        fVar3 = (float)FUN_41f33518(param_1);
        fVar1 = ((fVar2 * fVar3 + fVar4 * fVar1) * 0.5641896) / SQRT(param_1);
      }
      else {
        fVar1 = (fVar4 * 0.5641896) / SQRT(param_1);
      }
    }
    else {
      if (0x39800000 < (uint)fVar1) {
        fVar4 = param_1 * param_1;
        fVar1 = (float)__j0f_finite();
        fVar2 = logf32(param_1);
        return ((((((fVar4 * -3.982052e-11 + 1.9559014e-08) * fVar4 - 3.8140706e-06) * fVar4 +
                  0.00034745343) * fVar4 - 0.013818568) * fVar4 + 0.17666645) * fVar4 - 0.0738043) /
               ((((fVar4 * 4.4111031e-10 + 2.5915085e-07) * fVar4 + 7.6006865e-05) * fVar4 +
                0.012730484) * fVar4 + 1.0) + fVar1 * fVar2 * 0.63661975;
      }
      fVar1 = logf32(param_1);
      fVar1 = fVar1 * 0.63661975 - 0.0738043;
    }
  }
  return fVar1;
}



/* FUNCTION FUN_41f33af4 @ 41f33af4 */

float FUN_41f33af4(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x41000000) {
    if ((uint)fVar1 < 0x40f71c58) {
      fVar12 = 8.364639;
      fVar11 = 117.679375;
      fVar10 = 232.27647;
      fVar9 = 125.29023;
      fVar2 = 5.073523;
      fVar3 = 17.693972;
      fVar4 = 12.242611;
      fVar5 = 2.368515;
      fVar6 = 0.11717622;
      fVar7 = 21.436485;
      fVar8 = 1.0771083e-07;
      if (0x4036db67 < (uint)fVar1) {
        fVar12 = 103.78793;
        fVar10 = 1046.8715;
        fVar9 = 336.76245;
        fVar2 = 48.559067;
        fVar11 = 890.81134;
        fVar3 = 91.05501;
        fVar4 = 35.119404;
        fVar5 = 3.9329774;
        fVar6 = 0.11718687;
        fVar7 = 34.79131;
        fVar8 = 3.025039e-09;
      }
    }
    else {
      fVar12 = 1504.0469;
      fVar10 = 5353.267;
      fVar9 = 991.4014;
      fVar2 = 528.7152;
      fVar11 = 7844.6904;
      fVar3 = 517.63617;
      fVar4 = 108.30818;
      fVar5 = 6.802751;
      fVar6 = 0.11718749;
      fVar7 = 59.280598;
      fVar8 = 1.3199052e-11;
    }
  }
  else {
    fVar12 = 30804.271;
    fVar10 = 36956.207;
    fVar9 = 3650.931;
    fVar2 = 7914.4795;
    fVar11 = 97602.8;
    fVar3 = 3874.7454;
    fVar4 = 412.05185;
    fVar5 = 13.239481;
    fVar6 = 0.1171875;
    fVar7 = 114.20737;
    fVar8 = 0.0;
  }
  fVar1 = 1.0 / (param_1 * param_1);
  return (fVar8 + (fVar6 + (fVar5 + (fVar4 + (fVar3 + fVar1 * fVar2) * fVar1) * fVar1) * fVar1) *
                  fVar1) /
         ((fVar7 + (fVar9 + (fVar10 + (fVar11 + fVar1 * fVar12) * fVar1) * fVar1) * fVar1) * fVar1 +
         1.0) + 1.0;
}



/* FUNCTION FUN_41f33d10 @ 41f33d10 */

float FUN_41f33d10(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar3 = ABS(param_1);
  fVar14 = 1.0 / (param_1 * param_1);
  fVar4 = -294490.25;
  if ((uint)fVar3 < 0x40200000) {
    fVar4 = -4.959499;
  }
  fVar6 = 666601.25;
  if ((uint)fVar3 < 0x40200000) {
    fVar6 = 155.949;
  }
  fVar5 = -21.371922;
  if (0x401fffff < (uint)fVar3) {
    fVar5 = -48438.51;
  }
  fVar7 = -42.325314;
  if (0x401fffff < (uint)fVar3) {
    fVar7 = -11849.807;
  }
  fVar8 = 719657.75;
  if ((uint)fVar3 < 0x40200000) {
    fVar8 = 739.3932;
  }
  fVar10 = -19.663616;
  if (0x401fffff < (uint)fVar3) {
    fVar10 = -759.60175;
  }
  fVar9 = 757.5028;
  if (0x401fffff < (uint)fVar3) {
    fVar9 = 133875.34;
  }
  fVar11 = 252.98155;
  fVar1 = -2.7522056;
  if (0x401fffff < (uint)fVar3) {
    fVar11 = 7825.386;
    fVar1 = -16.271753;
  }
  fVar12 = 29.533363;
  fVar2 = -0.102517046;
  if (0x401fffff < (uint)fVar3) {
    fVar12 = 161.39537;
    fVar2 = -0.10253906;
  }
  fVar13 = -1.7838173e-07;
  if (0x401fffff < (uint)fVar3) {
    fVar13 = 0.0;
  }
  return ((fVar13 + (fVar2 + (fVar1 + (fVar10 + (fVar7 + fVar14 * fVar5) * fVar14) * fVar14) *
                             fVar14) * fVar14) /
          ((fVar12 + (fVar11 + (fVar9 + (fVar8 + (fVar6 + fVar14 * fVar4) * fVar14) * fVar14) *
                               fVar14) * fVar14) * fVar14 + 1.0) + 0.375) / param_1;
}



/* FUNCTION __j1f_finite @ 41f33e80 */

float __j1f_finite(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar3;
  float fVar4;
  float fVar5;
  float __x;
  float local_28;
  float local_24 [2];
  
  fVar2 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar2) {
    return 1.0 / param_1;
  }
  if ((int)param_1 << 1 < 0) {
    __x = ABS(param_1);
    sincosf32(__x,&local_28,local_24);
    fVar5 = local_28 - local_24[0];
    fVar4 = -local_28 - local_24[0];
    if ((uint)fVar2 < 0x7f000000) {
      fVar3 = cosf32(__x + __x);
      if (0.0 < local_28 * local_24[0]) {
        fVar5 = fVar3 / fVar4;
      }
      else {
        fVar4 = fVar3 / fVar5;
      }
    }
    if ((uint)fVar2 < 0x48000001) {
      fVar2 = (float)FUN_41f33af4(__x);
      fVar3 = (float)FUN_41f33d10(__x);
      fVar2 = ((fVar5 * fVar2 - fVar4 * fVar3) * 0.5641896) / SQRT(__x);
    }
    else {
      fVar2 = (fVar5 * 0.5641896) / SQRT(__x);
    }
    if ((int)param_1 < 0) {
      return -fVar2;
    }
  }
  else if ((0x31ffffff < (uint)fVar2) || (param_1 + 1e+30 <= 1.0)) {
    fVar2 = param_1 * param_1;
    fVar2 = (param_1 *
            (((fVar2 * 4.96728e-08 - 1.5995563e-05) * fVar2 + 0.0014070567) * fVar2 - 0.0625) *
            fVar2) / (((((fVar2 * 1.2354227e-11 + 5.0463624e-09) * fVar2 + 1.1771847e-06) * fVar2 +
                       0.00018594679) * fVar2 + 0.01915376) * fVar2 + 1.0) + param_1 * 0.5;
  }
  else {
    fVar2 = param_1 * 0.5;
    if (param_1 != 0.0 && fVar2 == 0.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  return fVar2;
}



/* FUNCTION __y1f_finite @ 41f34068 */

float __y1f_finite(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_24;
  
  fVar2 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar2) {
    return 1.0 / (param_1 + param_1 * param_1);
  }
  if (fVar2 == 0.0) {
    param_1 = -INFINITY;
  }
  else if ((int)param_1 < 0) {
    param_1 = 0.0 / (param_1 * 0.0);
  }
  else if ((int)param_1 << 1 < 0) {
    sincosf32(param_1,&local_28,&local_24);
    fVar3 = local_28 - local_24;
    fVar5 = -local_28 - local_24;
    if ((uint)fVar2 < 0x7f000000) {
      fVar4 = cosf32(param_1 + param_1);
      if (0.0 < local_28 * local_24) {
        fVar3 = fVar4 / fVar5;
      }
      else {
        fVar5 = fVar4 / fVar3;
      }
    }
    if ((uint)fVar2 < 0x48000001) {
      fVar2 = (float)FUN_41f33af4(param_1);
      fVar4 = (float)FUN_41f33d10(param_1);
      param_1 = ((fVar3 * fVar4 + fVar5 * fVar2) * 0.5641896) / SQRT(param_1);
    }
    else {
      param_1 = (fVar5 * 0.5641896) / SQRT(param_1);
    }
  }
  else if ((uint)fVar2 < 0x33000001) {
    param_1 = -0.63661975 / param_1;
    if (3.4028235e+38 < ABS(param_1)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  else {
    fVar5 = param_1 * param_1;
    fVar2 = (float)__j1f_finite();
    fVar3 = logf32(param_1);
    param_1 = (((((fVar5 * -9.190992e-08 + 2.352526e-05) * fVar5 - 0.0019125689) * fVar5 +
                0.050443873) * fVar5 - 0.1960571) /
              (((((fVar5 * 1.6655925e-11 + 6.2274146e-09) * fVar5 + 1.356088e-06) * fVar5 +
                0.00020255258) * fVar5 + 0.019916732) * fVar5 + 1.0)) * param_1 +
              (fVar2 * fVar3 - 1.0 / param_1) * 0.63661975;
  }
  return param_1;
}



/* FUNCTION __jnf_finite @ 41f3428c */

float __jnf_finite(float param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  
  fVar3 = ABS(param_1);
  if (0x7f800000 < (uint)fVar3) {
    return param_1 + param_1;
  }
  if ((int)param_2 < 0) {
    fVar15 = -param_1;
    param_2 = -param_2;
    param_1 = (float)((int)param_1 + 0x80000000);
  }
  else {
    fVar15 = param_1;
    if (param_2 == 0) {
      fVar3 = (float)__j0f_finite();
      return fVar3;
    }
  }
  if (param_2 == 1) {
    fVar3 = (float)__j1f_finite(fVar15);
  }
  else {
    fVar15 = ABS(fVar15);
    uVar7 = param_2 & (uint)param_1 >> 0x1f;
    if ((in_fpscr & 0xc00000) != 0) {
      in_fpscr = 0;
    }
    if (fVar3 == INFINITY || fVar3 == 0.0) {
      fVar3 = -0.0;
      if (uVar7 == 0) {
        fVar3 = 0.0;
      }
    }
    else {
      fVar14 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      uVar8 = in_fpscr & 0xfffffff;
      uVar1 = uVar8 | (uint)(fVar14 == fVar15) << 0x1e;
      uVar9 = uVar1 | (uint)(fVar15 <= fVar14) << 0x1d;
      if (!(bool)((byte)(uVar9 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        fVar14 = (float)__j0f_finite(fVar15);
        fVar3 = (float)__j1f_finite(fVar15);
        iVar6 = 2;
        do {
          fVar12 = fVar3;
          iVar4 = iVar6 + 2;
          dVar16 = (double)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
          fVar3 = (float)((dVar16 / (double)fVar15) * (double)fVar12 - (double)fVar14);
          iVar6 = iVar4;
          fVar14 = fVar12;
        } while (param_2 * 2 != iVar4);
      }
      else if ((uint)fVar3 < 0x30800000) {
        if ((int)param_2 < 0x22) {
          fVar14 = 1.0;
          iVar6 = 2;
          fVar3 = fVar15 * 0.5;
          do {
            iVar4 = iVar6 + 1;
            fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
            fVar3 = fVar3 * fVar15 * 0.5;
            fVar14 = fVar14 * fVar12;
            iVar6 = iVar4;
          } while (iVar4 != param_2 + 1);
          fVar3 = fVar3 / fVar14;
        }
        else {
          fVar3 = 0.0;
        }
      }
      else {
        iVar6 = param_2 * 2;
        fVar3 = (float)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
        fVar10 = 2.0 / fVar15;
        fVar3 = fVar3 / fVar15;
        fVar13 = fVar3 + fVar10;
        fVar12 = fVar3 * fVar13 - 1.0;
        if (1e+09 <= fVar12) {
          iVar4 = param_2 + 1;
        }
        else {
          iVar4 = 1;
          do {
            fVar13 = fVar13 + fVar10;
            iVar4 = iVar4 + 1;
            fVar11 = fVar13 * fVar12 - fVar3;
            fVar3 = fVar12;
            fVar12 = fVar11;
          } while (fVar11 < 1e+09);
          iVar4 = iVar4 + param_2;
        }
        fVar12 = 0.0;
        iVar4 = iVar4 * 2;
        do {
          iVar5 = iVar4 + -2;
          fVar3 = (float)VectorSignedToFloat(iVar4,(byte)(uVar8 >> 0x16) & 3);
          fVar12 = 1.0 / (fVar3 / fVar15 - fVar12);
          iVar4 = iVar5;
        } while (iVar6 <= iVar5);
        fVar3 = logf32(ABS(fVar14 * fVar10));
        if (88.72168 <= fVar14 * fVar3) {
          iVar4 = param_2 - 1;
          fVar13 = (float)VectorSignedToFloat(iVar6 + -2,(byte)((uVar8 & 0xfffffff) >> 0x16) & 3);
          fVar10 = 1.0;
          fVar14 = fVar12;
          do {
            fVar3 = fVar10 * fVar13;
            fVar13 = fVar13 - 2.0;
            fVar3 = fVar3 / fVar15 - fVar14;
            if (1e+10 < fVar3) {
              fVar12 = fVar12 / fVar3;
              fVar3 = 1.0;
              fVar14 = fVar10 / fVar3;
            }
            else {
              fVar14 = fVar10;
            }
            iVar4 = iVar4 + -1;
            fVar10 = fVar3;
          } while (iVar4 != 0);
        }
        else {
          iVar4 = param_2 - 1;
          fVar13 = (float)VectorSignedToFloat(iVar6 + -2,(byte)((uVar8 & 0xfffffff) >> 0x16) & 3);
          fVar10 = fVar12;
          fVar14 = 1.0;
          while( true ) {
            iVar4 = iVar4 + -1;
            fVar3 = fVar14 * fVar13;
            fVar13 = fVar13 - 2.0;
            fVar3 = fVar3 / fVar15 - fVar10;
            if (iVar4 == 0) break;
            fVar10 = fVar14;
            fVar14 = fVar3;
          }
        }
        fVar10 = (float)__j0f_finite(fVar15);
        fVar15 = (float)__j1f_finite(fVar15);
        if (ABS(fVar15) <= ABS(fVar10)) {
          fVar3 = (fVar12 * fVar10) / fVar3;
        }
        else {
          fVar3 = (fVar12 * fVar15) / fVar14;
        }
      }
      if (uVar7 != 0) {
        fVar3 = -fVar3;
      }
      if (fVar3 == 0.0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        fVar15 = -1.1754944e-38;
        if (-1 < (int)fVar3) {
          fVar15 = 1.1754944e-38;
        }
        *puVar2 = 0x22;
        return fVar15 * 1.1754944e-38;
      }
      if (ABS(fVar3) < 1.1754944e-38) {
        return fVar3;
      }
    }
  }
  return fVar3;
}



/* FUNCTION __ynf_finite @ 41f345f0 */

float __ynf_finite(float param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar8;
  float fVar9;
  double dVar10;
  
  fVar3 = ABS(param_1);
  if (0x7f800000 < (uint)fVar3) {
    return param_1 + param_1;
  }
  if (param_2 < 0) {
    iVar5 = -param_2;
    iVar6 = 1 - (param_2 * -2 & 2U);
  }
  else {
    if (param_2 == 0) {
      fVar3 = (float)__y0f_finite();
      return fVar3;
    }
    iVar6 = 1;
    iVar5 = param_2;
  }
  if (fVar3 == 0.0) {
    fVar3 = (float)VectorSignedToFloat(-iVar6,(byte)(in_fpscr >> 0x16) & 3);
    return fVar3 / 0.0;
  }
  if ((int)param_1 < 0) {
    return 0.0 / (param_1 * 0.0);
  }
  if ((in_fpscr & 0xc00000) == 0) {
    if (iVar5 == 1) {
      fVar8 = (float)__y1f_finite();
      fVar3 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 * fVar8;
      fVar8 = ABS(fVar3);
      goto LAB_41f346ca;
    }
  }
  else {
    in_fpscr = 0;
    if (iVar5 == 1) {
      fVar8 = (float)__y1f_finite();
      fVar3 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 * fVar8;
      fVar8 = ABS(fVar3);
      goto LAB_41f346ca;
    }
  }
  if (fVar3 == INFINITY) {
    return 0.0;
  }
  fVar8 = (float)__y0f_finite();
  fVar3 = (float)__y1f_finite();
  bVar7 = SCARRY4((int)fVar3,0x800000);
  iVar4 = (int)fVar3 + 0x800000;
  if (fVar3 != -INFINITY) {
    bVar7 = SBORROW4(iVar5,1);
    iVar4 = iVar5 + -1;
  }
  if ((fVar3 != -INFINITY && iVar5 != 1) && iVar4 < 0 == bVar7) {
    iVar4 = 1;
    do {
      fVar9 = fVar3;
      iVar1 = iVar4 << 1;
      iVar4 = iVar4 + 1;
      dVar10 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)((dVar10 / (double)param_1) * (double)fVar9 - (double)fVar8);
      bVar7 = SCARRY4((int)fVar3,0x800000);
      iVar1 = (int)fVar3 + 0x800000;
      if (fVar3 != -INFINITY) {
        bVar7 = SBORROW4(iVar4,iVar5);
        iVar1 = iVar4 - iVar5;
      }
      fVar8 = fVar9;
    } while (iVar1 < 0 != bVar7);
  }
  fVar8 = ABS(fVar3);
  if (3.4028235e+38 < fVar8) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
  }
  if (iVar6 != 1) {
    fVar3 = -fVar3;
  }
LAB_41f346ca:
  fVar9 = 3.4028235e+38;
  if (3.4028235e+38 < fVar8) {
    if ((int)fVar3 < 0) {
      fVar9 = -3.4028235e+38;
    }
    fVar3 = fVar9 * 3.4028235e+38;
  }
  return fVar3;
}



/* FUNCTION __lgammaf_r_finite @ 41f347c8 */

float __lgammaf_r_finite(float param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float unaff_s18;
  float fVar15;
  undefined8 unaff_d11;
  float fVar16;
  
  *param_2 = 1;
  fVar6 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar6) {
    return param_1 * param_1;
  }
  if (fVar6 == 0.0) {
    if ((int)param_1 < 0) {
      *param_2 = 0xffffffff;
    }
    return 1.0 / ABS(param_1);
  }
  if ((uint)fVar6 < 0x30800000) {
    if ((int)param_1 < 0) {
      param_1 = -param_1;
      *param_2 = 0xffffffff;
    }
    fVar6 = logf32(param_1);
    return -fVar6;
  }
  if ((int)param_1 < 0) {
    if (0x4affffff < (uint)fVar6) {
      return ABS(param_1) / 0.0;
    }
    if ((int)fVar6 + 0xbfffffffU < 0x16fffff) {
      fVar6 = floorf(param_1 * -2.0);
      uVar1 = (uint)fVar6;
      if ((int)(uVar1 << 0x1f) < 0) {
        fVar6 = (float)VectorSignedToFloat((int)~uVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        fVar6 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(param_1 * -2.0 == fVar6) << 0x1e;
        if ((byte)(in_fpscr >> 0x1e) != 0) {
          return INFINITY;
        }
        fVar6 = (float)VectorSignedToFloat(-((int)uVar1 / 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      if ((uVar1 & 2) == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 1;
      }
      *param_2 = uVar3;
      if ((in_fpscr & 0xc00000) != 0) {
        in_fpscr = 0;
      }
      iVar2 = (uVar1 - 4) * 8;
      fVar8 = (float)((ulonglong)unaff_d11 >> 0x20);
      fVar11 = *(float *)(&DAT_41f5ea78 + iVar2);
      fVar16 = *(float *)(&DAT_41f5ea7c + iVar2);
      fVar12 = (param_1 - fVar11) - fVar16;
      if ((int)(uVar1 - 4) < 2) {
        fVar8 = floorf(param_1 * -8.0);
        iVar2 = (int)(fVar8 - 16.0) * 4;
        iVar4 = *(int *)(&DAT_41f5eb68 + iVar2);
        fVar8 = (float)VectorSignedToFloat((int)(fVar8 - 16.0) * -2 + -0x21,
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar11 = *(float *)(&DAT_41f5eb88 + iVar4 * 4);
        if (*(int *)(&DAT_41f5eb48 + iVar2) != 0) {
          pfVar5 = (float *)(&DAT_41f5eb88 + iVar4 * 4);
          do {
            pfVar5 = pfVar5 + -1;
            fVar11 = *pfVar5 + (param_1 - fVar8 * 0.0625) * fVar11;
          } while ((float *)(&DAT_41f5eb88 + (iVar4 - *(int *)(&DAT_41f5eb48 + iVar2)) * 4) !=
                   pfVar5);
        }
        fVar6 = (float)FUN_41f36ea8((fVar12 * fVar11) / (param_1 - fVar6));
      }
      else {
        fVar14 = ABS(fVar6 - param_1);
        if (ABS((fVar6 - fVar11) - fVar16) < fVar14 * 0.5) {
          fVar6 = (float)FUN_41f3854c();
          fVar8 = -fVar12;
          fVar14 = (float)FUN_41f3854c(fVar14);
          fVar6 = logf32(fVar6 / fVar14);
        }
        else {
          bVar7 = (int)(uVar1 << 0x1f) < 0;
          fVar6 = fVar12;
          if (bVar7) {
            fVar8 = -fVar12;
            fVar6 = fVar8;
          }
          if (!bVar7) {
            fVar8 = -fVar12;
          }
          fVar9 = (float)FUN_41f3854c(fVar6 * 0.5);
          fVar6 = (float)FUN_41f38580(fVar6 * 0.5);
          fVar10 = (float)FUN_41f38580(fVar14);
          fVar14 = (float)FUN_41f3854c(fVar14);
          fVar6 = (float)FUN_41f36ea8(((fVar10 / fVar14) * fVar6 - fVar9) * (fVar9 + fVar9));
        }
        fVar10 = 1.0 - fVar11;
        fVar11 = (float)FUN_41f36ea8(((((1.0 - fVar10) - fVar11) - fVar16) +
                                     ((fVar10 - 2.7182817) - 8.2548404e-08)) / 2.7182817);
        fVar15 = 1.0 - param_1;
        fVar16 = (float)FUN_41f36ea8(fVar12 / fVar15);
        fVar8 = fVar8 / (fVar10 * fVar15);
        fVar13 = 1.0 / fVar15;
        fVar10 = 1.0 / fVar10;
        fVar9 = fVar13 * fVar8 * (fVar10 + fVar13);
        fVar14 = fVar9 + fVar10 * fVar10 * fVar8;
        fVar6 = fVar11 * fVar12 + ((fVar15 - 0.5) + ((1.0 - fVar15) - param_1)) * fVar16 +
                (fVar13 * fVar13 * fVar9 + fVar10 * fVar10 * fVar14) * 0.0007936508 + 0.0 +
                fVar14 * -0.0027777778 + fVar8 * 0.083333336 + fVar6;
      }
      return fVar6;
    }
    if ((uint)fVar6 < 0x3e800000) {
      fVar8 = sinf32(param_1 * 3.1415927);
    }
    else {
      fVar12 = -param_1;
      fVar8 = floorf(fVar12);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar12 == fVar8) {
        uVar1 = (uint)(8388608.0 - param_1) & 1;
        iVar2 = uVar1 << 2;
        fVar8 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        fVar8 = floorf(fVar12 * 0.5);
        fVar8 = fVar12 * 0.5 - fVar8;
        fVar8 = fVar8 + fVar8;
        iVar2 = (int)(fVar8 * 4.0);
      }
      switch(iVar2) {
      case 0:
        fVar8 = sinf32(fVar8 * 3.1415927);
        fVar8 = -fVar8;
        break;
      case 1:
      case 2:
        fVar8 = cosf32((0.5 - fVar8) * 3.1415927);
        fVar8 = -fVar8;
        break;
      case 3:
      case 4:
        fVar8 = sinf32((1.0 - fVar8) * 3.1415927);
        fVar8 = -fVar8;
        break;
      case 5:
      case 6:
        fVar8 = cosf32((fVar8 - 1.5) * 3.1415927);
        break;
      default:
        fVar8 = sinf32((fVar8 - 2.0) * 3.1415927);
        fVar8 = -fVar8;
      }
    }
    uVar1 = in_fpscr & 0xfffffff;
    if (fVar8 == 0.0) {
      return 1.0 / ABS(fVar8);
    }
    unaff_s18 = logf32(3.1415927 / ABS(param_1 * fVar8));
    in_fpscr = uVar1 & 0xfffffff;
    if (fVar8 < 0.0) {
      *param_2 = 0xffffffff;
    }
    if (((int)fVar6 + 0xc0800000U & 0xff7fffff) == 0) {
      fVar12 = 0.0;
      goto LAB_41f348da;
    }
    fVar8 = -param_1;
  }
  else {
    fVar8 = param_1;
    if (((int)fVar6 + 0xc0800000U & 0xff7fffff) == 0) {
      return 0.0;
    }
  }
  if ((int)param_1 << 1 < 0) {
    if (0x40ffffff < (uint)fVar6) {
      if ((uint)fVar6 < 0x4c800000) {
        fVar6 = logf32(fVar8);
        fVar12 = 1.0 / fVar8;
        fVar11 = fVar12 * fVar12;
        fVar12 = (((((fVar11 * -0.0016309293 + 0.0008363399) * fVar11 - 0.00059518754) * fVar11 +
                   0.0007936506) * fVar11 - 0.0027777778) * fVar11 + 0.083333336) * fVar12 +
                 0.41893855 + (fVar8 - 0.5) * (fVar6 - 1.0);
      }
      else {
        fVar6 = logf32(fVar8);
        fVar12 = (fVar6 - 1.0) * fVar8;
      }
      goto switchD_41f349ec_default;
    }
    fVar6 = (float)VectorSignedToFloat((int)fVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = fVar8 - fVar6;
    fVar12 = (((((((fVar6 * 3.1947533e-05 + 0.0018402846) * fVar6 + 0.02664227) * fVar6 + 0.14635047
                 ) * fVar6 + 0.32577878) * fVar6 + 0.21498242) * fVar6 - 0.077215664) * fVar6) /
             ((((((fVar6 * 7.326684e-06 + 0.0007779425) * fVar6 + 0.01864592) * fVar6 + 0.17193386)
                * fVar6 + 0.7219356) * fVar6 + 1.3920053) * fVar6 + 1.0) + fVar6 * 0.5;
    switch((int)fVar8) {
    case 3:
      fVar8 = 1.0;
      goto LAB_41f34d08;
    case 4:
      fVar8 = 1.0;
      goto LAB_41f34cfc;
    case 5:
      fVar8 = 1.0;
      goto LAB_41f34cf0;
    case 6:
      fVar8 = 1.0;
      break;
    case 7:
      fVar8 = fVar6 + 6.0;
      break;
    default:
      goto switchD_41f349ec_default;
    }
    fVar8 = (fVar6 + 5.0) * fVar8;
LAB_41f34cf0:
    fVar8 = (fVar6 + 4.0) * fVar8;
LAB_41f34cfc:
    fVar8 = (fVar6 + 3.0) * fVar8;
LAB_41f34d08:
    fVar6 = logf32((fVar6 + 2.0) * fVar8);
    fVar12 = fVar12 + fVar6;
  }
  else {
    if ((uint)fVar6 < 0x3f666667) {
      fVar12 = logf32(fVar8);
      fVar12 = -fVar12;
      if (0x3f3b4a1f < (uint)fVar6) {
        fVar8 = 1.0 - fVar8;
        goto LAB_41f34af6;
      }
      if ((uint)fVar6 < 0x3e6d3308) goto LAB_41f34dcc;
      fVar6 = 0.46163213;
    }
    else {
      if (0x3fdda617 < (uint)fVar6) {
        fVar12 = 0.0;
        fVar8 = 2.0 - fVar8;
LAB_41f34af6:
        fVar6 = fVar8 * fVar8;
        fVar12 = (((((((fVar6 * 4.4864097e-05 + 0.00010801157) * fVar6 + 0.0005100698) * fVar6 +
                     0.0028905137) * fVar6 + 0.020580808) * fVar6 + 0.32246703) * fVar6 +
                  (((((fVar6 * 2.5214456e-05 + 0.00022086278) * fVar6 + 0.0011927077) * fVar6 +
                    0.007385551) * fVar6 + 0.0673523) * fVar6 + 0.077215664) * fVar8) - fVar8 * 0.5)
                 + fVar12;
        goto switchD_41f349ec_default;
      }
      if ((uint)fVar6 < 0x3f9da620) {
        fVar12 = 0.0;
        fVar8 = fVar8 - 1.0;
LAB_41f34dcc:
        fVar12 = ((((((fVar8 * 0.013381092 + 0.22896373) * fVar8 + 0.9777175) * fVar8 + 1.4549226) *
                    fVar8 + 0.63282704) * fVar8 - 0.077215664) * fVar8) /
                 (((((fVar8 * 0.0032170925 + 0.10422265) * fVar8 + 0.76928514) * fVar8 + 2.1284897)
                   * fVar8 + 2.455978) * fVar8 + 1.0) + fVar8 * -0.5 + fVar12;
        goto switchD_41f349ec_default;
      }
      fVar6 = 1.4616321;
      fVar12 = 0.0;
    }
    fVar8 = fVar8 - fVar6;
    fVar6 = fVar8 * fVar8 * fVar8;
    fVar12 = ((((((fVar6 * 0.00031563206 - 0.0014034647) * fVar6 + 0.0061005387) * fVar6 -
                0.03278854) * fVar6 + 0.4838361) * fVar8 * fVar8 -
              (6.6971007e-09 -
              (((((fVar6 * -0.00031275416 + 0.00088108185) * fVar6 - 0.0036845203) * fVar6 +
                0.017970676) * fVar6 - 0.14758772) +
              ((((fVar6 * 0.00033552918 - 0.0005385953) * fVar6 + 0.0022596477) * fVar6 -
               0.010314224) * fVar6 + 0.06462494) * fVar8) * fVar6)) - 0.121486284) + fVar12;
  }
switchD_41f349ec_default:
  if (-1 < (int)param_1) {
    return fVar12;
  }
LAB_41f348da:
  return unaff_s18 - fVar12;
}



/* FUNCTION logf32 @ 41f34e6c */

float logf32(float __x)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  double dVar5;
  
  if (__x == 1.0) {
    return 0.0;
  }
  if (0x7effffff < (int)__x - 0x800000U) {
    if ((int)__x << 1 == 0) {
      fVar3 = (float)FUN_41f4025c(1);
      return fVar3;
    }
    if (__x == INFINITY) {
      return INFINITY;
    }
    if (0xfeffffff < (uint)((int)__x << 1) || (int)__x < 0) {
      fVar3 = (float)FUN_41f40280();
      return fVar3;
    }
    __x = (float)((int)(__x * 8388608.0) + -0xb800000);
  }
  uVar2 = (int)__x + 0xc0cd0000;
  iVar1 = ((uVar2 & 0x7fffff) >> 0x13) * 0x10;
  dVar5 = (double)(float)((int)__x - (uVar2 & 0xff800000)) * *(double *)(&DAT_41f63a78 + iVar1) -
          1.0;
  dVar4 = (double)VectorSignedToFloat((int)uVar2 >> 0x17,(byte)(in_fpscr >> 0x16) & 3);
  return (float)(*(double *)(&DAT_41f63a80 + iVar1) + dVar4 * 0.6931471805599453 + dVar5 +
                (dVar5 * 0.333456765744066 + -0.4999997485802103 +
                dVar5 * dVar5 * -0.25089342214237154) * dVar5 * dVar5);
}



/* FUNCTION __log10f_finite @ 41f34f44 */

float __log10f_finite(float param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float local_14;
  
  if ((int)param_1 < 0x800000) {
    if (ABS(param_1) == 0.0) {
      return -33554432.0 / ABS(param_1);
    }
    if ((int)param_1 < 0) {
      return (param_1 - param_1) / (param_1 - param_1);
    }
    iVar2 = -0x19;
    local_14 = param_1 * 33554432.0;
  }
  else {
    iVar2 = 0;
    local_14 = param_1;
  }
  if ((int)local_14 < 0x7f800000) {
    iVar2 = ((int)local_14 >> 0x17) + -0x7f + iVar2;
    iVar1 = iVar2 >> 0x1f;
    fVar4 = (float)VectorSignedToFloat(iVar2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = logf32((float)((uint)local_14 & 0x7fffff | (iVar1 + 0x7f) * 0x800000));
    local_14 = fVar3 * 0.4342945 + fVar4 * 7.903415e-07 + fVar4 * 0.3010292;
  }
  else {
    local_14 = local_14 + local_14;
  }
  return local_14;
}



/* FUNCTION powf32 @ 41f35008 */

float powf32(float __x,float __y)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  uVar5 = (int)__y * 2;
  fVar7 = __x;
  if ((int)__x - 0x800000U < 0x7f000000) {
    if (uVar5 - 1 < 0xfeffffff) {
      iVar3 = 0;
      goto LAB_41f35036;
    }
    if ((uVar5 != 0) && (fVar7 = __y, __x != 1.0)) goto LAB_41f3521e;
  }
  else {
    if (uVar5 - 1 < 0xfeffffff) {
      if (0xfefffffe < (int)__x * 2 - 1U) {
        fVar7 = __x * __x;
        if ((((int)__x < 0) && (((uint)ABS(__y) >> 0x17) - 0x7f < 0x18)) &&
           (uVar5 = 1 << (0x96 - ((uint)ABS(__y) >> 0x17) & 0xff), (uVar5 - 1 & (uint)__y) == 0)) {
          uVar4 = 0;
          if ((uVar5 & (uint)__y) != 0) {
            fVar7 = -fVar7;
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 0;
        }
        if ((int)__x * 2 == 0) {
          if ((int)__y < 0) {
            fVar7 = (float)FUN_41f4025c(uVar4);
            return fVar7;
          }
          return fVar7;
        }
        if ((int)__y < 0) {
          return 1.0 / fVar7;
        }
        return fVar7;
      }
      if ((int)__x < 0) {
        uVar5 = (uint)ABS(__y) >> 0x17;
        if (uVar5 < 0x7f) {
LAB_41f3520c:
          fVar7 = (float)FUN_41f40280(__x);
          return fVar7;
        }
        if (uVar5 < 0x97) {
          uVar5 = 1 << (0x96 - uVar5 & 0xff);
          if ((uVar5 - 1 & (uint)__y) != 0) goto LAB_41f3520c;
          iVar3 = 0;
          if ((uVar5 & (uint)__y) != 0) {
            iVar3 = 0x10000;
          }
        }
        else {
          iVar3 = 0;
        }
        fVar7 = ABS(__x);
      }
      else {
        iVar3 = 0;
      }
      if ((uint)fVar7 < 0x800000) {
        fVar7 = (float)((int)ABS(__x * 8388608.0) + 0xf4800000);
      }
LAB_41f35036:
      uVar5 = (int)fVar7 + 0xc0cd0000;
      iVar1 = ((uVar5 & 0x7fffff) >> 0x13) * 0x10;
      dVar9 = (double)(float)((int)fVar7 - (uVar5 & 0xff800000)) *
              *(double *)(&DAT_41f63cb8 + iVar1) - 1.0;
      dVar8 = (double)VectorSignedToFloat((int)uVar5 >> 0x17,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = dVar9 * dVar9;
      dVar8 = (dVar8 + *(double *)(&DAT_41f63cc0 + iVar1) + dVar9 * 1.4426950408774342 +
               (dVar9 * 0.480898481472577 + -0.7213474675006291) * dVar10 +
              (dVar9 * 0.288457581109214 + -0.36092606229713164) * dVar10 * dVar10) * (double)__y;
      if (0x80be < ((uint)((ulonglong)dVar8 >> 0x2f) & 0xffff)) {
        if (127.99999995700433 < dVar8) {
          fVar7 = (float)FUN_41f40250();
          return fVar7;
        }
        if (dVar8 <= -150.0) {
          fVar7 = (float)FUN_41f40238();
          return fVar7;
        }
        if (dVar8 < -149.0) {
          fVar7 = (float)FUN_41f40244();
          return fVar7;
        }
      }
      uVar5 = SUB84(dVar8 + 211106232532992.0,0);
      dVar8 = dVar8 - ((dVar8 + 211106232532992.0) - 211106232532992.0);
      dVar9 = (double)VectorAdd((ulonglong)((uVar5 + iVar3) * 0x8000) << 0x20,
                                *(undefined8 *)(&DAT_41f63930 + (uVar5 & 0x1f) * 8),8);
      return (float)((dVar8 * 0.6931471806916203 + 1.0 +
                     (dVar8 * 0.05550361559341535 + 0.2402284522445722) * dVar8 * dVar8) * dVar9);
    }
    if (uVar5 != 0) {
LAB_41f3521e:
      uVar6 = (int)__x * 2;
      uVar2 = uVar6;
      if (uVar6 < 0xff000001) {
        uVar2 = uVar5;
      }
      if (uVar2 == 0xff000000) {
        if (uVar6 == 0x7f000000) {
          return 1.0;
        }
        if ((uint)(0x7effffff < uVar6) == -((int)~(uint)__y >> 0x1f)) {
          return __y * __y;
        }
        return 0.0;
      }
      goto LAB_41f3522c;
    }
  }
  if (((uint)fVar7 ^ 0x400000) * 2 < 0xff800001) {
    return 1.0;
  }
LAB_41f3522c:
  return __x + __y;
}



/* FUNCTION __remainderf_finite @ 41f35310 */

float __remainderf_finite(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = ABS(param_2);
  if (fVar1 == 0.0) {
LAB_41f3538c:
    return (param_1 * param_2) / (param_1 * param_2);
  }
  fVar2 = fVar1;
  if ((uint)fVar1 < 0x7f800001) {
    fVar2 = ABS(param_1);
  }
  if (0x7f7fffff < (uint)fVar2) goto LAB_41f3538c;
  fVar2 = param_1;
  if ((uint)fVar1 < 0x7f000000) {
    fVar2 = (float)__fmodf_finite(param_1,param_2 + param_2);
  }
  if (fVar1 == ABS(param_1)) {
    return fVar2 * 0.0;
  }
  fVar2 = ABS(fVar2);
  fVar3 = ABS(param_2);
  fVar1 = fVar2;
  if (((uint)param_2 & 0x7f000000) == 0) {
    if ((fVar2 + fVar2 <= fVar3) || (fVar1 = fVar2 - fVar3, fVar1 + fVar1 < fVar3))
    goto LAB_41f35378;
  }
  else if ((fVar2 <= fVar3 * 0.5) || (fVar1 = fVar2 - fVar3, fVar1 < fVar3 * 0.5))
  goto LAB_41f35378;
  fVar1 = (fVar2 - fVar3) - fVar3;
LAB_41f35378:
  return (float)((uint)fVar1 ^ (uint)param_1 & 0x80000000);
}



/* FUNCTION __scalbf_finite @ 41f35440 */

float __scalbf_finite(float param_1,float param_2)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  uint in_fpscr;
  float fVar2;
  
  if (!NAN(param_1)) {
    fVar2 = ABS(param_2);
    if (fVar2 < 3.4028235e+38) {
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar2 < 2.1474836e+09) << 0x1f;
      if (SUB41(uVar1 >> 0x1f,0) != NAN(fVar2)) {
        fVar2 = (float)VectorSignedToFloat((int)param_2,(byte)(uVar1 >> 0x16) & 3);
        if (fVar2 == param_2) {
          fVar2 = (float)FUN_41f3832c((int)param_2);
          return fVar2;
        }
      }
      fVar2 = rintf(param_2);
      if (fVar2 != param_2) {
        return (param_2 - param_2) / (param_2 - param_2);
      }
      if (param_2 <= 65000.0) {
        fVar2 = (float)FUN_41f3832c(param_1,0xffff0218,extraout_r1,extraout_r2,in_r3);
        return fVar2;
      }
      fVar2 = (float)FUN_41f3832c(param_1,65000,extraout_r1,extraout_r2,in_r3);
      return fVar2;
    }
    if (param_2 <= 0.0) {
      if (param_1 == 0.0) {
        return param_1;
      }
      return -param_1 / param_2;
    }
  }
  return param_1 * param_2;
}



/* FUNCTION __sinhf_finite @ 41f354c8 */

float __sinhf_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    return param_1 + param_1;
  }
  if ((int)param_1 < 0) {
    fVar3 = -0.5;
  }
  else {
    fVar3 = 0.5;
  }
  if (0x41afffff < (uint)fVar1) {
    if ((uint)fVar1 < 0x42b17180) {
      param_1 = expf32(ABS(param_1));
      param_1 = param_1 * fVar3;
    }
    else if ((uint)fVar1 < 0x42b2d4fd) {
      param_1 = expf32(ABS(param_1) * 0.5);
      param_1 = fVar3 * param_1 * param_1;
    }
    else {
      param_1 = param_1 * 1e+37;
    }
    return param_1;
  }
  if ((uint)fVar1 < 0x31800000) {
    if (1.0 < param_1 + 1e+37) {
      return param_1;
    }
    fVar2 = expm1f32(ABS(param_1));
  }
  else {
    fVar2 = expm1f32(ABS(param_1));
    if (0x3f7fffff < (uint)fVar1) {
      return (fVar2 / (fVar2 + 1.0) + fVar2) * fVar3;
    }
  }
  return ((fVar2 + fVar2) - (fVar2 * fVar2) / (fVar2 + 1.0)) * fVar3;
}



/* FUNCTION __sqrtf_finite @ 41f355ec */

float __sqrtf_finite(float param_1)

{
  return SQRT(param_1);
}



/* FUNCTION FUN_41f355f4 @ 41f355f4 */

float FUN_41f355f4(float param_1,int *param_2)

{
  float fVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_28;
  int local_24;
  
  uVar2 = in_fpscr & 0xfffffff;
  if (param_1 < 0.5) {
    *param_2 = 0;
    fVar6 = (float)__lgammaf_r_finite(param_1 + 1.0,&local_24);
    fVar6 = expf32(fVar6);
    return fVar6 / param_1;
  }
  if (1.5 <= param_1) {
    if (2.5 <= param_1) {
      local_28 = 0.0;
      if (param_1 < 4.0) {
        fVar7 = ceilf32(4.0 - param_1);
        fVar6 = param_1 + fVar7;
        fVar8 = param_1 - (fVar6 - fVar7);
        fVar7 = (float)FUN_41f38500((int)fVar7,&local_28);
      }
      else {
        fVar7 = 1.0;
        fVar8 = 0.0;
        fVar6 = param_1;
      }
      fVar1 = local_28;
      fVar3 = roundf(fVar6);
      fVar4 = frexpf(fVar6,&local_24);
      uVar2 = uVar2 & 0xfffffff;
      if (fVar4 < 0.70710677) {
        fVar4 = fVar4 + fVar4;
        local_24 = local_24 + -1;
      }
      *param_2 = local_24 * (int)fVar3;
      fVar4 = powf32(fVar4,fVar6);
      fVar5 = (float)VectorSignedToFloat(local_24,(byte)(uVar2 >> 0x16) & 3);
      fVar3 = exp2f(fVar5 * (fVar6 - fVar3));
      fVar5 = expf32(-fVar6);
      fVar7 = (fVar4 * fVar3 * fVar5 * SQRT(6.2831855 / fVar6)) / fVar7;
      fVar4 = logf32(fVar6);
      fVar6 = expm1f32((fVar4 * fVar8 - fVar1) +
                       ((0.0007936508 / (fVar6 * fVar6) - 0.0027777778) / (fVar6 * fVar6) +
                       0.083333336) / fVar6);
      return fVar7 + fVar7 * fVar6;
    }
    *param_2 = 0;
    fVar6 = (float)__lgammaf_r_finite(param_1 - 1.0,&local_24);
    fVar6 = expf32(fVar6);
    return fVar6 * (param_1 - 1.0);
  }
  *param_2 = 0;
  fVar6 = (float)__lgammaf_r_finite(&local_24);
  fVar6 = expf32(fVar6);
  return fVar6;
}



/* FUNCTION __gammaf_r_finite @ 41f357d4 */

float __gammaf_r_finite(float param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_28;
  undefined4 local_24;
  
  if (ABS(param_1) == 0.0) {
    *param_2 = 0;
    return 1.0 / param_1;
  }
  if (((int)param_1 + 0x80000000U < 0x7f800000) && (fVar2 = rintf(param_1), fVar2 == param_1)) {
    *param_2 = 0;
    fVar2 = (param_1 - param_1) / (param_1 - param_1);
  }
  else if (param_1 == -INFINITY) {
    fVar2 = -NAN;
    *param_2 = 0;
  }
  else if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    fVar2 = param_1 + param_1;
    *param_2 = 0;
  }
  else if (NAN(param_1)) {
    if (0.0 < param_1) {
      *param_2 = 0;
      FUN_41f355f4(param_1,&local_24);
      fVar2 = (float)FUN_41f3832c(local_24);
      fVar3 = ABS(fVar2);
    }
    else if (-2.9802322e-08 <= param_1) {
      *param_2 = 0;
      fVar2 = 1.0 / param_1;
      fVar3 = ABS(fVar2);
    }
    else {
      fVar2 = truncf(param_1);
      fVar3 = truncf(fVar2 * 0.5);
      if (fVar2 == fVar3 + fVar3) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
      *param_2 = iVar1;
      if (-42.0 < param_1) {
        fVar2 = fVar2 - param_1;
        if (0.5 < fVar2) {
          fVar2 = 1.0 - fVar2;
        }
        if (fVar2 <= 0.25) {
          fVar2 = sinf32(fVar2 * 3.1415927);
        }
        else {
          fVar2 = cosf32((0.5 - fVar2) * 3.1415927);
        }
        fVar3 = (float)FUN_41f355f4(&local_28);
        fVar2 = (float)FUN_41f3832c(3.1415927 / (-param_1 * fVar2 * fVar3),-local_28);
        fVar3 = ABS(fVar2);
      }
      else {
        fVar2 = 0.0;
        fVar3 = fVar2;
      }
    }
    fVar4 = 3.4028235e+38;
    if ((fVar3 <= 3.4028235e+38) || (param_1 == 0.0)) {
      if (fVar2 == 0.0) {
        if (-1 < *param_2) {
          fVar3 = 1.1754944e-38;
          if ((int)fVar2 < 0) {
            fVar3 = -1.1754944e-38;
          }
          return fVar3 * 1.1754944e-38;
        }
        fVar3 = 1.1754944e-38;
        if ((int)fVar2 < 0) {
          fVar3 = -1.1754944e-38;
        }
        fVar2 = -(-fVar3 * 1.1754944e-38);
      }
    }
    else if (*param_2 < 0) {
      if ((int)fVar2 < 0) {
        fVar4 = -3.4028235e+38;
      }
      fVar2 = -(-fVar4 * 3.4028235e+38);
    }
    else {
      if ((int)fVar2 < 0) {
        fVar4 = -3.4028235e+38;
      }
      fVar2 = fVar4 * 3.4028235e+38;
    }
  }
  else {
    *param_2 = 0;
    fVar2 = INFINITY;
  }
  return fVar2;
}



/* FUNCTION FUN_41f35a7c @ 41f35a7c */

int FUN_41f35a7c(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1 & 0x7fffffff;
  if ((param_1 & 0x7f800000) == 0) {
    if (uVar2 == 0) {
      iVar1 = -0x7fffffff;
    }
    else {
      iVar1 = -0x7e;
      for (iVar3 = param_1 * 0x100; 0 < iVar3; iVar3 = iVar3 * 2) {
        iVar1 = iVar1 + -1;
      }
    }
  }
  else {
    if (0x7f7fffff < uVar2) {
      return 0x7fffffff;
    }
    iVar1 = ((int)uVar2 >> 0x17) + -0x7f;
  }
  return iVar1;
}



/* FUNCTION asinhf @ 41f35d00 */

float asinhf(float __x)

{
  float fVar1;
  float fVar2;
  
  fVar1 = ABS(__x);
  if ((uint)fVar1 < 0x38000000) {
    if (1.0 < __x + 1e+30) {
      return __x;
    }
  }
  else {
    if (0x47000000 < (uint)fVar1) {
      if (0x7f7fffff < (uint)fVar1) {
        return __x + __x;
      }
      fVar1 = logf32(ABS(__x));
      fVar1 = fVar1 + 0.6931472;
      goto LAB_41f35d4e;
    }
    fVar2 = ABS(__x);
    if (0x40000000 < (uint)fVar1) {
      fVar1 = logf32(1.0 / (SQRT(__x * __x + 1.0) + fVar2) + fVar2 + fVar2);
      goto LAB_41f35d4e;
    }
  }
  fVar1 = (float)FUN_41f36ea8((__x * __x) / (SQRT(__x * __x + 1.0) + 1.0) + ABS(__x));
LAB_41f35d4e:
  fVar1 = ABS(fVar1);
  if ((int)__x < 0) {
    fVar1 = -fVar1;
  }
  return fVar1;
}



/* FUNCTION atanf32 @ 41f35dec */

float atanf32(float __x)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = ABS(__x);
  if (0x4bffffff < (uint)fVar2) {
    if (0x7f800000 < (uint)fVar2) {
      return __x + __x;
    }
    if ((int)__x < 1) {
      fVar2 = -1.5707964;
    }
    else {
      fVar2 = 1.5707964;
    }
    return fVar2;
  }
  if ((uint)fVar2 < 0x3ee00000) {
    if (((uint)fVar2 < 0x31000000) && (1.0 < __x + 1e+30)) {
      return __x;
    }
    iVar1 = -1;
    fVar4 = __x;
  }
  else {
    fVar4 = ABS(__x);
    if ((uint)fVar2 < 0x3f980000) {
      if ((uint)fVar2 < 0x3f300000) {
        iVar1 = 0;
        fVar4 = ((fVar4 + fVar4) - 1.0) / (fVar4 + 2.0);
      }
      else {
        iVar1 = 1;
        fVar4 = (fVar4 - 1.0) / (fVar4 + 1.0);
      }
    }
    else if ((uint)fVar2 < 0x401c0000) {
      iVar1 = 2;
      fVar4 = (fVar4 - 1.5) / (fVar4 * 1.5 + 1.0);
    }
    else {
      iVar1 = 3;
      fVar4 = -1.0 / fVar4;
    }
  }
  fVar2 = fVar4 * fVar4;
  fVar3 = fVar2 * fVar2;
  fVar2 = (((((fVar3 * 0.01628582 + 0.04976878) * fVar3 + 0.06661073) * fVar3 + 0.09090887) * fVar3
           + 0.14285715) * fVar3 + 0.33333334) * fVar2 +
          ((((fVar3 * -0.03653157 - 0.058335703) * fVar3 - 0.07691876) * fVar3 - 0.111111104) *
           fVar3 - 0.2) * fVar3;
  if (iVar1 == -1) {
    return fVar4 - fVar2 * fVar4;
  }
  fVar2 = *(float *)(&UNK_41f5ea10 + iVar1 * 4) -
          ((fVar2 * fVar4 - *(float *)(&UNK_41f5ea20 + iVar1 * 4)) - fVar4);
  if ((int)__x < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}



/* FUNCTION cbrtf32 @ 41f35fd0 */

float cbrtf32(float __x)

{
  float fVar1;
  double dVar2;
  float __x_00;
  double dVar3;
  int local_14 [2];
  
  __x_00 = ABS(__x);
  fVar1 = frexpf(__x_00,local_14);
  if ((local_14[0] == 0) && ((3.4028235e+38 < __x_00 || ((__x_00 < 1.1754944e-38 && (__x == 0.0)))))
     ) {
    return __x + __x;
  }
  dVar2 = (double)fVar1;
  fVar1 = (float)((0.6975704602079228 - dVar2 * 0.19150216167871906) * dVar2 + 0.49265962052896956);
  dVar3 = (double)(fVar1 * fVar1 * fVar1);
  fVar1 = (float)((((dVar2 + dVar2 + dVar3) * (double)fVar1) / (dVar3 + dVar3 + dVar2)) *
                 *(double *)(&DAT_41f5ea40 + (local_14[0] % 3) * 8));
  if (__x <= 0.0) {
    fVar1 = -fVar1;
  }
  fVar1 = ldexpf(fVar1,local_14[0] / 3);
  return fVar1;
}



/* FUNCTION ceilf32 @ 41f360fc */

float ceilf32(float __x)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      if ((int)__x < 0) {
        return -0.0;
      }
      if (__x == 0.0) {
        return 0.0;
      }
      __x = 1.0;
    }
    else {
      uVar1 = 0x7fffff >> (uVar2 & 0xff);
      if (((uint)__x & uVar1) != 0) {
        if (0 < (int)__x) {
          __x = (float)((int)__x + (0x800000 >> (uVar2 & 0xff)));
        }
        return (float)((uint)__x & ~uVar1);
      }
    }
  }
  else if (uVar2 == 0x80) {
    return __x + __x;
  }
  return __x;
}



/* FUNCTION cosf32 @ 41f36160 */

float cosf32(float __x)

{
  longlong lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar7 = (double)__x;
  uVar3 = (uint)ABS(__x) >> 0x14;
  if (uVar3 < 0x3f4) {
    dVar7 = dVar7 * dVar7;
    if (uVar3 < 0x398) {
      return 1.0;
    }
    return (float)(dVar7 * -0.49999999725108224 + 1.0 + dVar7 * dVar7 * 0.041666623324344516 +
                  (dVar7 * 2.4390450703564542e-05 + -0.001388676379437604) * dVar7 * dVar7 * dVar7);
  }
  if (uVar3 < 0x42f) {
    puVar2 = &DAT_41f63e40;
    uVar3 = (int)(longlong)(dVar7 * 10680707.430881744) + 0x800000 >> 0x18;
    if ((int)(uVar3 << 0x1e) < 0) {
      puVar2 = &UNK_41f63eb0;
    }
    dVar8 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = dVar7 - dVar8 * 1.5707963267948966;
    dVar8 = dVar7 * dVar7;
    if ((int)(uVar3 << 0x1f) < 0) {
      dVar10 = dVar7 * *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8) * dVar8;
      return (float)(dVar7 * *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8) +
                     dVar10 * *(double *)(puVar2 + 0x58) +
                    (*(double *)(puVar2 + 0x60) + dVar8 * *(double *)(puVar2 + 0x68)) *
                    dVar8 * dVar10);
    }
    dVar9 = dVar8 * dVar8;
    dVar13 = *(double *)(puVar2 + 0x38);
    dVar7 = *(double *)(puVar2 + 0x30);
    dVar11 = *(double *)(puVar2 + 0x40);
    dVar12 = *(double *)(puVar2 + 0x50);
    dVar10 = *(double *)(puVar2 + 0x48);
  }
  else {
    if (0x7f7 < uVar3) {
      fVar6 = (float)FUN_41f40280();
      return fVar6;
    }
    uVar3 = ((uint)__x & 0x3fffffff) >> 0x1a;
    iVar4 = uVar3 * 4;
    uVar5 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)__x & 0x3ffffff) >> 0x17);
    lVar1 = (ulonglong)*(uint *)(&DAT_41f63df0 + iVar4) * (ulonglong)uVar5 +
            CONCAT44(*(int *)(&DAT_41f63de0 + uVar3 * 4) * uVar5,
                     (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_41f63e00 + iVar4) >> 0x20));
    iVar4 = (int)((ulonglong)lVar1 >> 0x20);
    uVar3 = iVar4 + 0x20000000;
    uVar5 = uVar3 >> 0x1e;
    dVar7 = (double)FUN_41f40d4c((int)lVar1,iVar4 - (uVar3 & 0xc0000000));
    uVar3 = uVar5 - ((int)__x >> 0x1f);
    dVar7 = dVar7 * 3.4061215800865545e-19;
    if ((int)(uVar3 * 0x40000000) < 0) {
      puVar2 = &UNK_41f63eb0;
    }
    else {
      puVar2 = &DAT_41f63e40;
    }
    dVar8 = dVar7 * dVar7;
    if ((int)(uVar5 << 0x1f) < 0) {
      dVar10 = dVar7 * *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8) * dVar8;
      return (float)(dVar7 * *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8) +
                     dVar10 * *(double *)(puVar2 + 0x58) +
                    (*(double *)(puVar2 + 0x60) + dVar8 * *(double *)(puVar2 + 0x68)) *
                    dVar8 * dVar10);
    }
    dVar9 = dVar8 * dVar8;
    dVar13 = *(double *)(puVar2 + 0x38);
    dVar7 = *(double *)(puVar2 + 0x30);
    dVar11 = *(double *)(puVar2 + 0x40);
    dVar12 = *(double *)(puVar2 + 0x50);
    dVar10 = *(double *)(puVar2 + 0x48);
  }
  return (float)(dVar7 + dVar8 * dVar13 + dVar9 * dVar11 + (dVar10 + dVar8 * dVar12) * dVar8 * dVar9
                );
}



/* FUNCTION erff @ 41f3636c */

float erff(float param_1)

{
  float fVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float extraout_s15;
  ulonglong uVar13;
  float fVar14;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x7f800000) {
    if ((uint)fVar1 < 0x3f580000) {
      if (0x317fffff < (uint)fVar1) {
        fVar1 = param_1 * param_1;
        return param_1 + (((((fVar1 * -2.3763017e-05 - 0.0057702702) * fVar1 - 0.02848175) * fVar1 -
                           0.3250421) * fVar1 + 0.12837917) /
                         (((((fVar1 * -3.9602282e-06 + 0.00013249474) * fVar1 + 0.005081306) * fVar1
                           + 0.06502225) * fVar1 + 0.3979172) * fVar1 + 1.0)) * param_1;
      }
      if (((uint)param_1 & 0x7c000000) != 0) {
        return param_1 + param_1 * 0.12837917;
      }
      fVar2 = (param_1 * 2.0540667 + param_1 * 16.0) * 0.0625;
    }
    else {
      if ((uint)fVar1 < 0x3fa00000) {
        fVar1 = ABS(param_1) - 1.0;
        fVar2 = (((((fVar1 * -0.0021663755 + 0.035478305) * fVar1 - 0.110894695) * fVar1 +
                  0.31834662) * fVar1 - 0.37220788) * fVar1 + 0.4148561) * fVar1 - 0.0023621186;
        fVar1 = (((((fVar1 * 0.0119845 + 0.013637084) * fVar1 + 0.12617122) * fVar1 + 0.071828656) *
                  fVar1 + 0.54039794) * fVar1 + 0.10642088) * fVar1 + 1.0;
        if ((int)param_1 < 0) {
          fVar1 = -0.8450629 - fVar2 / fVar1;
        }
        else {
          fVar1 = fVar2 / fVar1 + 0.8450629;
        }
        return fVar1;
      }
      if ((uint)fVar1 < 0x40c00000) {
        fVar2 = ABS(param_1);
        fVar12 = 1.0 / (param_1 * param_1);
        if ((uint)fVar1 < 0x4036db6e) {
          fVar5 = 645.38727;
          fVar4 = 162.39667;
          fVar7 = 434.5659;
          fVar6 = 62.37533;
          fVar9 = 137.65776;
          fVar8 = 10.558626;
          fVar11 = 19.651272;
          fVar10 = 0.69385856;
          fVar14 = 0.009864944;
          fVar1 = (fVar12 * -9.814329 - 81.28744) * fVar12 - 184.60509;
          fVar3 = ((fVar12 * -0.060424414 + 6.5702496) * fVar12 + 108.635) * fVar12 + 429.00815;
        }
        else {
          fVar5 = 3199.8582;
          fVar4 = 637.56647;
          fVar7 = 1536.7296;
          fVar6 = 160.63638;
          fVar9 = 325.7925;
          fVar1 = fVar12 * -483.5192 - 1025.0951;
          fVar8 = 17.757956;
          fVar11 = 30.33806;
          fVar10 = 0.79928327;
          fVar14 = 0.009864943;
          fVar3 = (fVar12 * -22.440952 + 474.52853) * fVar12 + 2553.0503;
        }
        uVar13 = CONCAT44((fVar11 + (fVar9 + (fVar7 + (fVar5 + fVar3 * fVar12) * fVar12) * fVar12) *
                                    fVar12) * fVar12 + 1.0,fVar2) & 0xfffffffffffff000;
        fVar5 = (float)uVar13;
        fVar3 = expf32(-(fVar5 * fVar5) + -0.5625);
        fVar12 = expf32((((((fVar1 * fVar12 - fVar4) * fVar12 - fVar6) * fVar12 - fVar8) * fVar12 -
                         fVar10) * fVar12 - fVar14) / (float)(uVar13 >> 0x20) +
                        (fVar5 - fVar2) * (fVar2 + fVar5));
        fVar1 = extraout_s15;
        if ((int)param_1 < 0) {
          fVar1 = 1.0;
        }
        if ((int)param_1 < 0) {
          fVar2 = (fVar3 * fVar12) / fVar2;
        }
        else {
          fVar1 = (fVar3 * fVar12) / fVar2;
          fVar2 = 1.0;
        }
        fVar2 = fVar2 - fVar1;
      }
      else {
        if ((int)param_1 < 0) {
          fVar2 = 1e-30;
          fVar1 = 1.0;
        }
        else {
          fVar2 = 1.0;
          fVar1 = 1e-30;
        }
        fVar2 = fVar2 - fVar1;
      }
    }
  }
  else {
    fVar2 = (float)VectorSignedToFloat(((int)param_1 >> 0x1f) * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = fVar2 + 1.0 / param_1;
  }
  return fVar2;
}



/* FUNCTION erfcf @ 41f36760 */

float erfcf(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;
  
  fVar2 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar2) {
    fVar2 = (float)VectorSignedToFloat(((uint)param_1 >> 0x1f) << 1,(byte)(in_fpscr >> 0x16) & 3);
    return fVar2 + 1.0 / param_1;
  }
  if ((uint)fVar2 < 0x3f580000) {
    if ((uint)fVar2 < 0x32800000) {
      return 1.0 - param_1;
    }
    fVar2 = param_1 * param_1;
    fVar2 = ((((fVar2 * -2.3763017e-05 - 0.0057702702) * fVar2 - 0.02848175) * fVar2 - 0.3250421) *
             fVar2 + 0.12837917) /
            (((((fVar2 * -3.9602282e-06 + 0.00013249474) * fVar2 + 0.005081306) * fVar2 + 0.06502225
              ) * fVar2 + 0.3979172) * fVar2 + 1.0);
    if ((int)param_1 < 0x3e800000) {
      return 1.0 - (param_1 + param_1 * fVar2);
    }
    return 0.5 - ((param_1 - 0.5) + param_1 * fVar2);
  }
  if ((uint)fVar2 < 0x3fa00000) {
    fVar2 = ABS(param_1) - 1.0;
    fVar14 = (((((fVar2 * -0.0021663755 + 0.035478305) * fVar2 - 0.110894695) * fVar2 + 0.31834662)
               * fVar2 - 0.37220788) * fVar2 + 0.4148561) * fVar2 - 0.0023621186;
    fVar2 = (((((fVar2 * 0.0119845 + 0.013637084) * fVar2 + 0.12617122) * fVar2 + 0.071828656) *
              fVar2 + 0.54039794) * fVar2 + 0.10642088) * fVar2 + 1.0;
    if ((int)param_1 < 0) {
      fVar2 = fVar14 / fVar2 + 0.8450629 + 1.0;
    }
    else {
      fVar2 = 0.15493709 - fVar14 / fVar2;
    }
    return fVar2;
  }
  if ((uint)fVar2 < 0x41e00000) {
    fVar14 = ABS(param_1);
    fVar12 = 1.0 / (param_1 * param_1);
    if ((uint)fVar2 < 0x4036db6d) {
      fVar5 = 645.38727;
      fVar4 = 162.39667;
      fVar7 = 434.5659;
      fVar6 = 62.37533;
      fVar9 = 137.65776;
      fVar8 = 10.558626;
      fVar11 = 19.651272;
      fVar10 = 0.69385856;
      fVar15 = 0.009864944;
      fVar2 = (fVar12 * -9.814329 - 81.28744) * fVar12 - 184.60509;
      fVar3 = ((fVar12 * -0.060424414 + 6.5702496) * fVar12 + 108.635) * fVar12 + 429.00815;
    }
    else {
      if (((uint)(0x40bfffff < (uint)fVar2) & (uint)param_1 >> 0x1f) != 0) goto LAB_41f36a78;
      fVar5 = 3199.8582;
      fVar4 = 637.56647;
      fVar7 = 1536.7296;
      fVar2 = fVar12 * -483.5192 - 1025.0951;
      fVar6 = 160.63638;
      fVar9 = 325.7925;
      fVar8 = 17.757956;
      fVar11 = 30.33806;
      fVar10 = 0.79928327;
      fVar3 = (fVar12 * -22.440952 + 474.52853) * fVar12 + 2553.0503;
      fVar15 = 0.009864943;
    }
    uVar13 = CONCAT44((fVar11 + (fVar9 + (fVar7 + (fVar5 + fVar3 * fVar12) * fVar12) * fVar12) *
                                fVar12) * fVar12 + 1.0,fVar14) & 0xffffffffffffe000;
    fVar5 = (float)uVar13;
    fVar3 = expf32(-(fVar5 * fVar5) + -0.5625);
    fVar2 = expf32((((((fVar2 * fVar12 - fVar4) * fVar12 - fVar6) * fVar12 - fVar8) * fVar12 -
                    fVar10) * fVar12 - fVar15) / (float)(uVar13 >> 0x20) +
                   (fVar5 - fVar14) * (fVar14 + fVar5));
    if ((int)param_1 < 1) {
      fVar14 = 2.0 - (fVar3 * fVar2) / fVar14;
    }
    else {
      fVar14 = (fVar3 * fVar2) / fVar14;
      if (fVar14 == 0.0) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
      }
    }
  }
  else {
    if (0 < (int)param_1) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return 0.0;
    }
LAB_41f36a78:
    fVar14 = 2.0;
  }
  return fVar14;
}



/* FUNCTION expm1f32 @ 41f36b7c */

float expm1f32(float __x)

{
  byte bVar1;
  undefined4 *puVar2;
  float fVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar4;
  float in_s15;
  uint uVar5;
  float fVar6;
  
  fVar3 = ABS(__x);
  if ((uint)fVar3 < 0x4195b844) {
    if ((uint)fVar3 < 0x3eb17219) {
      if ((uint)fVar3 < 0x33000000) {
        return __x - ((__x + 1e+30) - (__x + 1e+30));
      }
      uVar5 = 0;
      goto LAB_41f36bee;
    }
    if (0x3f851591 < (uint)fVar3) {
      if ((int)__x < 0) {
        fVar3 = -0.5;
      }
      else {
        fVar3 = 0.5;
      }
      goto LAB_41f36bb0;
    }
    if ((int)__x < 0) {
      uVar5 = 0xffffffff;
      fVar6 = -9.058001e-06;
      fVar3 = __x + 0.6931381;
    }
    else {
      uVar5 = 1;
      fVar6 = 9.058001e-06;
      fVar3 = __x - 0.6931381;
    }
  }
  else {
    if (0x42b17217 < (uint)fVar3) {
      if (0x7f800000 < (uint)fVar3) {
        return __x + __x;
      }
      if (fVar3 == INFINITY) {
        if ((int)__x < 0) {
          return -1.0;
        }
        return __x;
      }
      uVar5 = in_fpscr & 0xfffffff | (uint)(__x < 88.72168) << 0x1f |
              (uint)(__x == 88.72168) << 0x1e;
      in_fpscr = uVar5 | (uint)NAN(__x) << 0x1c;
      bVar1 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        return INFINITY;
      }
    }
    if ((int)__x < 0) {
      return -1.0;
    }
    fVar3 = 0.5;
LAB_41f36bb0:
    uVar5 = (uint)(fVar3 + __x * 1.442695);
    fVar6 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = __x - fVar6 * 0.6931381;
    fVar6 = fVar6 * 9.058001e-06;
  }
  __x = fVar3 - fVar6;
  in_s15 = (fVar3 - __x) - fVar6;
LAB_41f36bee:
  fVar4 = __x * __x * 0.5;
  fVar3 = ((((fVar4 * -2.0109921e-07 + 4.0082177e-06) * fVar4 - 7.9365076e-05) * fVar4 +
           0.0015873016) * fVar4 - 0.033333335) * fVar4 + 1.0;
  fVar6 = 3.0 - __x * 0.5 * fVar3;
  fVar3 = ((fVar3 - fVar6) / (6.0 - __x * fVar6)) * fVar4;
  if (uVar5 == 0) {
    fVar3 = __x - (__x * fVar3 - fVar4);
  }
  else {
    fVar4 = ((fVar3 - in_s15) * __x - in_s15) - fVar4;
    if (uVar5 == 0xffffffff) {
      fVar3 = (__x - fVar4) * 0.5 - 0.5;
    }
    else {
      if (uVar5 == 1) {
        if (__x < -0.25) {
          fVar3 = (fVar4 - (__x + 0.5)) * -2.0;
        }
        else {
          fVar3 = (__x - fVar4) + (__x - fVar4) + 1.0;
        }
        return fVar3;
      }
      if (uVar5 + 1 < 0x3a) {
        if ((int)uVar5 < 0x17) {
          fVar3 = (float)((int)((float)(0x3f800000 - (0x1000000 >> (uVar5 & 0xff))) - (fVar4 - __x))
                         + uVar5 * 0x800000);
        }
        else {
          fVar3 = (float)((int)((__x - (fVar4 + (float)((0x7f - uVar5) * 0x800000))) + 1.0) +
                         uVar5 * 0x800000);
        }
      }
      else {
        fVar3 = (float)((int)(1.0 - (fVar4 - __x)) + uVar5 * 0x800000) - 1.0;
      }
    }
  }
  return fVar3;
}



/* FUNCTION fabsf32 @ 41f36e34 */

float fabsf32(float __x)

{
  return ABS(__x);
}



/* FUNCTION floorf @ 41f36e3c */

float floorf(float __x)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      if ((int)__x < 0) {
        fVar3 = -1.0;
        if (ABS(__x) == 0.0) {
          fVar3 = -0.0;
        }
        return fVar3;
      }
      __x = 0.0;
    }
    else {
      uVar1 = 0x7fffff >> (uVar2 & 0xff);
      if (((uint)__x & uVar1) != 0) {
        if ((int)__x < 0) {
          __x = (float)((int)__x + (0x800000 >> (uVar2 & 0xff)));
        }
        return (float)((uint)__x & ~uVar1);
      }
    }
  }
  else if (uVar2 == 0x80) {
    return __x + __x;
  }
  return __x;
}



/* FUNCTION FUN_41f36ea8 @ 41f36ea8 */

float FUN_41f36ea8(float param_1)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  float in_s12;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((int)param_1 < 0x3ed413d7) {
    fVar6 = ABS(param_1);
    if (0x3f7fffff < (uint)fVar6) {
      if (param_1 == -1.0) {
        fVar6 = -INFINITY;
      }
      else {
        fVar6 = (param_1 - param_1) / (param_1 - param_1);
      }
      return fVar6;
    }
    if ((uint)fVar6 < 0x31000000) {
      if (0x247fffff < (uint)fVar6) {
        param_1 = param_1 - param_1 * param_1 * 0.5;
      }
      return param_1;
    }
    if (0x416a09e0 < (int)param_1 + 0x416a09e0U) {
      iVar1 = 0;
      fVar6 = param_1 * 0.5 * param_1;
      goto LAB_41f36f98;
    }
LAB_41f37038:
    fVar6 = param_1 + 1.0;
    iVar1 = ((int)fVar6 >> 0x17) + -0x7f;
    if (iVar1 < 1) {
      param_1 = param_1 - (fVar6 - 1.0);
    }
    else {
      param_1 = 1.0 - (fVar6 - param_1);
    }
    in_s12 = param_1 / fVar6;
  }
  else {
    if (0x7f7fffff < (int)param_1) {
      return param_1 + param_1;
    }
    if ((int)param_1 < 0x5a000000) goto LAB_41f37038;
    in_s12 = 0.0;
    iVar1 = ((int)param_1 >> 0x17) + -0x7f;
    fVar6 = param_1;
  }
  uVar2 = (uint)fVar6 & 0x7fffff;
  if (uVar2 < 0x3504f7) {
    param_1 = (float)(uVar2 | 0x3f800000);
  }
  else {
    param_1 = (float)(uVar2 | 0x3f000000);
    iVar1 = iVar1 + 1;
    uVar2 = (int)(0x800000 - uVar2) >> 2;
  }
  param_1 = param_1 - 1.0;
  fVar6 = param_1 * 0.5 * param_1;
  if (uVar2 == 0) {
    if (param_1 != 0.0) {
      fVar6 = (1.0 - param_1 * 0.6666667) * fVar6;
      if (iVar1 == 0) {
        return param_1 - fVar6;
      }
      fVar5 = (float)VectorSignedToFloat(iVar1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      return fVar5 * 0.6931381 - ((fVar6 - (in_s12 + fVar5 * 9.058001e-06)) - param_1);
    }
    if (iVar1 == 0) {
      return 0.0;
    }
    fVar6 = (float)VectorSignedToFloat(iVar1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    return in_s12 + fVar6 * 9.058001e-06 + fVar6 * 0.6931381;
  }
LAB_41f36f98:
  fVar5 = param_1 / (param_1 + 2.0);
  fVar3 = fVar5 * fVar5;
  fVar3 = ((((((fVar3 * 0.14798199 + 0.15313838) * fVar3 + 0.18183573) * fVar3 + 0.22222199) * fVar3
            + 0.2857143) * fVar3 + 0.4) * fVar3 + 0.6666667) * fVar3;
  if (iVar1 == 0) {
    return param_1 - (fVar6 - (fVar3 + fVar6) * fVar5);
  }
  fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return fVar4 * 0.6931381 -
         ((fVar6 - (in_s12 + fVar4 * 9.058001e-06 + (fVar3 + fVar6) * fVar5)) - param_1);
}



/* FUNCTION logbf @ 41f370f8 */

float logbf(float __x)

{
  float fVar1;
  int iVar2;
  uint in_fpscr;
  
  fVar1 = ABS(__x);
  if (fVar1 == 0.0) {
    return -1.0 / ABS(__x);
  }
  if (0x7f7fffff < (uint)fVar1) {
    return __x * __x;
  }
  iVar2 = (int)fVar1 >> 0x17;
  if (iVar2 == 0) {
    iVar2 = 9 - LZCOUNT(fVar1);
  }
  fVar1 = (float)VectorSignedToFloat(iVar2 + -0x7f,(byte)(in_fpscr >> 0x16) & 3);
  return fVar1;
}



/* FUNCTION nextafterf @ 41f37144 */

float nextafterf(float __x,float __y)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  fVar1 = ABS(__x);
  fVar4 = fVar1;
  if ((uint)fVar1 < 0x7f800001) {
    fVar4 = ABS(__y);
  }
  if (0x7f800000 < (uint)fVar4) {
    return __x + __y;
  }
  if (__x == __y) {
    return __y;
  }
  if (fVar1 == 0.0) {
    return (float)((uint)__y & 0x80000000 | 1);
  }
  if ((int)__x < 0) {
    fVar4 = (float)((int)__x - (int)__y);
    if ((int)__y >= (int)__x) {
      fVar4 = __y;
    }
    if ((int)fVar4 < 0 == ((int)__y < (int)__x && SBORROW4((int)__x,(int)__y))) {
      fVar4 = (float)((int)__x - 1);
      uVar3 = (uint)fVar4 & 0x7f800000;
      goto LAB_41f37188;
    }
LAB_41f3717c:
    fVar4 = (float)((int)__x + 1);
  }
  else {
    if ((int)__x <= (int)__y) goto LAB_41f3717c;
    fVar4 = (float)((int)__x - 1);
  }
  uVar3 = (uint)fVar4 & 0x7f800000;
  if (uVar3 == 0x7f800000) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
    return fVar4;
  }
LAB_41f37188:
  if (uVar3 < 0x800000) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
  }
  return fVar4;
}



/* FUNCTION nexttowardf @ 41f3720c */

float nexttowardf(float __x,double __y)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar5;
  
  uVar3 = (uint)((ulonglong)__y >> 0x20);
  if (0x7f800000 < (uint)ABS(__x)) {
    return (float)((double)__x + __y);
  }
  uVar2 = uVar3 & 0x7fffffff;
  if ((0x7fefffff < uVar2) && (uVar2 != 0x7ff00000 || SUB84(__y,0) != 0)) {
    return (float)((double)__x + __y);
  }
  dVar5 = (double)__x;
  if (dVar5 == __y) {
    return (float)__y;
  }
  if (ABS(__x) == 0.0) {
    return (float)(uVar3 & 0x80000000 | 1);
  }
  if ((int)__x < 0) {
    if (dVar5 < __y) {
      fVar4 = (float)((int)__x - 1);
      uVar3 = (uint)fVar4 & 0x7f800000;
      goto LAB_41f37278;
    }
LAB_41f3726c:
    fVar4 = (float)((int)__x + 1);
  }
  else {
    if (dVar5 <= __y) goto LAB_41f3726c;
    fVar4 = (float)((int)__x - 1);
  }
  uVar3 = (uint)fVar4 & 0x7f800000;
  if (uVar3 == 0x7f800000) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
    return fVar4;
  }
LAB_41f37278:
  if (uVar3 < 0x800000) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return fVar4;
}



/* FUNCTION rintf @ 41f37324 */

float rintf(float __x)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if (iVar2 < 0x17) {
    iVar1 = (int)__x >> 0x1f;
    if (iVar2 < 0) {
      return (float)((uint)ABS((*(float *)(&DAT_41f5ea58 + iVar1 * -4) + __x) -
                               *(float *)(&DAT_41f5ea58 + iVar1 * -4)) | iVar1 * -0x80000000);
    }
    __x = (*(float *)(&DAT_41f5ea58 + iVar1 * -4) + __x) - *(float *)(&DAT_41f5ea58 + iVar1 * -4);
  }
  else if (iVar2 == 0x80) {
    return __x + __x;
  }
  return __x;
}



/* FUNCTION FUN_41f37388 @ 41f37388 */

float FUN_41f37388(float param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = (uint)ABS(param_1) >> 0x17;
  if (uVar1 == 0) {
    if (ABS(param_1) == 0.0) {
      return param_1;
    }
    param_1 = param_1 * 33554432.0;
    uVar1 = ((uint)ABS(param_1) >> 0x17) - 0x19;
  }
  else if (uVar1 == 0xff) {
    return param_1 + param_1;
  }
  if (param_2 < -50000) {
LAB_41f373f0:
    fVar2 = 1e-30;
    if ((int)param_1 < 0) {
      fVar2 = -1e-30;
    }
    return fVar2 * 1e-30;
  }
  if ((50000 < param_2) || (param_2 = param_2 + uVar1, 0xfe < param_2)) {
    fVar2 = 1e+30;
    if ((int)param_1 < 0) {
      fVar2 = -1e+30;
    }
    return fVar2 * 1e+30;
  }
  if (param_2 < 1) {
    if (param_2 < -0x18) goto LAB_41f373f0;
    fVar2 = (float)((uint)param_1 & 0x807fffff | (param_2 + 0x19) * 0x800000) * 2.9802322e-08;
  }
  else {
    fVar2 = (float)((uint)param_1 & 0x807fffff | param_2 * 0x800000);
  }
  return fVar2;
}



/* FUNCTION sinf32 @ 41f37468 */

float sinf32(float __x)

{
  longlong lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar7 = (double)__x;
  uVar3 = (uint)ABS(__x) >> 0x14;
  if (uVar3 < 0x3f4) {
    dVar8 = dVar7 * dVar7;
    if (0x397 < uVar3) {
      return (float)(dVar7 + dVar7 * dVar8 * -0.16666654943701084 +
                    (dVar8 * -0.00019517298981385725 + 0.008332178146138854) * dVar8 * dVar7 * dVar8
                    );
    }
    if (((uint)__x >> 0x14 & 0x7f8) == 0) {
    }
  }
  else {
    if (uVar3 < 0x42f) {
      puVar2 = &DAT_41f63e40;
      uVar3 = (int)(longlong)(dVar7 * 10680707.430881744) + 0x800000 >> 0x18;
      if ((int)(uVar3 << 0x1e) < 0) {
        puVar2 = &UNK_41f63eb0;
      }
      dVar8 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = dVar7 - dVar8 * 1.5707963267948966;
      dVar8 = dVar7 * dVar7;
      if ((int)(uVar3 << 0x1f) < 0) {
        dVar10 = dVar8 * dVar8;
        dVar11 = *(double *)(puVar2 + 0x38);
        dVar7 = *(double *)(puVar2 + 0x30);
        dVar12 = *(double *)(puVar2 + 0x40);
        dVar13 = *(double *)(puVar2 + 0x50);
        dVar9 = *(double *)(puVar2 + 0x48);
LAB_41f3754c:
        return (float)(dVar7 + dVar8 * dVar11 + dVar10 * dVar12 +
                      (dVar9 + dVar8 * dVar13) * dVar8 * dVar10);
      }
      dVar12 = *(double *)(puVar2 + 0x58);
      dVar10 = *(double *)(puVar2 + 0x68);
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8);
      dVar9 = *(double *)(puVar2 + 0x60);
    }
    else {
      if (0x7f7 < uVar3) {
        fVar6 = (float)FUN_41f40280();
        return fVar6;
      }
      uVar3 = ((uint)__x & 0x3fffffff) >> 0x1a;
      iVar4 = uVar3 * 4;
      uVar5 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)__x & 0x3ffffff) >> 0x17);
      lVar1 = (ulonglong)*(uint *)(&DAT_41f63df0 + iVar4) * (ulonglong)uVar5 +
              CONCAT44(*(int *)(&DAT_41f63de0 + uVar3 * 4) * uVar5,
                       (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_41f63e00 + iVar4) >> 0x20)
                      );
      iVar4 = (int)((ulonglong)lVar1 >> 0x20);
      uVar3 = iVar4 + 0x20000000;
      uVar5 = uVar3 >> 0x1e;
      dVar7 = (double)FUN_41f40d4c((int)lVar1,iVar4 - (uVar3 & 0xc0000000));
      uVar3 = uVar5 - ((int)__x >> 0x1f);
      dVar7 = dVar7 * 3.4061215800865545e-19;
      if ((int)(uVar3 * 0x40000000) < 0) {
        puVar2 = &UNK_41f63eb0;
      }
      else {
        puVar2 = &DAT_41f63e40;
      }
      dVar8 = dVar7 * dVar7;
      if ((int)(uVar5 << 0x1f) < 0) {
        dVar10 = dVar8 * dVar8;
        dVar11 = *(double *)(puVar2 + 0x38);
        dVar7 = *(double *)(puVar2 + 0x30);
        dVar12 = *(double *)(puVar2 + 0x40);
        dVar13 = *(double *)(puVar2 + 0x50);
        dVar9 = *(double *)(puVar2 + 0x48);
        goto LAB_41f3754c;
      }
      dVar12 = *(double *)(puVar2 + 0x58);
      dVar10 = *(double *)(puVar2 + 0x68);
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8);
      dVar9 = *(double *)(puVar2 + 0x60);
    }
    dVar11 = dVar7 * dVar13 * dVar8;
    __x = (float)(dVar7 * dVar13 + dVar11 * dVar12 + (dVar9 + dVar8 * dVar10) * dVar8 * dVar11);
  }
  return __x;
}



/* FUNCTION tanf32 @ 41f37668 */

float tanf32(float __x)

{
  longlong lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar8;
  float fVar9;
  double dVar10;
  
  fVar4 = ABS(__x);
  if ((uint)fVar4 < 0x3f490fdb) {
    iVar2 = 1;
    fVar4 = 0.0;
  }
  else {
    if (0x7f7fffff < (uint)fVar4) {
      if (fVar4 == INFINITY) {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar5 = 0x21;
        return __x - __x;
      }
      return __x - __x;
    }
    if ((uint)ABS(__x) >> 0x14 < 0x42f) {
      uVar7 = (int)(longlong)((double)__x * 10680707.430881744) + 0x800000 >> 0x18;
      dVar10 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = (double)__x - dVar10 * 1.5707963267948966;
    }
    else {
      uVar6 = ((uint)__x & 0x3fffffff) >> 0x1a;
      iVar2 = uVar6 * 4;
      uVar7 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)__x & 0x3ffffff) >> 0x17);
      lVar1 = (ulonglong)*(uint *)(&DAT_41f63df0 + iVar2) * (ulonglong)uVar7 +
              CONCAT44(*(int *)(&DAT_41f63de0 + uVar6 * 4) * uVar7,
                       (int)((ulonglong)uVar7 * (ulonglong)*(uint *)(&DAT_41f63e00 + iVar2) >> 0x20)
                      );
      iVar2 = (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = iVar2 + 0x20000000;
      uVar7 = uVar6 >> 0x1e;
      dVar10 = (double)FUN_41f40d4c((int)lVar1,iVar2 - (uVar6 & 0xc0000000));
      dVar10 = dVar10 * 3.4061215800865545e-19;
      if ((int)__x < 0) {
        dVar10 = -dVar10;
      }
    }
    iVar2 = (uVar7 & 1) * -2 + 1;
    __x = (float)dVar10;
    fVar4 = (float)(dVar10 - (double)__x);
  }
  fVar3 = ABS(__x);
  uVar6 = (int)__x >> 0x1e;
  if ((uint)fVar3 < 0x39000000) {
    if ((int)__x == 0) {
      if (iVar2 == -1 && fVar3 == 0.0) {
        return 1.0 / ABS(__x);
      }
      if (iVar2 != 1) {
        return -1.0 / __x;
      }
      if (1.1754944e-38 <= ABS(__x)) {
        return __x;
      }
      return __x;
    }
  }
  else if (0x3f2ca13f < (uint)fVar3) {
    if ((int)__x < 0) {
      __x = -__x;
      fVar4 = -fVar4;
    }
    __x = (3.7748947e-08 - fVar4) + (0.7853981 - __x);
    in_fpscr = in_fpscr & 0xfffffff;
    if (ABS(__x) < 0.00012207031) {
      fVar3 = (float)VectorSignedToFloat(iVar2 << 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(iVar2 * (1 - (uVar6 & 2)),(byte)(in_fpscr >> 0x16) & 3);
      return fVar4 * (1.0 - fVar3 * __x);
    }
    fVar4 = 0.0;
  }
  fVar8 = __x * __x;
  fVar9 = fVar8 * fVar8;
  fVar8 = fVar4 + (fVar4 + (((((fVar9 * -1.8558638e-05 + 7.8179444e-05) * fVar9 + 0.00058804126) *
                              fVar9 + 0.003592079) * fVar9 + 0.021869488) * fVar9 + 0.13333334 +
                           (((((fVar9 * 2.5907306e-05 + 7.140725e-05) * fVar9 + 0.00024646314) *
                              fVar9 + 0.0014562095) * fVar9 + 0.00886324) * fVar9 + 0.053968254) *
                           fVar8) * __x * fVar8) * fVar8 + __x * fVar8 * 0.33333334;
  fVar4 = __x + fVar8;
  if (0x3f2ca13f < (uint)fVar3) {
    fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(1 - (uVar6 & 2),(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = __x - ((fVar4 * fVar4) / (fVar4 + fVar9) - fVar8);
    return (fVar9 - (fVar4 + fVar4)) * fVar3;
  }
  if (iVar2 == 1) {
    return fVar4;
  }
  fVar3 = (float)((uint)(-1.0 / fVar4) & 0xfffff000);
  return fVar3 + ((float)((uint)fVar4 & 0xfffff000) * fVar3 + 1.0 +
                 (fVar8 - ((float)((uint)fVar4 & 0xfffff000) - __x)) * fVar3) * (-1.0 / fVar4);
}



/* FUNCTION tanhf32 @ 41f37790 */

float tanhf32(float __x)

{
  float fVar1;
  
  fVar1 = ABS(__x);
  if ((uint)fVar1 < 0x7f800000) {
    if (0x41afffff < (uint)fVar1) {
      fVar1 = 1.0;
LAB_41f377d2:
      if ((int)__x < 0) {
        fVar1 = -fVar1;
      }
      return fVar1;
    }
    if (fVar1 != 0.0) {
      if (0x23ffffff < (uint)fVar1) {
        if ((uint)fVar1 < 0x3f800000) {
          fVar1 = expm1f32(ABS(__x) * -2.0);
          fVar1 = -fVar1 / (fVar1 + 2.0);
        }
        else {
          fVar1 = expm1f32(ABS(__x) + ABS(__x));
          fVar1 = 1.0 - 2.0 / (fVar1 + 2.0);
        }
        goto LAB_41f377d2;
      }
      __x = (__x + 1.0) * __x;
    }
  }
  else if ((int)__x < 0) {
    __x = 1.0 / __x - 1.0;
  }
  else {
    __x = 1.0 / __x + 1.0;
  }
  return __x;
}



/* FUNCTION __fpclassifyf @ 41f37864 */

int __fpclassifyf(float __value)

{
  int iVar1;
  float fVar2;
  
  fVar2 = ABS(__value);
  if (fVar2 == 0.0) {
    iVar1 = 2;
  }
  else if (((uint)__value & 0x7f800000) == 0) {
    iVar1 = 3;
  }
  else if ((uint)fVar2 < 0x7f800000) {
    iVar1 = 4;
  }
  else if ((uint)fVar2 < 0x7f800001) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION truncf @ 41f37894 */

float truncf(float __x)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if (0x16 < (int)uVar1) {
    if (uVar1 == 0x80) {
      __x = __x + __x;
    }
    return __x;
  }
  if ((int)uVar1 < 0) {
    fVar2 = (float)((uint)__x & 0x80000000);
  }
  else {
    fVar2 = (float)((uint)__x & ~(0x7fffff >> (uVar1 & 0xff)));
  }
  return fVar2;
}



/* FUNCTION remquof32 @ 41f378d8 */

float remquof32(float __x,float __y,int *__quo)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  
  fVar2 = ABS(__y);
  if (fVar2 == 0.0) {
LAB_41f3798e:
    return (__x * __y) / (__x * __y);
  }
  fVar3 = ABS(__x);
  fVar5 = fVar2;
  if ((uint)fVar2 < 0x7f800001) {
    fVar5 = fVar3;
  }
  if (0x7f7fffff < (uint)fVar5) goto LAB_41f3798e;
  iVar1 = 0;
  uVar4 = ((uint)__x ^ (uint)__y) & 0x80000000;
  if ((uint)fVar2 < 0x7e000000) {
    fVar5 = (float)__fmodf_finite(__x,__y * 8.0);
    if (fVar2 == fVar3) goto LAB_41f37a14;
    fVar5 = ABS(fVar5);
LAB_41f379ba:
    if (fVar5 < ABS(__y) * 4.0) {
      iVar1 = 0;
    }
    else {
      fVar5 = fVar5 - ABS(__y) * 4.0;
      iVar1 = 4;
    }
LAB_41f379d6:
    fVar2 = ABS(__y) + ABS(__y);
    if (fVar2 <= fVar5) {
      fVar5 = fVar5 - fVar2;
      iVar1 = iVar1 + 2;
    }
    if (((uint)__y & 0x7f000000) == 0) goto LAB_41f3793a;
LAB_41f379f0:
    fVar2 = ABS(__y) * 0.5;
    if (fVar5 <= fVar2) goto LAB_41f37960;
    fVar5 = fVar5 - ABS(__y);
    if (fVar5 < fVar2) goto LAB_41f37a10;
  }
  else {
    fVar5 = __x;
    if (fVar2 == fVar3) {
LAB_41f37a14:
      if (uVar4 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = -1;
      }
      *__quo = iVar1;
      return fVar5 * 0.0;
    }
    fVar5 = ABS(__x);
    if ((uint)fVar2 < 0x7e800000) goto LAB_41f379ba;
    if ((uint)fVar2 < 0x7f000000) goto LAB_41f379d6;
    if (((uint)__y & 0x7f000000) != 0) goto LAB_41f379f0;
LAB_41f3793a:
    fVar2 = ABS(__y);
    if (fVar5 + fVar5 <= fVar2) goto LAB_41f37960;
    fVar5 = fVar5 - fVar2;
    if (fVar5 + fVar5 < fVar2) {
LAB_41f37a10:
      iVar1 = iVar1 + 1;
      goto LAB_41f37960;
    }
  }
  fVar5 = fVar5 - ABS(__y);
  iVar1 = iVar1 + 2;
LAB_41f37960:
  if (uVar4 != 0) {
    iVar1 = -iVar1;
  }
  *__quo = iVar1;
  if (fVar5 == 0.0) {
    fVar5 = 0.0;
  }
  if ((int)__x < 0) {
    return -fVar5;
  }
  return fVar5;
}



/* FUNCTION log2f32 @ 41f37a30 */

float log2f32(float __x)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  double dVar5;
  
  if (__x == 1.0) {
    return 0.0;
  }
  if (0x7effffff < (int)__x - 0x800000U) {
    if ((int)__x << 1 == 0) {
      fVar3 = (float)FUN_41f4025c(1);
      return fVar3;
    }
    if (__x == INFINITY) {
      return INFINITY;
    }
    if (0xfeffffff < (uint)((int)__x << 1) || (int)__x < 0) {
      fVar3 = (float)FUN_41f40280();
      return fVar3;
    }
    __x = (float)((int)(__x * 8388608.0) + -0xb800000);
  }
  uVar2 = (int)__x + 0xc0cd0000;
  iVar1 = ((uVar2 & 0x7fffff) >> 0x13) * 0x10;
  dVar5 = (double)(float)((int)__x - (uVar2 & 0xff800000)) * *(double *)(&DAT_41f63b98 + iVar1) -
          1.0;
  dVar4 = (double)VectorSignedToFloat((int)uVar2 >> 0x17,(byte)(in_fpscr >> 0x16) & 3);
  return (float)(dVar4 + *(double *)(&DAT_41f63ba0 + iVar1) + dVar5 * 1.4426950186867042 +
                (dVar5 * 0.4811247078767291 + -0.7213476299867769 +
                dVar5 * dVar5 * -0.36051725506874704) * dVar5 * dVar5);
}



/* FUNCTION roundf @ 41f37b0c */

float roundf(float __x)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      fVar3 = (float)((uint)__x & 0x80000000);
      if ((uint)ABS(__x) >> 0x17 == 0x7e) {
        fVar3 = (float)((uint)fVar3 | 0x3f800000);
      }
      return fVar3;
    }
    uVar1 = 0x7fffff >> (uVar2 & 0xff);
    if (((uint)__x & uVar1) != 0) {
      __x = (float)((0x400000 >> (uVar2 & 0xff)) + (int)__x & ~uVar1);
    }
  }
  else if (uVar2 == 0x80) {
    return __x + __x;
  }
  return __x;
}



/* FUNCTION nearbyintf @ 41f37b60 */

float nearbyintf(float __x)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if (0x16 < iVar2) {
    if (iVar2 == 0x80) {
      return __x + __x;
    }
    return __x;
  }
  iVar1 = (int)__x >> 0x1f;
  if (iVar2 < 0) {
    return (float)((uint)ABS((*(float *)(&DAT_41f5ea60 + iVar1 * -4) + __x) -
                             *(float *)(&DAT_41f5ea60 + iVar1 * -4)) | iVar1 * -0x80000000);
  }
  return (*(float *)(&DAT_41f5ea60 + iVar1 * -4) + __x) - *(float *)(&DAT_41f5ea60 + iVar1 * -4);
}



/* FUNCTION sincosf32 @ 41f37c28 */

void sincosf32(float __x,float *__sinx,float *__cosx)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  float *pfVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar8 = (double)__x;
  uVar4 = (uint)ABS(__x) >> 0x14;
  if (uVar4 < 0x3f4) {
    dVar9 = dVar8 * dVar8;
    if (uVar4 < 0x398) {
      *__sinx = __x;
      *__cosx = 1.0;
    }
    else {
      *__sinx = (float)(dVar8 + dVar8 * dVar9 * -0.16666654943701084 +
                       (dVar9 * -0.00019517298981385725 + 0.008332178146138854) *
                       dVar9 * dVar8 * dVar9);
      *__cosx = (float)(dVar9 * -0.49999999725108224 + 1.0 + dVar9 * dVar9 * 0.041666623324344516 +
                       dVar9 * dVar9 * dVar9 *
                       (dVar9 * 2.4390450703564542e-05 + -0.001388676379437604));
    }
  }
  else {
    if (uVar4 < 0x42f) {
      puVar6 = &DAT_41f63e40;
      uVar4 = (int)(longlong)(dVar8 * 10680707.430881744) + 0x800000 >> 0x18;
      dVar9 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      if ((int)(uVar4 << 0x1e) < 0) {
        puVar6 = &UNK_41f63eb0;
      }
      dVar10 = *(double *)(puVar6 + 0x38);
      if ((uVar4 & 1) == 0) {
        pfVar7 = __cosx;
      }
      else {
        pfVar7 = __sinx;
        __sinx = __cosx;
      }
      dVar8 = dVar8 - dVar9 * 1.5707963267948966;
      dVar11 = *(double *)(puVar6 + 0x30);
      dVar15 = *(double *)(puVar6 + 0x40);
      dVar14 = *(double *)(puVar6 + 0x50);
      dVar12 = *(double *)(puVar6 + 0x48);
      dVar9 = dVar8 * dVar8;
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 * dVar9;
      *__sinx = (float)(*(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 +
                        dVar13 * *(double *)(puVar6 + 0x58) +
                       dVar9 * dVar13 *
                       (*(double *)(puVar6 + 0x60) + dVar9 * *(double *)(puVar6 + 0x68)));
      *pfVar7 = (float)(dVar11 + dVar9 * dVar10 + dVar9 * dVar9 * dVar15 +
                       dVar9 * dVar9 * dVar9 * (dVar12 + dVar9 * dVar14));
      return;
    }
    if (uVar4 < 0x7f8) {
      uVar4 = ((uint)__x & 0x3fffffff) >> 0x1a;
      iVar3 = uVar4 * 4;
      uVar5 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)__x & 0x3ffffff) >> 0x17);
      lVar1 = (ulonglong)*(uint *)(&DAT_41f63df0 + iVar3) * (ulonglong)uVar5 +
              CONCAT44(*(int *)(&DAT_41f63de0 + uVar4 * 4) * uVar5,
                       (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_41f63e00 + iVar3) >> 0x20)
                      );
      uVar2 = (undefined4)lVar1;
      iVar3 = (int)((ulonglong)lVar1 >> 0x20);
      uVar4 = iVar3 + 0x20000000;
      uVar5 = uVar4 >> 0x1e;
      dVar8 = (double)FUN_41f40d4c(uVar2,iVar3 - (uVar4 & 0xc0000000),uVar2);
      uVar4 = uVar5 - ((int)__x >> 0x1f);
      if ((int)(uVar4 * 0x40000000) < 0) {
        puVar6 = &UNK_41f63eb0;
      }
      else {
        puVar6 = &DAT_41f63e40;
      }
      dVar9 = *(double *)(puVar6 + 0x38);
      if ((uVar5 & 1) == 0) {
        pfVar7 = __cosx;
      }
      else {
        pfVar7 = __sinx;
        __sinx = __cosx;
      }
      dVar11 = *(double *)(puVar6 + 0x30);
      dVar15 = *(double *)(puVar6 + 0x40);
      dVar14 = *(double *)(puVar6 + 0x50);
      dVar12 = *(double *)(puVar6 + 0x48);
      dVar8 = dVar8 * 3.4061215800865545e-19;
      dVar10 = dVar8 * dVar8;
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 * dVar10;
      *__sinx = (float)(*(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 +
                        dVar13 * *(double *)(puVar6 + 0x58) +
                       dVar10 * dVar13 *
                       (*(double *)(puVar6 + 0x60) + dVar10 * *(double *)(puVar6 + 0x68)));
      *pfVar7 = (float)(dVar11 + dVar10 * dVar9 + dVar10 * dVar10 * dVar15 +
                       dVar10 * dVar10 * dVar10 * (dVar12 + dVar10 * dVar14));
      return;
    }
    *__cosx = __x - __x;
    *__sinx = __x - __x;
    FUN_41f40280(__x + __x);
  }
  return;
}



/* FUNCTION fmaf @ 41f37ed0 */

/* WARNING: Removing unreachable block (ram,0x41f37f7a) */

float fmaf(float __x,float __y,float __z)

{
  float fVar1;
  
  fVar1 = __x * __y;
  if (-__z == fVar1) {
    return fVar1 + __z;
  }
  return __z + fVar1;
}



/* FUNCTION lrintf @ 41f37f88 */

long lrintf(float __x)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if (0x1e < iVar2) {
    return (int)__x;
  }
  if (iVar2 < 0x17) {
    fVar3 = (*(float *)(&DAT_41f5ea68 + ((int)__x >> 0x1f) * -4) + __x) -
            *(float *)(&DAT_41f5ea68 + ((int)__x >> 0x1f) * -4);
    iVar2 = ((uint)ABS(fVar3) >> 0x17) - 0x7f;
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = ((uint)fVar3 & 0x7fffff | 0x800000) >> (0x17U - iVar2 & 0xff);
    }
  }
  else {
    uVar1 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)ABS(__x) >> 0x17) - 0x96 & 0xff);
  }
  if ((int)__x < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}



/* FUNCTION llrintf32 @ 41f38010 */

longlong llrintf32(float __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  uVar2 = (uint)ABS(__x) >> 0x17;
  if ((int)(uVar2 - 0x7f) < 0x3f) {
    if ((int)(uVar2 - 0x7f) < 0x17) {
      fVar5 = (*(float *)(&DAT_41f5ea70 + ((int)__x >> 0x1f) * -4) + __x) -
              *(float *)(&DAT_41f5ea70 + ((int)__x >> 0x1f) * -4);
      iVar4 = ((uint)ABS(fVar5) >> 0x17) - 0x7f;
      if (iVar4 < 0) {
        uVar1 = 0;
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        uVar1 = ((uint)fVar5 & 0x7fffff | 0x800000) >> (0x17U - iVar4 & 0xff);
      }
    }
    else {
      uVar3 = uVar2 - 0x96;
      uVar1 = (uint)__x & 0x7fffff | 0x800000;
      uVar2 = 0 << (uVar3 & 0xff) | uVar1 << (uVar2 - 0xb6 & 0xff) | uVar1 >> (0x20 - uVar3 & 0xff);
      uVar1 = uVar1 << (uVar3 & 0xff);
    }
    if ((int)__x < 0) {
      return CONCAT44(-uVar2 - (uint)(uVar1 != 0),-uVar1);
    }
  }
  else {
    if (__x != -9.223372e+18) {
      feraiseexcept(1);
      uVar1 = 0xffffffff;
      uVar2 = 0x7fffffff;
      if (-1 < (int)__x) goto LAB_41f38076;
    }
    uVar1 = 0;
    uVar2 = 0x80000000;
  }
LAB_41f38076:
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION lroundf @ 41f380d4 */

long lroundf(float __x)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)ABS(__x) >> 0x17;
  uVar4 = uVar2 - 0x7f;
  if ((int)__x < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  if (0x1e < (int)uVar4) {
    return (int)__x;
  }
  if ((int)uVar4 < 0) {
    if (uVar2 != 0x7e) {
      iVar1 = 0;
    }
    return iVar1;
  }
  uVar3 = (uint)__x & 0x7fffff | 0x800000;
  if ((int)uVar4 < 0x17) {
    uVar3 = uVar3 + (0x400000 >> (uVar4 & 0xff)) >> (0x17 - uVar4 & 0xff);
  }
  else {
    uVar3 = uVar3 << (uVar2 - 0x96 & 0xff);
  }
  return uVar3 * iVar1;
}



/* FUNCTION llroundf @ 41f3813c */

longlong llroundf(float __x)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = (uint)ABS(__x) >> 0x17;
  uVar3 = uVar6 - 0x7f;
  if ((int)__x < 0) {
    if ((int)uVar3 < 0x3f) {
      uVar1 = 0xffffffff;
      goto joined_r0x41f381ce;
    }
    if (__x != -9.223372e+18) {
      feraiseexcept(1);
    }
  }
  else {
    if ((int)uVar3 < 0x3f) {
      uVar1 = 1;
joined_r0x41f381ce:
      if ((int)uVar3 < 0) {
        if (uVar6 != 0x7e) {
          uVar1 = 0;
        }
        return (longlong)(int)uVar1;
      }
      uVar5 = (uint)__x & 0x7fffff | 0x800000;
      if ((int)uVar3 < 0x17) {
        uVar5 = uVar5 + (0x400000 >> (uVar3 & 0xff)) >> (0x17 - uVar3 & 0xff);
        uVar3 = 0;
      }
      else {
        uVar7 = uVar6 - 0x96;
        uVar3 = 0 << (uVar7 & 0xff) | uVar5 << (uVar6 - 0xb6 & 0xff) |
                uVar5 >> (0x20 - uVar7 & 0xff);
        uVar5 = uVar5 << (uVar7 & 0xff);
      }
      return CONCAT44((int)((ulonglong)uVar1 * (ulonglong)uVar5 >> 0x20) +
                      uVar5 * ((int)uVar1 >> 0x1f) + uVar1 * uVar3,
                      (int)((ulonglong)uVar1 * (ulonglong)uVar5));
    }
    if (__x != -9.223372e+18) {
      feraiseexcept(1);
      uVar2 = 0xffffffff;
      uVar4 = 0x7fffffff;
      goto LAB_41f381aa;
    }
  }
  uVar2 = 0;
  uVar4 = 0x80000000;
LAB_41f381aa:
  return CONCAT44(uVar4,uVar2);
}



/* FUNCTION __exp10f_finite @ 41f38218 */

float __exp10f_finite(float param_1)

{
  double dVar1;
  
  dVar1 = expf64((double)param_1 * 2.302585092994046);
  return (float)dVar1;
}



/* FUNCTION __issignalingf @ 41f38238 */

bool __issignalingf(uint param_1)

{
  return 0x7fc00000 < ((param_1 ^ 0x400000) & 0x7fffffff);
}



/* FUNCTION finitef @ 41f3828c */

int finitef(float __value)

{
  return ((uint)__value & 0x7f800000) + 0x80800000 >> 0x1f;
}



/* FUNCTION copysignf32 @ 41f3829c */

float copysignf32(float __x,float __y)

{
  return (float)((uint)ABS(__x) | (uint)__y & 0x80000000);
}



/* FUNCTION modff @ 41f382b4 */

float modff(float __x,float *__iptr)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      *__iptr = (float)((uint)__x & 0x80000000);
      return __x;
    }
    uVar2 = 0x7fffff >> (uVar2 & 0xff);
    if (((uint)__x & uVar2) == 0) {
      *__iptr = __x;
      fVar1 = (float)((uint)__x & 0x80000000);
    }
    else {
      fVar1 = (float)((uint)__x & ~uVar2);
      *__iptr = fVar1;
      fVar1 = __x - fVar1;
    }
    return fVar1;
  }
  *__iptr = __x * 1.0;
  if ((uVar2 == 0x80) && (((uint)__x & 0x7fffff) != 0)) {
    return __x * 1.0;
  }
  return (float)((uint)__x & 0x80000000);
}



/* FUNCTION FUN_41f3832c @ 41f3832c */

float FUN_41f3832c(float param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = (uint)ABS(param_1) >> 0x17;
  if (uVar1 == 0) {
    if (ABS(param_1) == 0.0) {
      return param_1;
    }
    param_1 = param_1 * 33554432.0;
    uVar1 = ((uint)ABS(param_1) >> 0x17) - 0x19;
  }
  else if (uVar1 == 0xff) {
    return param_1 + param_1;
  }
  if (param_2 < -50000) {
LAB_41f38394:
    fVar2 = 1e-30;
    if ((int)param_1 < 0) {
      fVar2 = -1e-30;
    }
    return fVar2 * 1e-30;
  }
  if ((50000 < param_2) || (param_2 = param_2 + uVar1, 0xfe < param_2)) {
    fVar2 = 1e+30;
    if ((int)param_1 < 0) {
      fVar2 = -1e+30;
    }
    return fVar2 * 1e+30;
  }
  if (param_2 < 1) {
    if (param_2 < -0x18) goto LAB_41f38394;
    fVar2 = (float)((uint)param_1 & 0x807fffff | (param_2 + 0x19) * 0x800000) * 2.9802322e-08;
  }
  else {
    fVar2 = (float)((uint)param_1 & 0x807fffff | param_2 * 0x800000);
  }
  return fVar2;
}



/* FUNCTION frexpf @ 41f38408 */

float frexpf(float __x,int *__exponent)

{
  float fVar1;
  int iVar2;
  float fVar3;
  
  *__exponent = 0;
  fVar3 = ABS(__x);
  fVar1 = fVar3;
  if (fVar3 != 0.0) {
    fVar1 = (float)((int)fVar3 + 0x80800000);
  }
  if ((int)fVar1 < 0 == (fVar3 != 0.0 && SBORROW4((int)fVar3,0x7f800000))) {
    return __x + __x;
  }
  iVar2 = 0;
  if (((uint)__x & 0x7f800000) == 0) {
    iVar2 = -0x19;
    __x = __x * 33554432.0;
    fVar3 = ABS(__x);
  }
  *__exponent = ((int)fVar3 >> 0x17) + -0x7e + iVar2;
  return (float)((uint)__x & 0x807fffff | 0x3f000000);
}



/* FUNCTION __signbitf @ 41f38460 */

int __signbitf(float __value)

{
  return (uint)__value & 0x80000000;
}



/* FUNCTION ldexpf @ 41f38470 */

float ldexpf(float __x,int __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  if ((3.4028235e+38 < ABS(__x)) || (__x == 0.0)) {
    fVar2 = __x + __x;
  }
  else {
    fVar2 = (float)FUN_41f3832c(__n);
    if ((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return fVar2;
    }
  }
  return fVar2;
}



/* FUNCTION FUN_41f384dc @ 41f384dc */

float FUN_41f384dc(void)

{
  undefined8 in_d0;
  float fVar1;
  
  fVar1 = (float)((ulonglong)in_d0 >> 0x20);
  return fVar1 * fVar1 + ((float)in_d0 - 1.0) * ((float)in_d0 + 1.0);
}



/* FUNCTION FUN_41f38500 @ 41f38500 */

void FUN_41f38500(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined8 in_d0;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = (double)(float)in_d0 + (double)(float)((ulonglong)in_d0 >> 0x20);
  dVar5 = dVar3;
  if (1 < param_1) {
    iVar1 = 1;
    do {
      iVar2 = iVar1 + 1;
      dVar4 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = dVar5 * (dVar4 + dVar3);
      iVar1 = iVar2;
    } while (param_1 != iVar2);
  }
  *param_2 = (float)((dVar5 - (double)(float)dVar5) / (double)(float)dVar5);
  return;
}



/* FUNCTION FUN_41f3854c @ 41f3854c */

void FUN_41f3854c(float param_1)

{
  if (param_1 <= 0.25) {
    sinf32(param_1 * 3.1415927);
    return;
  }
  cosf32((0.5 - param_1) * 3.1415927);
  return;
}



/* FUNCTION FUN_41f38580 @ 41f38580 */

void FUN_41f38580(float param_1)

{
  if (param_1 <= 0.25) {
    cosf32(param_1 * 3.1415927);
    return;
  }
  sinf32((0.5 - param_1) * 3.1415927);
  return;
}



/* FUNCTION nextupf32 @ 41f3888c */

float nextupf32(float param_1)

{
  if (ABS(param_1) == 0.0) {
    return 1.4013e-45;
  }
  if (0x7f800000 < (uint)ABS(param_1)) {
    return param_1 + param_1;
  }
  if ((int)param_1 < 0) {
    param_1 = (float)((int)param_1 + -1);
  }
  else {
    if (3.4028235e+38 < ABS(param_1)) {
      return param_1;
    }
    param_1 = (float)((int)param_1 + 1);
  }
  return param_1;
}



/* FUNCTION totalorderf32 @ 41f388ec */

bool totalorderf32(uint param_1,uint param_2)

{
  return (int)(param_1 ^ (uint)((int)param_1 >> 0x1f) >> 1) <=
         (int)(param_2 ^ (uint)((int)param_2 >> 0x1f) >> 1);
}



/* FUNCTION totalordermagf @ 41f38914 */

bool totalordermagf(uint param_1,uint param_2)

{
  return (param_1 & 0x7fffffff) <= (param_2 & 0x7fffffff);
}



/* FUNCTION getpayloadf32 @ 41f38930 */

undefined4 getpayloadf32(uint *param_1)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = VectorSignedToFloat(*param_1 & 0x3fffff,(byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}



/* FUNCTION setpayloadf32 @ 41f38940 */

undefined4 setpayloadf32(uint param_1,uint *param_2)

{
  uint uVar1;
  
  if (((0x4a7fffff < param_1) || (param_1 != 0 && param_1 >> 0x17 < 0x7f)) ||
     (uVar1 = 0x96 - (param_1 >> 0x17), (param_1 & ~(-1 << (uVar1 & 0xff))) != 0)) {
    *param_2 = 0;
    return 1;
  }
  if (param_1 == 0) {
    uVar1 = 0x7fc00000;
  }
  else {
    uVar1 = (param_1 & 0x7fffff | 0x800000) >> (uVar1 & 0xff) | 0x7fc00000;
  }
  *param_2 = uVar1;
  return 0;
}



/* FUNCTION setpayloadsigf32 @ 41f389a0 */

undefined4 setpayloadsigf32(uint param_1,uint *param_2)

{
  uint uVar1;
  
  if ((0x15 < (param_1 >> 0x17) - 0x7f) ||
     (uVar1 = 0x96 - (param_1 >> 0x17), (param_1 & ~(-1 << (uVar1 & 0xff))) != 0)) {
    *param_2 = 0;
    return 1;
  }
  if (param_1 == 0) {
    uVar1 = 0x7f800000;
  }
  else {
    uVar1 = (param_1 & 0x7fffff | 0x800000) >> (uVar1 & 0xff) | 0x7f800000;
  }
  *param_2 = uVar1;
  return 0;
}



/* FUNCTION roundevenf32 @ 41f389ec */

float roundevenf32(float param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  
  uVar1 = (uint)ABS(param_1) >> 0x17;
  fVar2 = ABS(param_1);
  if (uVar1 < 0x96) {
    if (0x7e < uVar1) {
      iVar3 = 1 << (0x95 - uVar1 & 0xff);
      uVar1 = 1 << (0x96 - uVar1 & 0xff);
      if (((iVar3 - 1U | uVar1) & (uint)param_1) != 0) {
        param_1 = (float)((int)param_1 + iVar3);
      }
      return (float)(-uVar1 & (uint)param_1);
    }
    param_1 = (float)((uint)param_1 & 0x80000000);
    if (0x3f000000 < (uint)fVar2 && uVar1 == 0x7e) {
      return (float)((uint)param_1 | 0x3f800000);
    }
  }
  else if (uVar1 == 0xff) {
    return param_1 + param_1;
  }
  return param_1;
}



/* FUNCTION fromfpf @ 41f38a60 */

undefined8 fromfpf(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_3 == 0) {
    feraiseexcept(1);
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x21;
    return 0;
  }
  if ((param_1 & 0x7fffffff) == 0) {
    return 0;
  }
  uVar1 = (param_1 & 0x7fffffff) >> 0x17;
  uVar8 = uVar1 - 0x7f;
  if (0x3f < param_3) {
    param_3 = 0x40;
  }
  if ((int)param_1 < 0) {
    uVar7 = param_3 - 1;
    if ((int)uVar7 < (int)uVar8) {
      feraiseexcept(1);
      uVar6 = -1 << (uVar7 & 0xff) | -1 << (param_3 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar7 & 0xff);
      uVar2 = -1 << (uVar7 & 0xff);
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar5 = 0x21;
      goto LAB_41f38b1a;
    }
  }
  else {
    uVar7 = param_3 - 2;
    if ((int)uVar7 < (int)uVar8) {
      feraiseexcept(1);
      uVar1 = param_3 - 1;
      iVar3 = 1 << (uVar1 & 0xff);
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = iVar3 - 1;
      uVar6 = ((0 << (uVar1 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) -
              1) + (uint)(iVar3 != 0);
      *puVar5 = 0x21;
      goto LAB_41f38b1a;
    }
  }
  uVar4 = param_1 & 0x7fffff | 0x800000;
  if ((int)uVar8 < 0x17) {
    if ((int)uVar8 < -1) {
      uVar2 = 0;
      uVar6 = 0;
      bVar11 = true;
      goto LAB_41f38ace;
    }
    uVar6 = 1 << (0x16 - uVar8 & 0xff);
    uVar10 = uVar4 & uVar6;
    uVar2 = uVar4 >> (0x17 - uVar8 & 0xff);
    uVar9 = (uint)(uVar10 != 0);
    uVar4 = uVar6 - 1 & uVar4;
    bVar11 = uVar4 != 0;
    uVar6 = 0;
    switch(param_2) {
    case 0:
      goto switchD_41f38c1c_caseD_0;
    case 1:
      goto switchD_41f38c1c_caseD_1;
    case 3:
      bVar11 = CARRY4(uVar2,uVar9);
      uVar2 = uVar2 + uVar9;
      uVar6 = (uint)bVar11;
      break;
    case 4:
      if ((uVar10 != 0) && ((uVar2 & 1) != 0 || uVar4 != 0)) {
        bVar11 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar6 = (uint)bVar11;
      }
    }
switchD_41f38ad2_caseD_2:
    if (-1 < (int)param_1) {
LAB_41f38b3a:
      uVar1 = uVar7 + 1;
      if (uVar6 == (0 << (uVar1 & 0xff) | 1 << (uVar7 - 0x1f & 0xff) | 1U >> (0x20 - uVar1 & 0xff))
          && uVar2 == 1 << (uVar1 & 0xff)) {
        uVar1 = param_3 - 1;
        feraiseexcept(1);
        iVar3 = 1 << (uVar1 & 0xff);
        uVar2 = iVar3 - 1;
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar6 = ((0 << (uVar1 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar1 & 0xff))
                - 1) + (uint)(iVar3 != 0);
        *puVar5 = 0x21;
      }
      goto LAB_41f38b1a;
    }
  }
  else {
    uVar6 = uVar1 - 0x96;
    uVar2 = uVar4 << (uVar6 & 0xff);
    uVar6 = 0 << (uVar6 & 0xff) | uVar4 << (uVar1 - 0xb6 & 0xff) | uVar4 >> (0x20 - uVar6 & 0xff);
    bVar11 = false;
LAB_41f38ace:
    switch(param_2) {
    case 0:
      uVar9 = 0;
switchD_41f38c1c_caseD_0:
      if ((int)param_1 < 0) break;
      if (uVar9 != 0 || bVar11) {
        bVar11 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar6 = uVar6 + bVar11;
      }
      goto LAB_41f38b3a;
    case 1:
      uVar9 = 0;
switchD_41f38c1c_caseD_1:
      if (-1 < (int)param_1) goto LAB_41f38b3a;
      if (uVar9 != 0 || bVar11) {
        bVar11 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar6 = uVar6 + bVar11;
      }
      break;
    default:
      goto switchD_41f38ad2_caseD_2;
    }
  }
  if ((uVar8 != uVar7) ||
     (uVar6 == (0 << (uVar8 & 0xff) | 1 << (uVar1 - 0x9f & 0xff) | 1U >> (0x20 - uVar8 & 0xff)) &&
      uVar2 == 1 << (uVar8 & 0xff))) {
    return CONCAT44(-uVar6 - (uint)(uVar2 != 0),-uVar2);
  }
  uVar1 = param_3 - 1;
  feraiseexcept(1);
  iVar3 = 1 << (uVar1 & 0xff);
  uVar2 = -iVar3;
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = -(0 << (uVar1 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) -
          (uint)(iVar3 != 0);
  *puVar5 = 0x21;
LAB_41f38b1a:
  return CONCAT44(uVar6,uVar2);
}



/* FUNCTION ufromfpf @ 41f38d3c */

undefined8 ufromfpf(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_3 == 0) goto LAB_41f38e5a;
  if ((param_1 & 0x7fffffff) == 0) {
    uVar1 = 0;
    uVar2 = 0;
    goto LAB_41f38e50;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  uVar8 = param_3;
  if (0x3f < param_3) {
    uVar8 = 0x40;
  }
  iVar6 = uVar2 - 0x7f;
  if ((int)param_1 < 0) {
    if (-1 < iVar6) goto LAB_41f38e5a;
    iVar10 = -1;
    uVar5 = param_1 & 0x7fffff | 0x800000;
LAB_41f38e84:
    if (iVar6 < -1) {
      uVar1 = 0;
      uVar2 = 0;
      bVar11 = true;
LAB_41f38da4:
      switch(param_2) {
      case 0:
        uVar9 = 0;
switchD_41f38ec8_caseD_0:
        if ((int)param_1 < 0) {
LAB_41f38f36:
          if (uVar1 != 0 || uVar2 != 0) {
LAB_41f38e5a:
            feraiseexcept(1);
            puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar4 = 0x21;
            return 0;
          }
          goto LAB_41f38e50;
        }
        if (uVar9 != 0 || bVar11) {
          bVar11 = 0xfffffffe < uVar1;
          uVar1 = uVar1 + 1;
          uVar2 = uVar2 + bVar11;
        }
        break;
      case 1:
        uVar9 = 0;
switchD_41f38ec8_caseD_1:
        if ((int)param_1 < 0) {
          if (uVar9 != 0 || bVar11) {
            bVar11 = 0xfffffffe < uVar1;
            uVar1 = uVar1 + 1;
            uVar2 = uVar2 + bVar11;
          }
          goto LAB_41f38f36;
        }
        break;
      default:
        goto switchD_41f38daa_caseD_2;
      }
    }
    else {
      uVar3 = 1 << (0x16U - iVar6 & 0xff);
      uVar7 = uVar3 & uVar5;
      uVar1 = uVar5 >> (0x17U - iVar6 & 0xff);
      uVar2 = 0;
      uVar9 = (uint)(uVar7 != 0);
      uVar5 = uVar3 - 1 & uVar5;
      bVar11 = uVar5 != 0;
      switch(param_2) {
      case 0:
        goto switchD_41f38ec8_caseD_0;
      case 1:
        goto switchD_41f38ec8_caseD_1;
      case 3:
        bVar11 = CARRY4(uVar1,uVar9);
        uVar1 = uVar1 + uVar9;
        uVar2 = (uint)bVar11;
        break;
      case 4:
        if ((uVar7 != 0) && (uVar5 != 0 || (uVar1 & 1) != 0)) {
          bVar11 = 0xfffffffe < uVar1;
          uVar1 = uVar1 + 1;
          uVar2 = (uint)bVar11;
        }
      }
switchD_41f38daa_caseD_2:
      if ((int)param_1 < 0) goto LAB_41f38f36;
    }
    if (iVar10 == 0x3f) {
      bVar11 = iVar6 == 0x3f;
      if (bVar11 && (uVar1 == 0 && uVar2 == 0)) {
        iVar6 = 1;
      }
      if (!bVar11 || (uVar1 != 0 || uVar2 != 0)) {
        iVar6 = 0;
      }
    }
    else {
      uVar5 = iVar10 + 1;
      if ((0 << (uVar5 & 0xff) | 1 << (iVar10 - 0x1fU & 0xff) | 1U >> (0x20 - uVar5 & 0xff)) ==
          uVar2 && 1 << (uVar5 & 0xff) == uVar1) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
    }
    if (iVar6 == 0) goto LAB_41f38e50;
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  else {
    iVar10 = uVar8 - 1;
    if (iVar6 <= iVar10) {
      uVar5 = param_1 & 0x7fffff | 0x800000;
      if (iVar6 < 0x17) goto LAB_41f38e84;
      uVar3 = uVar2 - 0x96;
      uVar1 = uVar5 << (uVar3 & 0xff);
      uVar2 = 0 << (uVar3 & 0xff) | uVar5 << (uVar2 - 0xb6 & 0xff) | uVar5 >> (0x20 - uVar3 & 0xff);
      bVar11 = false;
      goto LAB_41f38da4;
    }
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  if (param_3 < 0x40) {
    iVar6 = 1 << (uVar8 & 0xff);
    return CONCAT44(((0 << (uVar8 & 0xff) | 1 << (uVar8 - 0x20 & 0xff) | 1U >> (0x20 - uVar8 & 0xff)
                     ) - 1) + (uint)(iVar6 != 0),iVar6 + -1);
  }
  uVar1 = 0xffffffff;
  uVar2 = 0xffffffff;
LAB_41f38e50:
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION fromfpxf @ 41f38f6c */

undefined8 fromfpxf(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_3 == 0) {
    feraiseexcept(1);
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x21;
    return 0;
  }
  if ((param_1 & 0x7fffffff) == 0) {
    uVar5 = 0;
    uVar3 = 0;
    goto LAB_41f3901c;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  uVar11 = uVar4 - 0x7f;
  if (0x3f < param_3) {
    param_3 = 0x40;
  }
  if ((int)param_1 < 0) {
    uVar9 = param_3 - 1;
    if ((int)uVar9 < (int)uVar11) {
      feraiseexcept(1);
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = -1 << (uVar9 & 0xff) | -1 << (param_3 - 0x21 & 0xff) |
              0xffffffffU >> (0x20 - uVar9 & 0xff);
      uVar5 = -1 << (uVar9 & 0xff);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
  }
  else {
    uVar9 = param_3 - 2;
    if ((int)uVar9 < (int)uVar11) {
      feraiseexcept(1);
      uVar3 = param_3 - 1;
      iVar2 = 1 << (uVar3 & 0xff);
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar5 = iVar2 - 1;
      uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              1) + (uint)(iVar2 != 0);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
  }
  uVar1 = param_1 & 0x7fffff | 0x800000;
  if ((int)uVar11 < 0x17) {
    if ((int)uVar11 < -1) {
      uVar5 = 0;
      uVar3 = 0;
      uVar8 = 1;
      goto LAB_41f38fce;
    }
    uVar3 = 1 << (0x16 - uVar11 & 0xff);
    uVar10 = uVar1 & uVar3;
    uVar5 = uVar1 >> (0x17 - uVar11 & 0xff);
    uVar6 = (uint)(uVar10 != 0);
    uVar1 = uVar3 - 1 & uVar1;
    uVar3 = 0;
    uVar8 = (uint)(uVar1 != 0);
    switch(param_2) {
    case 0:
      goto switchD_41f3905a_caseD_0;
    case 1:
      goto switchD_41f3905a_caseD_1;
    case 3:
      bVar12 = CARRY4(uVar5,uVar6);
      uVar5 = uVar5 + uVar6;
      uVar3 = (uint)bVar12;
      break;
    case 4:
      if (uVar10 != 0) {
        uVar6 = 1;
        uVar3 = (uint)((uVar5 & 1) != 0 || uVar1 != 0);
        bVar12 = CARRY4(uVar5,uVar3);
        uVar5 = uVar5 + uVar3;
        uVar3 = (uint)bVar12;
        break;
      }
      goto switchD_41f38fd2_caseD_2;
    }
switchD_41f3905a_caseD_2:
    if ((int)param_1 < 0) goto LAB_41f39088;
LAB_41f390c0:
    uVar4 = uVar9 + 1;
    if (uVar3 == (0 << (uVar4 & 0xff) | 1 << (uVar9 - 0x1f & 0xff) | 1U >> (0x20 - uVar4 & 0xff)) &&
        uVar5 == 1 << (uVar4 & 0xff)) {
      uVar3 = param_3 - 1;
      feraiseexcept(1);
      iVar2 = 1 << (uVar3 & 0xff);
      uVar5 = iVar2 - 1;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = ((0 << (uVar3 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              1) + (uint)(iVar2 != 0);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
    if (uVar6 == 0 && uVar8 == 0) goto LAB_41f3901c;
  }
  else {
    uVar5 = uVar4 - 0x96;
    uVar3 = 0 << (uVar5 & 0xff) | uVar1 << (uVar4 - 0xb6 & 0xff) | uVar1 >> (0x20 - uVar5 & 0xff);
    uVar5 = uVar1 << (uVar5 & 0xff);
    uVar8 = 0;
LAB_41f38fce:
    switch(param_2) {
    case 0:
      uVar6 = 0;
switchD_41f3905a_caseD_0:
      if ((int)param_1 < 0) break;
      bVar12 = CARRY4(uVar5,uVar6 | uVar8);
      uVar5 = uVar5 + (uVar6 | uVar8);
      uVar3 = uVar3 + bVar12;
      goto LAB_41f390c0;
    case 1:
      uVar6 = 0;
switchD_41f3905a_caseD_1:
      if (-1 < (int)param_1) goto LAB_41f390c0;
      bVar12 = CARRY4(uVar5,uVar6 | uVar8);
      uVar5 = uVar5 + (uVar6 | uVar8);
      uVar3 = uVar3 + bVar12;
      break;
    default:
switchD_41f38fd2_caseD_2:
      uVar6 = 0;
      goto switchD_41f3905a_caseD_2;
    }
LAB_41f39088:
    if ((uVar11 == uVar9) &&
       ((0 << (uVar11 & 0xff) | 1 << (uVar4 - 0x9f & 0xff) | 1U >> (0x20 - uVar11 & 0xff)) != uVar3
        || 1 << (uVar11 & 0xff) != uVar5)) {
      uVar3 = param_3 - 1;
      feraiseexcept(1);
      iVar2 = 1 << (uVar3 & 0xff);
      uVar5 = -iVar2;
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar3 = -(0 << (uVar3 & 0xff) | 1 << (param_3 - 0x21 & 0xff) | 1U >> (0x20 - uVar3 & 0xff)) -
              (uint)(iVar2 != 0);
      *puVar7 = 0x21;
      goto LAB_41f3901c;
    }
    if (uVar6 == 0 && uVar8 == 0) goto LAB_41f390a4;
  }
  if ((int)param_1 < 0) {
LAB_41f390a4:
    return CONCAT44(-uVar3 - (uint)(uVar5 != 0),-uVar5);
  }
LAB_41f3901c:
  return CONCAT44(uVar3,uVar5);
}



/* FUNCTION ufromfpxf @ 41f3923c */

undefined8 ufromfpxf(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_3 == 0) goto LAB_41f392ce;
  if ((param_1 & 0x7fffffff) == 0) {
    uVar1 = 0;
    uVar2 = 0;
    goto LAB_41f392b6;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  uVar8 = param_3;
  if (0x3f < param_3) {
    uVar8 = 0x40;
  }
  iVar6 = uVar2 - 0x7f;
  if ((int)param_1 < 0) {
    if (-1 < iVar6) goto LAB_41f392ce;
    uVar5 = param_1 & 0x7fffff | 0x800000;
    iVar10 = -1;
LAB_41f392ec:
    if (iVar6 < -1) {
      uVar1 = 0;
      uVar2 = 0;
      uVar3 = 1;
LAB_41f392a2:
      switch(param_2) {
      case 0:
        uVar9 = 0;
        break;
      case 1:
        uVar9 = 0;
        goto switchD_41f39326_caseD_1;
      default:
switchD_41f392a8_caseD_2:
        uVar9 = 0;
        goto switchD_41f39326_caseD_2;
      }
switchD_41f39326_caseD_0:
      if (-1 < (int)param_1) {
        bVar11 = CARRY4(uVar1,uVar9 | uVar3);
        uVar1 = uVar1 + (uVar9 | uVar3);
        uVar2 = uVar2 + bVar11;
        goto LAB_41f39338;
      }
LAB_41f393f0:
      if (uVar1 != 0 || uVar2 != 0) {
LAB_41f392ce:
        feraiseexcept(1);
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar4 = 0x21;
        return 0;
      }
    }
    else {
      uVar3 = 1 << (0x16U - iVar6 & 0xff);
      uVar7 = uVar3 & uVar5;
      uVar1 = uVar5 >> (0x17U - iVar6 & 0xff);
      uVar2 = 0;
      uVar9 = (uint)(uVar7 != 0);
      uVar5 = uVar3 - 1 & uVar5;
      uVar3 = (uint)(uVar5 != 0);
      switch(param_2) {
      case 0:
        goto switchD_41f39326_caseD_0;
      case 1:
switchD_41f39326_caseD_1:
        if ((int)param_1 < 0) {
          bVar11 = CARRY4(uVar1,uVar9 | uVar3);
          uVar1 = uVar1 + (uVar9 | uVar3);
          uVar2 = uVar2 + bVar11;
          goto LAB_41f393f0;
        }
        goto LAB_41f39338;
      case 3:
        bVar11 = CARRY4(uVar1,uVar9);
        uVar1 = uVar1 + uVar9;
        uVar2 = (uint)bVar11;
        break;
      case 4:
        if (uVar7 == 0) goto switchD_41f392a8_caseD_2;
        uVar9 = 1;
        uVar2 = (uint)(uVar5 != 0 || (uVar1 & 1) != 0);
        bVar11 = CARRY4(uVar1,uVar2);
        uVar1 = uVar1 + uVar2;
        uVar2 = (uint)bVar11;
      }
switchD_41f39326_caseD_2:
      if ((int)param_1 < 0) goto LAB_41f393f0;
LAB_41f39338:
      if (iVar10 == 0x3f) {
        bVar11 = iVar6 == 0x3f;
        if (bVar11 && (uVar1 == 0 && uVar2 == 0)) {
          iVar6 = 1;
        }
        if (!bVar11 || (uVar1 != 0 || uVar2 != 0)) {
          iVar6 = 0;
        }
      }
      else {
        uVar5 = iVar10 + 1;
        if ((0 << (uVar5 & 0xff) | 1 << (iVar10 - 0x1fU & 0xff) | 1U >> (0x20 - uVar5 & 0xff)) ==
            uVar2 && 1 << (uVar5 & 0xff) == uVar1) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
      }
      if (iVar6 != 0) {
        feraiseexcept(1);
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar4 = 0x21;
        goto joined_r0x41f39438;
      }
    }
    if (uVar3 != 0 || uVar9 != 0) {
      return CONCAT44(uVar2,uVar1);
    }
  }
  else {
    iVar10 = uVar8 - 1;
    if (iVar6 <= iVar10) {
      uVar5 = param_1 & 0x7fffff | 0x800000;
      if (iVar6 < 0x17) goto LAB_41f392ec;
      uVar3 = uVar2 - 0x96;
      uVar1 = uVar5 << (uVar3 & 0xff);
      uVar2 = 0 << (uVar3 & 0xff) | uVar5 << (uVar2 - 0xb6 & 0xff) | uVar5 >> (0x20 - uVar3 & 0xff);
      uVar3 = 0;
      goto LAB_41f392a2;
    }
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
joined_r0x41f39438:
    if (param_3 < 0x40) {
      iVar6 = 1 << (uVar8 & 0xff);
      return CONCAT44(((0 << (uVar8 & 0xff) | 1 << (uVar8 - 0x20 & 0xff) |
                       1U >> (0x20 - uVar8 & 0xff)) - 1) + (uint)(iVar6 != 0),iVar6 + -1);
    }
    uVar1 = 0xffffffff;
    uVar2 = 0xffffffff;
  }
LAB_41f392b6:
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION cargf32 @ 41f3947c */

float cargf32(float __z)

{
  float fVar1;
  float in_s1;
  
  fVar1 = atan2f(in_s1,__z);
  return fVar1;
}



/* FUNCTION conjf @ 41f3948c */

float conjf(float __z)

{
  return __z;
}



/* FUNCTION cimagf32 @ 41f394a0 */

float cimagf32(float __z)

{
  float in_s1;
  
  return in_s1;
}



/* FUNCTION crealf @ 41f394a8 */

float crealf(float __z)

{
  return __z;
}



/* FUNCTION cabsf32 @ 41f394ac */

float cabsf32(float __x,float __y)

{
  float fVar1;
  
  fVar1 = (float)__hypotf_finite();
  if ((((3.4028235e+38 < ABS(fVar1)) && (ABS(__x) <= 3.4028235e+38)) && (ABS(__y) <= 3.4028235e+38))
     && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(__x,__y,0x68);
    return fVar1;
  }
  return fVar1;
}



/* FUNCTION cacosf32 @ 41f394b0 */

float cacosf32(float __z)

{
  uint uVar1;
  float fVar2;
  float in_s1;
  float extraout_s1;
  float fVar3;
  
  fVar3 = ABS(__z);
  if (NAN(fVar3)) {
    uVar1 = 0;
  }
  else if (3.4028235e+38 < fVar3) {
    uVar1 = 1;
  }
  else if (1.1754944e-38 <= fVar3) {
    uVar1 = 4;
  }
  else if (__z == 0.0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  if (ABS(in_s1) <= 3.4028235e+38) {
    if ((1.1754944e-38 <= ABS(in_s1)) || (in_s1 != 0.0)) {
      if (1 < uVar1) goto LAB_41f3956c;
    }
    else if (2 < uVar1) {
LAB_41f3956c:
      FUN_41f39fe0(-in_s1,__z,1);
      return extraout_s1;
    }
  }
  fVar2 = casinf32(__z);
  fVar3 = 1.5707964 - fVar2;
  if (1.5707964 - fVar2 == 0.0) {
    fVar3 = 0.0;
  }
  return fVar3;
}



/* FUNCTION cacoshf @ 41f395a8 */

float cacoshf(float __z)

{
  bool bVar1;
  float in_s1;
  float fVar2;
  
  fVar2 = ABS(__z);
  if (NAN(fVar2)) {
    if (3.4028235e+38 < ABS(in_s1)) {
      return INFINITY;
    }
LAB_41f396b0:
    fVar2 = NAN;
  }
  else {
    if (3.4028235e+38 < fVar2) {
      if (NAN(ABS(in_s1))) {
        return INFINITY;
      }
    }
    else {
      if (fVar2 < 1.1754944e-38) {
        fVar2 = ABS(in_s1);
        bVar1 = NAN(fVar2);
        if (__z == 0.0) {
          if (bVar1) {
            return NAN;
          }
          if (fVar2 <= 3.4028235e+38) {
            if ((fVar2 < 1.1754944e-38) && (in_s1 == 0.0)) {
              return 0.0;
            }
            goto LAB_41f39676;
          }
          goto LAB_41f395f8;
        }
      }
      else {
        bVar1 = NAN(ABS(in_s1));
      }
      if (bVar1) goto LAB_41f396b0;
      if (ABS(in_s1) <= 3.4028235e+38) {
LAB_41f39676:
        fVar2 = (float)FUN_41f39fe0(-in_s1,__z,1);
        if (-1 < (int)in_s1) {
          fVar2 = -fVar2;
        }
        return fVar2;
      }
    }
LAB_41f395f8:
    fVar2 = INFINITY;
  }
  return fVar2;
}



/* FUNCTION ccosf @ 41f39758 */

float ccosf(float __z)

{
  float fVar1;
  float in_s1;
  
  fVar1 = ccoshf(-in_s1);
  return fVar1;
}



/* FUNCTION ccoshf @ 41f39768 */

float ccoshf(float __z)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  float fVar6;
  float local_24;
  float local_20;
  float local_1c [2];
  
  fVar6 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(fVar6)) {
    if (in_s1 == 0.0) {
      return NAN;
    }
    return NAN;
  }
  if (3.4028235e+38 < fVar6) {
    fVar6 = ABS(in_s1);
    if (3.4028235e+38 < fVar6) {
      return INFINITY;
    }
    if ((fVar6 < 1.1754944e-38) && (in_s1 == 0.0)) {
      return INFINITY;
    }
    if (fVar6 <= 1.1754944e-38) {
      return INFINITY;
    }
    sincosf32(in_s1,&local_20,local_1c);
    if ((int)local_1c[0] < 0) {
      return -INFINITY;
    }
    return INFINITY;
  }
  if (NAN(fVar6)) {
    if (__z == 0.0) {
      fVar5 = ABS(in_s1);
      if ((!NAN(fVar5)) &&
         (uVar2 = uVar2 | (uint)(fVar5 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar5 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar5))) {
LAB_41f398ca:
        fVar5 = ABS(in_s1);
        uVar2 = uVar2 & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
                (uint)(fVar5 == 1.1754944e-38) << 0x1e;
        uVar3 = uVar2 | (uint)NAN(fVar5) << 0x1c;
        bVar1 = (byte)(uVar2 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
          local_20 = 1.0;
          local_24 = in_s1;
        }
        else {
          sincosf32(in_s1,&local_24,&local_20);
        }
        fVar5 = (float)VectorSignedToFloat(0x58,(byte)(uVar3 >> 0x16) & 3);
        if (fVar5 < fVar6) {
          fVar4 = expf32(fVar5);
          if ((int)__z < 0) {
            local_24 = -local_24;
          }
          fVar6 = fVar6 - fVar5;
          local_24 = fVar4 * 0.5 * local_24;
          local_20 = fVar4 * 0.5 * local_20;
          if (fVar5 < fVar6) {
            fVar6 = fVar6 - fVar5;
            local_24 = local_24 * fVar4;
            local_20 = local_20 * fVar4;
            if (fVar5 < fVar6) {
              return local_20 * 3.4028235e+38;
            }
          }
          fVar6 = expf32(fVar6);
          return fVar6 * local_20;
        }
        fVar6 = (float)__coshf_finite(__z);
        fVar6 = fVar6 * local_20;
        __sinhf_finite(__z);
        return fVar6;
      }
    }
    else {
      fVar5 = ABS(in_s1);
      if ((!NAN(fVar5)) &&
         (uVar2 = uVar2 | (uint)(fVar5 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar5 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar5))) goto LAB_41f398ca;
    }
  }
  else {
    fVar5 = ABS(in_s1);
    if ((!NAN(fVar5)) &&
       (uVar2 = uVar2 | (uint)(fVar5 < 3.4028235e+38) << 0x1f |
                (uint)(fVar5 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
       (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar5))) goto LAB_41f398ca;
  }
  return in_s1 - in_s1;
}



/* FUNCTION casinf32 @ 41f39a70 */

float casinf32(float __z)

{
  float in_s1;
  float extraout_s1;
  
  if ((NAN(__z)) || (NAN(in_s1))) {
    if (__z != 0.0) {
      if ((3.4028235e+38 < ABS(__z)) || (3.4028235e+38 < ABS(in_s1))) {
        __z = NAN;
      }
      else {
        __z = NAN;
      }
    }
  }
  else {
    casinhf32(-in_s1);
    __z = extraout_s1;
  }
  return __z;
}



/* FUNCTION csinf @ 41f39b10 */

float csinf(float __z)

{
  byte bVar1;
  uint uVar2;
  uint in_fpscr;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float __x;
  float in_s1;
  float fVar6;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar5 = ABS(__z);
  uVar3 = in_fpscr & 0xfffffff;
  if (3.4028235e+38 < fVar5) {
    if (!NAN(ABS(in_s1))) {
      if (3.4028235e+38 < ABS(in_s1)) {
        return fVar5 - fVar5;
      }
      if ((ABS(in_s1) < 1.1754944e-38) && (in_s1 == 0.0)) {
        return fVar5 - fVar5;
      }
      feraiseexcept(1);
      return NAN;
    }
LAB_41f39df2:
    fVar5 = NAN;
  }
  else {
    uVar4 = uVar3 | (uint)(fVar5 < 1.1754944e-38) << 0x1f;
    uVar2 = (uint)__z & 0x80000000;
    if ((SUB41(uVar4 >> 0x1f,0) == NAN(fVar5)) || (uVar4 = uVar3, __z != 0.0)) {
      fVar6 = ABS(in_s1);
      if (NAN(fVar6)) goto LAB_41f39df2;
      uVar3 = uVar4 & 0xfffffff | (uint)(fVar6 < 3.4028235e+38) << 0x1f |
              (uint)(fVar6 == 3.4028235e+38) << 0x1e;
      bVar1 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6)) {
        if (1.1754944e-38 < fVar5) {
          sincosf32(fVar5,&local_20,&local_1c);
          fVar5 = local_20;
        }
        fVar6 = INFINITY;
        if ((int)fVar5 < 0) {
          fVar6 = -INFINITY;
        }
        if (uVar2 != 0) {
          fVar6 = -fVar6;
        }
        if ((int)in_s1 < 0) {
          return fVar6;
        }
        return fVar6;
      }
    }
    else {
      fVar6 = ABS(in_s1);
      if (NAN(fVar6)) {
        if (uVar2 == 0) {
          return 0.0;
        }
        return -0.0;
      }
      uVar3 = uVar3 | (uint)(fVar6 < 3.4028235e+38) << 0x1f | (uint)(fVar6 == 3.4028235e+38) << 0x1e
      ;
      bVar1 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6)) {
        if (uVar2 == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    uVar3 = uVar3 & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
            (uint)(fVar5 == 1.1754944e-38) << 0x1e;
    uVar4 = uVar3 | (uint)NAN(fVar5) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
      local_20 = 1.0;
      local_24 = fVar5;
    }
    else {
      sincosf32(fVar5,&local_24,&local_20);
    }
    if (uVar2 != 0) {
      local_24 = -local_24;
    }
    fVar5 = (float)VectorSignedToFloat(0x58,(byte)(uVar4 >> 0x16) & 3);
    if (ABS(in_s1) <= fVar5) {
      fVar5 = (float)__coshf_finite(in_s1);
      fVar5 = fVar5 * local_24;
      __sinhf_finite(in_s1);
    }
    else {
      fVar6 = expf32(fVar5);
      if ((int)in_s1 < 0) {
        local_20 = -local_20;
      }
      __x = ABS(in_s1) - fVar5;
      local_20 = fVar6 * 0.5 * local_20;
      local_24 = fVar6 * 0.5 * local_24;
      if (fVar5 < __x) {
        __x = __x - fVar5;
        local_24 = local_24 * fVar6;
        local_20 = local_20 * fVar6;
        if (fVar5 < __x) {
          return local_24 * 3.4028235e+38;
        }
      }
      fVar5 = expf32(__x);
      fVar5 = fVar5 * local_24;
    }
  }
  return fVar5;
}



/* FUNCTION casinhf32 @ 41f39e34 */

float casinhf32(float __z)

{
  int iVar1;
  float in_s1;
  float fVar2;
  
  fVar2 = ABS(__z);
  if (NAN(fVar2)) {
    fVar2 = ABS(in_s1);
    if (!NAN(fVar2)) {
      if (3.4028235e+38 < fVar2) {
        if ((int)__z < 0) {
          return -INFINITY;
        }
        return INFINITY;
      }
      if ((fVar2 < 1.1754944e-38) && (in_s1 == 0.0)) {
        return __z;
      }
    }
  }
  else {
    if (fVar2 <= 3.4028235e+38) {
      if (fVar2 < 1.1754944e-38) {
        if (__z == 0.0) {
          if (!NAN(ABS(in_s1))) {
            iVar1 = 2;
LAB_41f39e70:
            if (3.4028235e+38 < ABS(in_s1)) {
              if ((int)__z < 0) {
                return -INFINITY;
              }
              return INFINITY;
            }
            if (((ABS(in_s1) < 1.1754944e-38) && (in_s1 == 0.0)) && (iVar1 == 2)) {
              return __z;
            }
            fVar2 = (float)FUN_41f39fe0(0);
            return fVar2;
          }
        }
        else if (!NAN(ABS(in_s1))) {
          iVar1 = 3;
          goto LAB_41f39e70;
        }
      }
      else if (!NAN(ABS(in_s1))) {
        iVar1 = 4;
        goto LAB_41f39e70;
      }
      return NAN;
    }
    if (!NAN(ABS(in_s1))) {
      if (ABS(in_s1) <= 3.4028235e+38) {
        return __z;
      }
      if ((int)__z < 0) {
        return -INFINITY;
      }
      return INFINITY;
    }
  }
  return __z;
}



/* FUNCTION FUN_41f39fe0 @ 41f39fe0 */

undefined8 FUN_41f39fe0(float param_1,float param_2,int param_3)

{
  float fVar1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float __z;
  float fVar6;
  float fVar7;
  float fVar8;
  
  __z = ABS(param_1);
  fVar6 = ABS(param_2);
  if ((8388608.0 <= __z) || (8388608.0 <= fVar6)) {
    if (param_3 != 0) {
      __z = param_2;
    }
    fVar1 = clogf(__z);
    fVar1 = fVar1 + 0.6931472;
    fVar6 = extraout_s1;
  }
  else {
    if ((0.5 <= __z) && (fVar6 < 1.4901161e-08)) {
      fVar5 = (float)__hypotf_finite(0x3f800000,__z);
      fVar1 = logf32(__z + fVar5);
      if (param_3 != 0) {
        fVar6 = (float)__atan2f_finite(fVar5,param_2);
        goto LAB_41f3a274;
      }
      fVar6 = (float)__atan2f_finite(fVar6,fVar5);
LAB_41f3a10c:
      fVar1 = ABS(fVar1);
      if ((int)param_1 < 0) {
        fVar1 = -fVar1;
      }
      goto LAB_41f3a048;
    }
    if ((__z < 1.4901161e-08) && (1.5 <= fVar6)) {
      fVar5 = SQRT((fVar6 + 1.0) * (fVar6 - 1.0));
      fVar1 = logf32(fVar6 + fVar5);
      if (param_3 == 0) {
LAB_41f3a0fc:
        fVar6 = (float)__atan2f_finite(fVar5,__z);
        goto LAB_41f3a10c;
      }
LAB_41f3a150:
      fVar5 = ABS(fVar5);
      if ((int)param_2 < 0) {
        fVar5 = -fVar5;
      }
      fVar6 = (float)__atan2f_finite(__z,fVar5);
LAB_41f3a274:
      param_2 = 1.0;
      fVar1 = ABS(fVar1);
      if ((int)param_1 < 0) {
        fVar1 = -fVar1;
      }
      goto LAB_41f3a048;
    }
    fVar5 = 1.0;
    if (fVar6 <= 1.0) {
      if (fVar6 != 1.0) goto LAB_41f3a16e;
      if (__z < 0.5) {
        if (__z < 1.4901161e-08) {
          fVar6 = SQRT(__z);
          fVar1 = (float)FUN_41f36ea8(fVar6 + __z + fVar6 + __z);
          fVar1 = fVar1 * 0.5;
          if (param_3 == 0) {
            fVar6 = (float)__atan2f_finite(0x3f800000,fVar6);
            goto LAB_41f3a10c;
          }
          uVar2 = 0xbf800000;
          if (-1 < (int)param_2) {
            uVar2 = 0x3f800000;
          }
          fVar6 = (float)__atan2f_finite(fVar6,uVar2);
          goto LAB_41f3a274;
        }
        fVar6 = param_1 * param_1;
        fVar7 = SQRT(fVar6 + 4.0) * __z;
        fVar1 = fVar6 + fVar7;
        fVar6 = SQRT((fVar7 - fVar6) * 0.5);
        fVar7 = SQRT(fVar1 * 0.5);
        fVar3 = fVar6 + __z * fVar7;
        fVar1 = (float)FUN_41f36ea8(fVar3 + fVar3 + fVar1);
        goto joined_r0x41f3a33e;
      }
    }
    else {
      if ((fVar6 < 1.5) && (__z < 0.5)) {
        if (__z < 1.4210855e-14) {
          fVar1 = (fVar6 + 1.0) * (fVar6 - 1.0);
          fVar5 = SQRT(fVar1);
          fVar1 = fVar1 + fVar6 * fVar5;
          fVar1 = (float)FUN_41f36ea8(fVar1 + fVar1);
          fVar1 = fVar1 * 0.5;
          if (param_3 != 0) goto LAB_41f3a150;
          goto LAB_41f3a0fc;
        }
        fVar3 = param_1 * param_1;
        fVar1 = (fVar3 + 2.0 + (fVar6 + fVar6) * fVar6) * fVar3;
        fVar4 = (fVar6 + 1.0) * (fVar6 - 1.0);
        fVar4 = fVar4 + SQRT(fVar1 + fVar4 * fVar4);
        fVar7 = SQRT((fVar1 / fVar4 + fVar3) * 0.5);
        fVar5 = (__z * fVar6) / fVar7;
        fVar1 = fVar6 * fVar5 + __z * fVar7;
        fVar1 = (float)FUN_41f36ea8(fVar1 + fVar1 + fVar3 + fVar4);
joined_r0x41f3a33e:
        fVar1 = fVar1 * 0.5;
        if (param_3 == 0) {
          fVar6 = (float)__atan2f_finite(fVar6 + fVar5,__z + fVar7);
          goto LAB_41f3a10c;
        }
        fVar6 = ABS(fVar6 + fVar5);
        if ((int)param_2 < 0) {
          fVar6 = -fVar6;
        }
        fVar6 = (float)__atan2f_finite(__z + fVar7,fVar6);
        goto LAB_41f3a274;
      }
LAB_41f3a16e:
      if ((fVar6 < 1.0) && (__z < 0.5)) {
        if (fVar6 < 1.1920929e-07) {
          fVar5 = (float)__hypotf_finite(0x3f800000,__z);
          fVar1 = (float)FUN_41f36ea8((__z + __z) * (__z + fVar5));
joined_r0x41f3a4a8:
          fVar1 = fVar1 * 0.5;
          if (param_3 == 0) {
            fVar6 = (float)__atan2f_finite(fVar6,fVar5);
LAB_41f3a4bc:
            if (fVar1 < 1.1754944e-38) goto LAB_41f3a028;
            goto LAB_41f3a10c;
          }
          fVar6 = (float)__atan2f_finite(fVar5,param_2);
        }
        else {
          if (__z < 1.4210855e-14) {
            fVar5 = SQRT((fVar6 + 1.0) * (1.0 - fVar6));
            fVar1 = (float)FUN_41f36ea8((__z + __z) / fVar5);
            goto joined_r0x41f3a4a8;
          }
          fVar5 = param_1 * param_1;
          fVar7 = (fVar5 + 2.0 + (fVar6 + fVar6) * fVar6) * fVar5;
          fVar1 = (fVar6 + 1.0) * (1.0 - fVar6);
          fVar1 = fVar1 + SQRT(fVar7 + fVar1 * fVar1);
          fVar8 = SQRT((fVar5 + fVar1) * 0.5);
          fVar4 = (__z * fVar6) / fVar8;
          fVar3 = fVar6 * fVar4 + __z * fVar8;
          fVar1 = (float)FUN_41f36ea8(fVar3 + fVar3 + fVar7 / fVar1 + fVar5);
          fVar1 = fVar1 * 0.5;
          if (param_3 == 0) {
            fVar6 = (float)__atan2f_finite(fVar6 + fVar4,__z + fVar8);
            goto LAB_41f3a4bc;
          }
          fVar6 = ABS(fVar6 + fVar4);
          if ((int)param_2 < 0) {
            fVar6 = -fVar6;
          }
          fVar6 = (float)__atan2f_finite(__z + fVar8,fVar6);
        }
        if (fVar1 < 1.1754944e-38) goto LAB_41f3a028;
        goto LAB_41f3a274;
      }
    }
    fVar1 = csqrtf((__z - fVar6) * (__z + fVar6) + 1.0);
    fVar1 = fVar1 + __z;
    if ((param_3 != 0) && (fVar1 = ABS(extraout_s1_00 + fVar6), (int)param_2 < 0)) {
      fVar1 = -fVar1;
    }
    fVar1 = clogf(fVar1);
    fVar6 = extraout_s1_01;
  }
LAB_41f3a028:
  fVar1 = ABS(fVar1);
  if ((int)param_1 < 0) {
    fVar1 = -fVar1;
  }
  if (param_3 != 0) {
    param_2 = 1.0;
  }
LAB_41f3a048:
  fVar6 = ABS(fVar6);
  if ((int)param_2 < 0) {
    fVar6 = -fVar6;
  }
  return CONCAT44(fVar6,fVar1);
}



/* FUNCTION csinhf @ 41f3a4f8 */

float csinhf(float __z)

{
  byte bVar1;
  uint uVar2;
  uint in_fpscr;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float in_s1;
  float fVar6;
  float fVar7;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar7 = ABS(__z);
  uVar3 = in_fpscr & 0xfffffff;
  if (NAN(fVar7)) {
    if (in_s1 == 0.0) {
      return NAN;
    }
LAB_41f3a5ec:
    fVar6 = NAN;
  }
  else {
    uVar2 = (uint)__z & 0x80000000;
    if (3.4028235e+38 < fVar7) {
      fVar7 = ABS(in_s1);
      if (3.4028235e+38 < fVar7) {
        return INFINITY;
      }
      if ((fVar7 < 1.1754944e-38) && (in_s1 == 0.0)) {
        if (uVar2 == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
      if (fVar7 <= 1.1754944e-38) {
        fVar7 = INFINITY;
      }
      else {
        sincosf32(in_s1,&local_20,&local_1c);
        fVar7 = INFINITY;
        if ((int)local_1c < 0) {
          fVar7 = -INFINITY;
        }
      }
      if (uVar2 == 0) {
        return fVar7;
      }
      return -fVar7;
    }
    uVar4 = uVar3 | (uint)(fVar7 < 1.1754944e-38) << 0x1f;
    if ((SUB41(uVar4 >> 0x1f,0) == NAN(fVar7)) || (uVar4 = uVar3, __z != 0.0)) {
      fVar6 = ABS(in_s1);
      if ((NAN(fVar6)) ||
         (uVar3 = uVar4 & 0xfffffff | (uint)(fVar6 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar6 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar3 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6))) {
        feraiseexcept(1);
        goto LAB_41f3a5ec;
      }
    }
    else {
      fVar6 = ABS(in_s1);
      if ((NAN(fVar6)) ||
         (uVar3 = uVar3 | (uint)(fVar6 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar6 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar3 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6))) {
        if (uVar2 == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    fVar6 = ABS(in_s1);
    uVar3 = uVar3 & 0xfffffff | (uint)(fVar6 < 1.1754944e-38) << 0x1f |
            (uint)(fVar6 == 1.1754944e-38) << 0x1e;
    uVar4 = uVar3 | (uint)NAN(fVar6) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
      local_20 = 1.0;
      local_24 = in_s1;
    }
    else {
      sincosf32(in_s1,&local_24,&local_20);
    }
    if (uVar2 != 0) {
      local_20 = -local_20;
    }
    fVar6 = (float)VectorSignedToFloat(0x58,(byte)(uVar4 >> 0x16) & 3);
    if (fVar7 <= fVar6) {
      fVar6 = (float)__sinhf_finite(fVar7);
      fVar6 = fVar6 * local_20;
      __coshf_finite(fVar7);
    }
    else {
      fVar5 = expf32(fVar6);
      fVar7 = fVar7 - fVar6;
      local_24 = fVar5 * 0.5 * local_24;
      local_20 = fVar5 * 0.5 * local_20;
      if (fVar6 < fVar7) {
        fVar7 = fVar7 - fVar6;
        local_24 = local_24 * fVar5;
        local_20 = local_20 * fVar5;
        if (fVar6 < fVar7) {
          return local_20 * 3.4028235e+38;
        }
      }
      fVar6 = expf32(fVar7);
      fVar6 = fVar6 * local_20;
    }
  }
  return fVar6;
}



/* FUNCTION catanhf @ 41f3a7dc */

float catanhf(float __z)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float in_s1;
  float __x;
  float fVar4;
  
  fVar4 = ABS(__z);
  if (NAN(fVar4)) {
    uVar1 = 0;
joined_r0x41f3aa30:
    if (NAN(ABS(in_s1))) {
      return NAN;
    }
  }
  else {
    if (fVar4 <= 3.4028235e+38) {
      if (1.1754944e-38 <= fVar4) {
        uVar1 = 4;
      }
      else {
        if (__z == 0.0) {
          uVar1 = 2;
          goto joined_r0x41f3aa5c;
        }
        uVar1 = 3;
      }
      goto joined_r0x41f3aa30;
    }
    uVar1 = 1;
joined_r0x41f3aa5c:
    if (NAN(ABS(in_s1))) {
      if ((int)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
  }
  if (3.4028235e+38 < ABS(in_s1)) {
    if ((int)__z < 0) {
      return -0.0;
    }
    return 0.0;
  }
  __x = ABS(in_s1);
  if ((1.1754944e-38 <= __x) || (in_s1 != 0.0)) {
    if (uVar1 < 2) goto LAB_41f3ab72;
  }
  else {
    if (uVar1 < 2) {
LAB_41f3ab72:
      if (uVar1 == 0) {
        return NAN;
      }
      if ((int)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
    if (uVar1 == 2) {
      return __z;
    }
  }
  if ((1.3421773e+08 <= fVar4) || (1.3421773e+08 <= __x)) {
    if (__x <= 1.0) {
      return 1.0 / __z;
    }
    if (1.0 < fVar4) {
      fVar4 = (float)__hypotf_finite(__z * 0.5,in_s1 * 0.5);
      return ((__z / fVar4) / fVar4) * 0.25;
    }
    return (__z / in_s1) / in_s1;
  }
  if ((fVar4 != 1.0) || (1.4210855e-14 <= __x)) {
    if (__x < 1.4210855e-14) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = in_s1 * in_s1;
    }
    fVar3 = fVar2 + (1.0 - __z) * (1.0 - __z);
    fVar2 = (fVar2 + (__z + 1.0) * (__z + 1.0)) / fVar3;
    if (0.5 <= fVar2) {
      fVar2 = (float)FUN_41f36ea8((__z * 4.0) / fVar3);
    }
    else {
      fVar2 = logf32(fVar2);
    }
    fVar2 = fVar2 * 0.25;
    fVar3 = __x;
    if (fVar4 < __x) {
      fVar3 = fVar4;
      fVar4 = __x;
    }
    if (fVar3 < 5.9604645e-08) goto LAB_41f3a984;
    if (fVar4 < 1.0) {
      if ((0.75 <= fVar4) || (0.5 <= fVar3)) {
        FUN_41f384dc(fVar4,fVar3);
      }
      goto LAB_41f3a984;
    }
  }
  else {
    fVar2 = 0.5;
    if ((int)__z < 0) {
      fVar2 = -0.5;
    }
    fVar4 = logf32(__x);
    fVar2 = (0.6931472 - fVar4) * fVar2;
    if ((__x <= 1.0) && (__x < 5.9604645e-08)) goto LAB_41f3a984;
  }
LAB_41f3a984:
  __atan2f_finite(in_s1 + in_s1);
  return fVar2;
}



/* FUNCTION catanf32 @ 41f3ac04 */

float catanf32(float __z)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  
  fVar5 = ABS(__z);
  if (NAN(fVar5)) {
    fVar5 = ABS(in_s1);
    if (!NAN(fVar5)) {
      if (3.4028235e+38 < fVar5) {
        return NAN;
      }
      if ((fVar5 < 1.1754944e-38) && (in_s1 == 0.0)) {
        return NAN;
      }
    }
  }
  else {
    if (3.4028235e+38 < fVar5) {
      if ((int)__z < 0) {
        return -1.5707964;
      }
      return 1.5707964;
    }
    if (fVar5 < 1.1754944e-38) {
      fVar4 = ABS(in_s1);
      bVar1 = NAN(fVar4);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        if (3.4028235e+38 < fVar4) goto LAB_41f3af7a;
        if ((fVar4 < 1.1754944e-38) && (in_s1 == 0.0)) {
          return __z;
        }
        goto LAB_41f3ac60;
      }
    }
    else {
      bVar1 = NAN(ABS(in_s1));
    }
    if (!bVar1) {
      if (3.4028235e+38 < ABS(in_s1)) {
LAB_41f3af7a:
        if ((int)__z < 0) {
          return -1.5707964;
        }
        return 1.5707964;
      }
LAB_41f3ac60:
      fVar4 = ABS(in_s1);
      if ((1.3421773e+08 <= fVar5) || (1.3421773e+08 <= fVar4)) {
        fVar3 = 1.5707964;
        if ((int)__z < 0) {
          fVar3 = -1.5707964;
        }
        if (1.0 < fVar5) {
          if (1.0 < fVar4) {
            __hypotf_finite(__z * 0.5,in_s1 * 0.5);
            return fVar3;
          }
          return fVar3;
        }
        return fVar3;
      }
      if (fVar5 < fVar4) {
        fVar3 = fVar5;
      }
      else {
        fVar3 = fVar4;
      }
      if (fVar5 < fVar4) {
        fVar2 = fVar4;
      }
      else {
        fVar2 = fVar5;
      }
      if (fVar3 < 5.9604645e-08) {
        fVar3 = (1.0 - fVar2) * (fVar2 + 1.0);
        if (fVar3 == 0.0) {
          fVar3 = 0.0;
        }
      }
      else if ((1.0 <= fVar2) || ((fVar2 < 0.75 && (fVar3 < 0.5)))) {
        fVar3 = (1.0 - fVar2) * (fVar2 + 1.0) - fVar3 * fVar3;
      }
      else {
        fVar3 = (float)FUN_41f384dc();
        fVar3 = -fVar3;
      }
      fVar3 = (float)__atan2f_finite(__z + __z,fVar3);
      fVar3 = fVar3 * 0.5;
      if ((fVar4 == 1.0) && (fVar5 < 1.4210855e-14)) {
        logf32(fVar5);
        return fVar3;
      }
      if (1.4210855e-14 <= fVar5) {
        fVar5 = __z * __z;
      }
      else {
        fVar5 = 0.0;
      }
      fVar4 = fVar5 + (in_s1 - 1.0) * (in_s1 - 1.0);
      fVar5 = (fVar5 + (in_s1 + 1.0) * (in_s1 + 1.0)) / fVar4;
      if (0.5 <= fVar5) {
        FUN_41f36ea8((in_s1 * 4.0) / fVar4);
        return fVar3;
      }
      logf32(fVar5);
      return fVar3;
    }
  }
  return NAN;
}



/* FUNCTION ctanf32 @ 41f3afd0 */

/* WARNING: Removing unreachable block (ram,0x41f3b1b4) */
/* WARNING: Removing unreachable block (ram,0x41f3b1b6) */
/* WARNING: Removing unreachable block (ram,0x41f3b1c4) */
/* WARNING: Removing unreachable block (ram,0x41f3b1e8) */
/* WARNING: Removing unreachable block (ram,0x41f3b1ec) */

float ctanf32(float __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_2c;
  float local_28 [3];
  
  fVar5 = ABS(__z);
  if (3.4028235e+38 <= fVar5) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      if (__z == 0.0) {
        fVar6 = __z;
      }
      else {
        fVar6 = NAN;
        if (3.4028235e+38 < fVar5) {
          feraiseexcept(1);
        }
      }
    }
    else {
      fVar6 = 0.0;
      if ((int)__z < 0) {
        fVar6 = -0.0;
      }
    }
  }
  else {
    fVar7 = ABS(in_s1);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
            (uint)(fVar5 == 1.1754944e-38) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(fVar5) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_28[0] = 1.0;
      local_2c = __z;
    }
    else {
      sincosf32(__z,&local_2c,local_28);
    }
    fVar5 = (float)VectorSignedToFloat(0x2c,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(fVar7 < fVar5) << 0x1f | (uint)(fVar7 == fVar5) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar7) || NAN(fVar5))) {
      if (1.1754944e-38 < fVar7) {
        in_s1 = (float)__sinhf_finite();
        __coshf_finite();
        fVar7 = ABS(in_s1);
      }
      if (ABS(local_28[0]) * 1.1920929e-07 < fVar7) {
        fVar6 = in_s1 * in_s1 + local_28[0] * local_28[0];
      }
      else {
        fVar6 = local_28[0] * local_28[0];
      }
      fVar6 = (local_28[0] * local_2c) / fVar6;
    }
    else {
      fVar6 = (float)VectorSignedToFloat(0x58,(byte)(uVar1 >> 0x16) & 3);
      fVar4 = expf32(fVar6);
      fVar7 = fVar7 - fVar5;
      fVar6 = (local_2c * 4.0 * local_28[0]) / fVar4;
      if (fVar7 <= fVar5) {
        fVar5 = expf32(fVar7 + fVar7);
        fVar6 = fVar6 / fVar5;
      }
      else {
        fVar6 = fVar6 / fVar4;
      }
    }
  }
  return fVar6;
}



/* FUNCTION ctanhf32 @ 41f3b250 */

/* WARNING: Removing unreachable block (ram,0x41f3b3ea) */
/* WARNING: Removing unreachable block (ram,0x41f3b472) */
/* WARNING: Removing unreachable block (ram,0x41f3b48a) */
/* WARNING: Removing unreachable block (ram,0x41f3b48e) */
/* WARNING: Removing unreachable block (ram,0x41f3b494) */
/* WARNING: Removing unreachable block (ram,0x41f3b4a2) */
/* WARNING: Removing unreachable block (ram,0x41f3b4ca) */
/* WARNING: Removing unreachable block (ram,0x41f3b4ce) */

float ctanhf32(float __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float __x;
  float in_s1;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_2c;
  float local_28 [3];
  
  fVar6 = ABS(__z);
  fVar5 = ABS(in_s1);
  if (fVar5 < 3.4028235e+38) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
            (uint)(fVar5 == 1.1754944e-38) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(fVar5) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_28[0] = 1.0;
    }
    else {
      sincosf32(in_s1,&local_2c,local_28);
    }
    fVar5 = (float)VectorSignedToFloat(0x2c,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(fVar6 < fVar5) << 0x1f | (uint)(fVar6 == fVar5) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar6) || NAN(fVar5))) {
      fVar5 = __z;
      if (1.1754944e-38 < fVar6) {
        fVar5 = (float)__sinhf_finite(__z);
        fVar4 = (float)__coshf_finite(__z);
        fVar6 = ABS(fVar5);
        __z = fVar5 * fVar4;
      }
      fVar4 = local_28[0] * local_28[0];
      if (ABS(local_28[0]) * 1.1920929e-07 < fVar6) {
        fVar4 = fVar4 + fVar5 * fVar5;
      }
      fVar4 = __z / fVar4;
    }
    else {
      fVar4 = 1.0;
      __x = (float)VectorSignedToFloat(0x58,(byte)(uVar1 >> 0x16) & 3);
      expf32(__x);
      fVar6 = fVar6 - fVar5;
      if ((int)__z < 0) {
        fVar4 = -1.0;
      }
      if (fVar6 <= fVar5) {
        expf32(fVar6 + fVar6);
      }
    }
  }
  else if (fVar6 <= 3.4028235e+38) {
    fVar4 = __z;
    if (in_s1 != 0.0) {
      if (__z != 0.0) {
        __z = NAN;
      }
      fVar4 = __z;
      if (3.4028235e+38 < ABS(in_s1)) {
        feraiseexcept(1);
      }
    }
  }
  else {
    fVar4 = 1.0;
    if ((int)__z < 0) {
      fVar4 = -1.0;
    }
  }
  return fVar4;
}



/* FUNCTION cexpf32 @ 41f3b4f8 */

float cexpf32(float __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  float local_24;
  float local_20;
  float local_1c [2];
  
  if (NAN(ABS(__z))) {
    fVar5 = ABS(in_s1);
    if (NAN(fVar5)) {
      return NAN;
    }
    if (((fVar5 <= 3.4028235e+38) && (fVar5 < 1.1754944e-38)) && (in_s1 == 0.0)) {
      return NAN;
    }
LAB_41f3b5cc:
    feraiseexcept(1);
    return NAN;
  }
  if (3.4028235e+38 < ABS(__z)) {
    fVar5 = ABS(in_s1);
    if (3.4028235e+38 < fVar5) {
      if ((int)__z < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if (fVar5 < 1.1754944e-38) {
      if (in_s1 == 0.0) {
        if ((int)__z < 0) {
          return 0.0;
        }
        return INFINITY;
      }
      fVar4 = INFINITY;
      if ((int)__z < 0) {
        fVar4 = 0.0;
      }
    }
    else {
      fVar4 = 0.0;
      if (-1 < (int)__z) {
        fVar4 = INFINITY;
      }
    }
    if (fVar5 <= 1.1754944e-38) {
      local_1c[0] = 1.0;
    }
    else {
      sincosf32(in_s1,&local_20,local_1c);
    }
    if ((int)local_1c[0] < 0) {
      return -ABS(fVar4);
    }
    return ABS(fVar4);
  }
  fVar5 = ABS(in_s1);
  if (3.4028235e+38 < fVar5) goto LAB_41f3b5cc;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
          (uint)(fVar5 == 1.1754944e-38) << 0x1e;
  uVar3 = uVar1 | (uint)NAN(fVar5) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
    local_20 = 1.0;
    local_24 = in_s1;
  }
  else {
    sincosf32(in_s1,&local_24,&local_20);
  }
  fVar5 = (float)VectorSignedToFloat(0x58,(byte)(uVar3 >> 0x16) & 3);
  if (fVar5 < __z) {
    fVar4 = expf32(fVar5);
    __z = __z - fVar5;
    local_24 = fVar4 * local_24;
    local_20 = fVar4 * local_20;
    if (__z <= fVar5) goto LAB_41f3b6a0;
    local_24 = local_24 * fVar4;
    local_20 = local_20 * fVar4;
    __z = __z - fVar5;
  }
  if (fVar5 < __z) {
    return local_20 * 3.4028235e+38;
  }
LAB_41f3b6a0:
  fVar5 = expf32(__z);
  return fVar5 * local_20;
}



/* FUNCTION clogf @ 41f3b7c8 */

float clogf(float __z)

{
  bool bVar1;
  byte bVar2;
  float in_r3;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float in_s1;
  float fVar8;
  float fVar9;
  
  fVar9 = ABS(__z);
  uVar6 = in_fpscr & 0xfffffff;
  if (NAN(fVar9)) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      return NAN;
    }
    return INFINITY;
  }
  uVar5 = uVar6;
  if (fVar9 <= 3.4028235e+38) {
    if (NAN(fVar9)) {
      fVar8 = ABS(in_s1);
      bVar1 = NAN(fVar8);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        uVar5 = uVar6 | (uint)(fVar8 < 3.4028235e+38) << 0x1f |
                (uint)(fVar8 == 3.4028235e+38) << 0x1e;
        bVar2 = (byte)(uVar5 >> 0x18);
        if ((((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar8)) &&
            (uVar5 = uVar6 | (uint)(fVar8 < 1.1754944e-38) << 0x1f,
            SUB41(uVar5 >> 0x1f,0) != NAN(fVar8))) && (uVar5 = uVar6, in_s1 == 0.0)) {
          return -1.0 / fVar9;
        }
        goto LAB_41f3b806;
      }
    }
    else {
      bVar1 = NAN(ABS(in_s1));
    }
    if (bVar1) {
      return NAN;
    }
  }
  else if (NAN(ABS(in_s1))) {
    return INFINITY;
  }
LAB_41f3b806:
  fVar7 = ABS(in_s1);
  uVar5 = uVar5 & 0xfffffff;
  fVar8 = fVar9;
  if (fVar9 < fVar7) {
    fVar8 = fVar7;
    in_r3 = fVar9;
  }
  uVar6 = uVar5 | (uint)(fVar8 < 1.7014117e+38) << 0x1f | (uint)(fVar8 == 1.7014117e+38) << 0x1e;
  uVar4 = uVar6 | (uint)NAN(fVar8) << 0x1c;
  if (fVar9 < fVar7) {
    fVar7 = in_r3;
  }
  bVar2 = (byte)(uVar6 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
    if ((1.1754944e-38 <= fVar8) || (1.1754944e-38 <= fVar7)) {
      if (fVar8 == 1.0) {
        fVar9 = (float)FUN_41f36ea8(fVar7 * fVar7);
        fVar9 = fVar9 * 0.5;
        if (fVar9 < 1.1754944e-38) {
        }
        goto LAB_41f3b876;
      }
      iVar3 = 0;
    }
    else {
      fVar8 = (float)FUN_41f3832c(fVar8,0x18);
      iVar3 = 0x18;
      fVar7 = (float)FUN_41f3832c(fVar7);
    }
  }
  else {
    fVar8 = (float)FUN_41f3832c(fVar8,0xffffffff);
    uVar6 = uVar4 & 0xfffffff | (uint)(fVar7 < 2.3509887e-38) << 0x1f;
    uVar5 = uVar6 | (uint)NAN(fVar7) << 0x1c;
    if ((byte)(uVar6 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
      fVar7 = (float)FUN_41f3832c(fVar7,0xffffffff);
      iVar3 = -1;
    }
    else {
      fVar7 = 0.0;
      iVar3 = -1;
    }
  }
  uVar5 = uVar5 & 0xfffffff;
  uVar6 = uVar5 | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  bVar2 = (byte)(uVar6 >> 0x18);
  if (((!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar8)) && (uVar6 = uVar5, fVar8 < 2.0)
      ) && (iVar3 == 0 && fVar7 < 1.0)) {
    fVar9 = (fVar8 - 1.0) * (fVar8 + 1.0);
    if (1.1920929e-07 <= fVar7) {
      fVar9 = fVar9 + fVar7 * fVar7;
    }
    fVar9 = (float)FUN_41f36ea8(fVar9);
    fVar9 = fVar9 * 0.5;
    goto LAB_41f3b876;
  }
  uVar6 = uVar6 & 0xfffffff;
  if (fVar8 < 1.0) {
    uVar5 = uVar6 | (uint)(fVar8 < 0.5) << 0x1f;
    uVar4 = uVar5 | (uint)NAN(fVar8) << 0x1c;
    if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) &&
       (uVar4 = uVar6, fVar7 < 5.9604645e-08 && iVar3 == 0)) {
      fVar9 = (float)FUN_41f36ea8((fVar8 - 1.0) * (fVar8 + 1.0));
      fVar9 = fVar9 * 0.5;
      goto LAB_41f3b876;
    }
    uVar5 = uVar4 & 0xfffffff | (uint)(fVar8 < 0.5) << 0x1f;
    uVar6 = uVar5 | (uint)NAN(fVar8) << 0x1c;
    if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1) && iVar3 == 0) &&
       (fVar9 = fVar7 * fVar7 + fVar8 * fVar8,
       uVar5 = uVar4 & 0xfffffff | (uint)(fVar9 < 0.5) << 0x1f,
       uVar6 = uVar5 | (uint)NAN(fVar9) << 0x1c,
       (byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1))) {
      FUN_41f384dc(fVar8,fVar7);
      fVar9 = (float)FUN_41f36ea8();
      fVar9 = fVar9 * 0.5;
      goto LAB_41f3b876;
    }
  }
  fVar9 = (float)__hypotf_finite(fVar8,fVar7);
  fVar9 = logf32(fVar9);
  fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
  fVar9 = fVar9 - fVar8 * 0.6931472;
LAB_41f3b876:
  __atan2f_finite(in_s1,__z);
  return fVar9;
}



/* FUNCTION cprojf @ 41f3bb20 */

float cprojf(float __z)

{
  float in_s1;
  
  if ((ABS(__z) <= 3.4028235e+38) && (ABS(in_s1) <= 3.4028235e+38)) {
    return __z;
  }
  return INFINITY;
}



/* FUNCTION csqrtf @ 41f3bb84 */

/* WARNING: Removing unreachable block (ram,0x41f3c00c) */

float csqrtf(float __z)

{
  uint uVar1;
  int iVar2;
  float in_s1;
  float fVar3;
  float fVar4;
  
  fVar4 = ABS(__z);
  if (NAN(fVar4)) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      return NAN;
    }
    return INFINITY;
  }
  if (3.4028235e+38 < fVar4) {
    if (NAN(ABS(in_s1))) {
      if (0.0 <= __z) {
        return __z;
      }
      return NAN;
    }
    if (3.4028235e+38 < ABS(in_s1)) {
      return INFINITY;
    }
    goto LAB_41f3bbc8;
  }
  if (1.1754944e-38 <= fVar4) {
    fVar3 = ABS(in_s1);
    if (NAN(fVar3)) {
      return NAN;
    }
    if (3.4028235e+38 < fVar3) {
      return INFINITY;
    }
    if ((fVar3 < 1.1754944e-38) && (in_s1 == 0.0)) goto LAB_41f3bdb0;
  }
  else {
    if (__z == 0.0) {
      fVar3 = ABS(in_s1);
      if (NAN(fVar3)) {
        return NAN;
      }
      if (3.4028235e+38 < fVar3) {
        return INFINITY;
      }
      if (1.1754944e-38 <= fVar3) goto LAB_41f3bde0;
      uVar1 = 2;
    }
    else {
      fVar3 = ABS(in_s1);
      if (NAN(fVar3)) {
        return NAN;
      }
      if (3.4028235e+38 < fVar3) {
        return INFINITY;
      }
      if (1.1754944e-38 <= fVar3) goto LAB_41f3bcb4;
      uVar1 = 3;
    }
    if (in_s1 == 0.0) {
LAB_41f3bdb0:
      if (__z < 0.0) {
        return 0.0;
      }
      return ABS(SQRT(__z));
    }
    if (uVar1 < 2) {
      if (uVar1 != 1) {
        return NAN;
      }
LAB_41f3bbc8:
      if (0.0 <= __z) {
        return __z;
      }
      return 0.0;
    }
    if (uVar1 == 2) {
LAB_41f3bde0:
      fVar4 = ABS(in_s1);
      if (2.3509887e-38 <= fVar4) {
        fVar4 = SQRT(fVar4 * 0.5);
      }
      else {
        fVar4 = SQRT(fVar4 + fVar4) * 0.5;
      }
      return fVar4;
    }
  }
LAB_41f3bcb4:
  if (8.5070587e+37 < fVar4) {
    fVar4 = (float)FUN_41f3832c(0xfffffffe);
    in_s1 = (float)FUN_41f3832c(in_s1,0xfffffffe);
LAB_41f3bcf6:
    fVar3 = (float)__hypotf_finite(fVar4,in_s1);
    if (fVar4 <= 0.0) {
      fVar4 = SQRT((fVar3 - fVar4) * 0.5);
      if (ABS(in_s1) < 1.0) {
        FUN_41f3832c(fVar4,1);
        fVar3 = ABS(in_s1 / fVar4);
        goto LAB_41f3bd5c;
      }
      iVar2 = 1;
      fVar3 = ABS((in_s1 / fVar4) * 0.5);
    }
    else {
      fVar3 = SQRT((fVar4 + fVar3) * 0.5);
      if (ABS(in_s1) < 1.0) {
        fVar3 = (float)FUN_41f3832c(fVar3,1);
        goto LAB_41f3bd5c;
      }
      iVar2 = 1;
      fVar4 = (in_s1 / fVar3) * 0.5;
    }
  }
  else {
    if (8.5070587e+37 < ABS(in_s1)) {
      if (fVar4 < 4.7019774e-38) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)FUN_41f3832c(0xfffffffe);
      }
      in_s1 = (float)FUN_41f3832c(in_s1,0xfffffffe);
      goto LAB_41f3bcf6;
    }
    if ((2.3509887e-38 <= fVar4) || (2.3509887e-38 <= ABS(in_s1))) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0xc;
      __z = (float)FUN_41f3832c(0x18);
      in_s1 = (float)FUN_41f3832c(in_s1,0x18);
    }
    fVar4 = (float)__hypotf_finite(__z,in_s1);
    if (0.0 < __z) {
      fVar3 = SQRT((fVar4 + __z) * 0.5);
      fVar4 = (in_s1 / fVar3) * 0.5;
    }
    else {
      fVar4 = SQRT((fVar4 - __z) * 0.5);
      fVar3 = ABS((in_s1 / fVar4) * 0.5);
    }
    if (iVar2 == 0) goto LAB_41f3bd5c;
  }
  fVar3 = (float)FUN_41f3832c(fVar3,iVar2);
  FUN_41f3832c(fVar4,iVar2);
LAB_41f3bd5c:
  if ((int)in_s1 < 0) {
    return fVar3;
  }
  return fVar3;
}



/* FUNCTION cpowf @ 41f3c010 */

float cpowf(float __x,float __y)

{
  float fVar1;
  float extraout_s1;
  float in_s2;
  float in_s3;
  float __z;
  
  fVar1 = clogf(__x);
  __z = in_s2 * fVar1 - in_s3 * extraout_s1;
  if (NAN(__z) || NAN(in_s2 * extraout_s1 + in_s3 * fVar1)) {
    __z = (float)FUN_41f40da8();
  }
  fVar1 = cexpf32(__z);
  return fVar1;
}



/* FUNCTION clog10f32 @ 41f3c068 */

float clog10f32(float __z)

{
  bool bVar1;
  byte bVar2;
  float in_r3;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float in_s1;
  float fVar8;
  float fVar9;
  
  fVar9 = ABS(__z);
  uVar6 = in_fpscr & 0xfffffff;
  if (NAN(fVar9)) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      return NAN;
    }
    return INFINITY;
  }
  uVar5 = uVar6;
  if (fVar9 <= 3.4028235e+38) {
    if (NAN(fVar9)) {
      fVar8 = ABS(in_s1);
      bVar1 = NAN(fVar8);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        uVar5 = uVar6 | (uint)(fVar8 < 3.4028235e+38) << 0x1f |
                (uint)(fVar8 == 3.4028235e+38) << 0x1e;
        bVar2 = (byte)(uVar5 >> 0x18);
        if ((((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar8)) &&
            (uVar5 = uVar6 | (uint)(fVar8 < 1.1754944e-38) << 0x1f,
            SUB41(uVar5 >> 0x1f,0) != NAN(fVar8))) && (uVar5 = uVar6, in_s1 == 0.0)) {
          return -1.0 / fVar9;
        }
        goto LAB_41f3c0a6;
      }
    }
    else {
      bVar1 = NAN(ABS(in_s1));
    }
    if (bVar1) {
      return NAN;
    }
  }
  else if (NAN(ABS(in_s1))) {
    return INFINITY;
  }
LAB_41f3c0a6:
  fVar7 = ABS(in_s1);
  uVar5 = uVar5 & 0xfffffff;
  fVar8 = fVar9;
  if (fVar9 < fVar7) {
    fVar8 = fVar7;
    in_r3 = fVar9;
  }
  uVar6 = uVar5 | (uint)(fVar8 < 1.7014117e+38) << 0x1f | (uint)(fVar8 == 1.7014117e+38) << 0x1e;
  uVar4 = uVar6 | (uint)NAN(fVar8) << 0x1c;
  if (fVar9 < fVar7) {
    fVar7 = in_r3;
  }
  bVar2 = (byte)(uVar6 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
    if ((1.1754944e-38 <= fVar8) || (1.1754944e-38 <= fVar7)) {
      if (fVar8 == 1.0) {
        fVar9 = (float)FUN_41f36ea8(fVar7 * fVar7);
        fVar9 = fVar9 * 0.21714725;
        if (fVar9 < 1.1754944e-38) {
        }
        goto LAB_41f3c116;
      }
      iVar3 = 0;
    }
    else {
      fVar8 = (float)FUN_41f3832c(fVar8,0x18);
      iVar3 = 0x18;
      fVar7 = (float)FUN_41f3832c(fVar7);
    }
  }
  else {
    fVar8 = (float)FUN_41f3832c(fVar8,0xffffffff);
    uVar6 = uVar4 & 0xfffffff | (uint)(fVar7 < 2.3509887e-38) << 0x1f;
    uVar5 = uVar6 | (uint)NAN(fVar7) << 0x1c;
    if ((byte)(uVar6 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
      fVar7 = (float)FUN_41f3832c(fVar7,0xffffffff);
      iVar3 = -1;
    }
    else {
      fVar7 = 0.0;
      iVar3 = -1;
    }
  }
  uVar5 = uVar5 & 0xfffffff;
  uVar6 = uVar5 | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  bVar2 = (byte)(uVar6 >> 0x18);
  if ((((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar8)) || (uVar6 = uVar5, 2.0 <= fVar8)
      ) || (iVar3 != 0 || 1.0 <= fVar7)) {
    uVar6 = uVar6 & 0xfffffff;
    if (fVar8 < 1.0) {
      uVar5 = uVar6 | (uint)(fVar8 < 0.5) << 0x1f;
      uVar4 = uVar5 | (uint)NAN(fVar8) << 0x1c;
      if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) &&
         (uVar4 = uVar6, fVar7 < 5.9604645e-08 && iVar3 == 0)) {
        fVar9 = (fVar8 - 1.0) * (fVar8 + 1.0);
        goto LAB_41f3c2e8;
      }
      uVar5 = uVar4 & 0xfffffff | (uint)(fVar8 < 0.5) << 0x1f;
      uVar6 = uVar5 | (uint)NAN(fVar8) << 0x1c;
      if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1) && iVar3 == 0) &&
         (fVar9 = fVar7 * fVar7 + fVar8 * fVar8,
         uVar5 = uVar4 & 0xfffffff | (uint)(fVar9 < 0.5) << 0x1f,
         uVar6 = uVar5 | (uint)NAN(fVar9) << 0x1c,
         (byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1))) {
        FUN_41f384dc(fVar8);
        fVar9 = (float)FUN_41f36ea8();
        fVar9 = fVar9 * 0.21714725;
        goto LAB_41f3c116;
      }
    }
    __hypotf_finite(fVar8);
    fVar9 = (float)__log10f_finite();
    fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
    fVar9 = fVar9 - fVar8 * 0.30103;
  }
  else {
    fVar9 = (fVar8 - 1.0) * (fVar8 + 1.0);
    if (1.1920929e-07 <= fVar7) {
      fVar9 = fVar9 + fVar7 * fVar7;
    }
LAB_41f3c2e8:
    fVar9 = (float)FUN_41f36ea8(fVar9);
    fVar9 = fVar9 * 0.21714725;
  }
LAB_41f3c116:
  __atan2f_finite(in_s1);
  return fVar9;
}



/* FUNCTION fdimf32 @ 41f3c3d8 */

float fdimf32(float __x,float __y)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  if (__x <= __y) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = __x - __y;
    if (3.4028235e+38 < ABS(fVar2)) {
      if (ABS(__x) <= 3.4028235e+38) {
        if (ABS(__y) <= 3.4028235e+38) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
          return fVar2;
        }
      }
    }
  }
  return fVar2;
}



/* FUNCTION nextdownf @ 41f3c43c */

float nextdownf(float param_1)

{
  float fVar1;
  
  fVar1 = (float)nextupf32(-param_1);
  return -fVar1;
}



/* FUNCTION fmaxf32 @ 41f3c44c */

/* WARNING: Removing unreachable block (ram,0x41f3c46c) */
/* WARNING: Removing unreachable block (ram,0x41f3c472) */
/* WARNING: Removing unreachable block (ram,0x41f3c486) */
/* WARNING: Removing unreachable block (ram,0x41f3c490) */
/* WARNING: Removing unreachable block (ram,0x41f3c494) */
/* WARNING: Removing unreachable block (ram,0x41f3c498) */
/* WARNING: Removing unreachable block (ram,0x41f3c47c) */

float fmaxf32(float __x,float __y)

{
  if (__x < __y) {
    __x = __y;
  }
  return __x;
}



/* FUNCTION fminf @ 41f3c4a0 */

/* WARNING: Removing unreachable block (ram,0x41f3c4b4) */
/* WARNING: Removing unreachable block (ram,0x41f3c4ba) */
/* WARNING: Removing unreachable block (ram,0x41f3c4c0) */
/* WARNING: Removing unreachable block (ram,0x41f3c4c6) */
/* WARNING: Removing unreachable block (ram,0x41f3c4da) */
/* WARNING: Removing unreachable block (ram,0x41f3c4e4) */
/* WARNING: Removing unreachable block (ram,0x41f3c4e8) */
/* WARNING: Removing unreachable block (ram,0x41f3c4ec) */
/* WARNING: Removing unreachable block (ram,0x41f3c4d0) */

float fminf(float __x,float __y)

{
  return __x;
}



/* FUNCTION nanf32 @ 41f3c4f4 */

float nanf32(char *__tagb)

{
  float fVar1;
  
  fVar1 = (float)(*(code *)&LAB_41f172a8)(__tagb,0);
  return fVar1;
}



/* FUNCTION __iseqsigf @ 41f3c4fc */

/* WARNING: Removing unreachable block (ram,0x41f3c510) */
/* WARNING: Removing unreachable block (ram,0x41f3c51c) */

undefined4 __iseqsigf(float param_1,float param_2)

{
  if (NAN(param_1) || NAN(param_2)) {
    return 0;
  }
  return 1;
}



/* FUNCTION canonicalizef32 @ 41f3c540 */

undefined4 canonicalizef32(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  
  fVar2 = *param_2;
  iVar1 = __issignalingf(fVar2);
  if (iVar1 != 0) {
    fVar2 = fVar2 + fVar2;
  }
  *param_1 = fVar2;
  return 0;
}



/* FUNCTION significandf @ 41f3c568 */

float significandf(float __x)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  undefined4 uVar3;
  
  iVar1 = ilogbf32(__x);
  uVar3 = VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)__scalbf_finite(__x,uVar3);
  return fVar2;
}



/* FUNCTION ilogbf32 @ 41f3c590 */

int ilogbf32(float __x)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_41f35a7c();
  if (iVar1 == -0x7fffffff || iVar1 == 0x7fffffff) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    feraiseexcept(1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION llogbf32 @ 41f3c5cc */

int llogbf32(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_41f35a7c();
  if (iVar1 == -0x7fffffff || iVar1 == 0x7fffffff) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    feraiseexcept(1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION log1pf @ 41f3c608 */

float log1pf(float __x)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  if (__x <= -1.0) {
    if (__x == -1.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
    else {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
    }
  }
  fVar2 = (float)FUN_41f36ea8();
  return fVar2;
}



/* FUNCTION scalblnf32 @ 41f3c644 */

float scalblnf32(float __x,long __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  if ((3.4028235e+38 < ABS(__x)) || (__x == 0.0)) {
    fVar2 = __x + __x;
  }
  else {
    fVar2 = (float)FUN_41f37388(__n);
    if ((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return fVar2;
    }
  }
  return fVar2;
}



/* FUNCTION fmaxmagf32 @ 41f3c6b0 */

float fmaxmagf32(float param_1,float param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = ABS(param_2);
  fVar5 = ABS(param_1);
  bVar1 = (byte)(((uint)(fVar5 == fVar6) << 0x1e) >> 0x18);
  cVar3 = -((char)((byte)(((uint)(fVar5 < fVar6) << 0x1f) >> 0x18) | bVar1) >> 7);
  bVar4 = (bool)(bVar1 >> 6);
  if (bVar4 || (bool)cVar3 != (NAN(fVar5) || NAN(fVar6))) {
    if (cVar3 == '\0') {
      if (bVar4 != false) {
        if (param_1 <= param_2) {
          param_1 = param_2;
        }
        return param_1;
      }
      iVar2 = __issignalingf(param_1);
      if ((iVar2 != 0) || (iVar2 = __issignalingf(param_2), iVar2 != 0)) {
        return param_1 + param_2;
      }
      if (NAN(param_2)) {
      }
      else {
        param_1 = param_2;
      }
    }
    else {
      param_1 = param_2;
    }
  }
  return param_1;
}



/* FUNCTION fminmagf @ 41f3c724 */

float fminmagf(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = ABS(param_2);
  fVar2 = ABS(param_1);
  if (fVar3 <= fVar2) {
    if (fVar2 == fVar3) {
      if (fVar2 == fVar3) {
        if (param_2 <= param_1) {
          param_1 = param_2;
        }
        return param_1;
      }
      iVar1 = __issignalingf(param_1);
      if ((iVar1 != 0) || (iVar1 = __issignalingf(param_2), iVar1 != 0)) {
        return param_1 + param_2;
      }
      if (NAN(param_2)) {
      }
      else {
        param_1 = param_2;
      }
    }
    else {
      param_1 = param_2;
    }
  }
  return param_1;
}



/* FUNCTION exp2f @ 41f3c798 */

float exp2f(float __x)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  if (0x42f < (uint)ABS(__x) >> 0x14) {
    if (__x == -INFINITY) {
      return 0.0;
    }
    if (0x7f7 < (uint)ABS(__x) >> 0x14) {
      return __x + __x;
    }
    if (0.0 < __x) {
      fVar1 = (float)FUN_41f40250(0);
      return fVar1;
    }
    if (__x <= -150.0) {
      fVar1 = (float)FUN_41f40238(0);
      return fVar1;
    }
    if (__x < -149.0) {
      fVar1 = (float)FUN_41f40244(0);
      return fVar1;
    }
  }
  dVar3 = (double)__x + 211106232532992.0;
  uVar2 = SUB84(dVar3,0);
  dVar3 = (double)__x - (dVar3 - 211106232532992.0);
  dVar4 = (double)VectorAdd((ulonglong)(uVar2 << 0xf) << 0x20,
                            *(undefined8 *)(&DAT_41f63930 + (uVar2 & 0x1f) * 8),8);
  return (float)((dVar3 * 0.6931471806916203 + 1.0 +
                 (dVar3 * 0.05550361559341535 + 0.2402284522445722) * dVar3 * dVar3) * dVar4);
}



/* FUNCTION FUN_41f3c870 @ 41f3c870 */

uint FUN_41f3c870(double *param_1,double *param_2)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  uint uVar6;
  double *pdVar7;
  int iVar8;
  bool bVar9;
  double in_d0;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_50 [6];
  undefined1 auStack_20 [4];
  
  pdVar3 = local_50;
  pdVar5 = local_50;
  dVar10 = in_d0 * 2.409919865102884e-181;
  dVar11 = dVar10 * 134217729.0 - (dVar10 * 134217729.0 - dVar10);
  uVar4 = ((uint)((ulonglong)dVar11 >> 0x20) & 0x7fffffff) >> 0x14;
  if (uVar4 < 0x1ab) {
    iVar1 = 0;
    dVar12 = 10680707.0;
    iVar8 = 0;
  }
  else {
    iVar8 = (int)(uVar4 - 0x1c2) / 0x18;
    dVar12 = *(double *)(&DAT_41f5ec80 + iVar8 * 8);
    iVar1 = iVar8 * 0x1800000;
  }
  uVar4 = 0x63f00000;
  pdVar2 = (double *)(&DAT_41f5ec80 + (iVar8 + 1) * 8);
  dVar13 = (double)((ulonglong)(0x63f00000 - iVar1) << 0x20);
  while( true ) {
    dVar12 = dVar11 * dVar12 * dVar13;
    dVar13 = dVar13 * 5.9604644775390625e-08;
    *pdVar3 = dVar12;
    pdVar3 = pdVar3 + 1;
    if ((double *)auStack_20 == pdVar3) break;
    dVar12 = *pdVar2;
    pdVar2 = pdVar2 + 1;
  }
  dVar12 = 0.0;
  do {
    dVar13 = (*pdVar5 + 6755399441055744.0) - 6755399441055744.0;
    *pdVar5 = *pdVar5 - dVar13;
    pdVar5 = pdVar5 + 1;
    dVar12 = dVar12 + dVar13;
  } while (local_50 + 3 != pdVar5);
  dVar13 = 0.0;
  pdVar3 = (double *)auStack_20;
  do {
    pdVar5 = pdVar3;
    pdVar3 = pdVar5 + -1;
    dVar13 = dVar13 + *pdVar3;
  } while (local_50 != pdVar3);
  uVar6 = ((uint)((ulonglong)(dVar10 - dVar11) >> 0x20) & 0x7fffffff) >> 0x14;
  dVar18 = (dVar13 + 6755399441055744.0) - 6755399441055744.0;
  dVar14 = dVar13 - dVar18;
  dVar13 = (local_50[0] - dVar13) + local_50[1] + local_50[2] + local_50[3] + local_50[4] +
           local_50[5];
  dVar18 = dVar18 + dVar12;
  dVar12 = dVar13 + dVar14;
  dVar13 = (dVar14 - dVar12) + dVar13;
  if (uVar6 < 0x1ab) {
    dVar14 = 10680707.0;
    iVar8 = 0;
  }
  else {
    iVar8 = (int)(uVar6 - 0x1c2) / 0x18;
    dVar14 = *(double *)(&DAT_41f5ec80 + iVar8 * 8);
    uVar4 = iVar8 * -0x1800000 + 0x63f00000;
  }
  dVar15 = (double)((ulonglong)uVar4 << 0x20);
  pdVar7 = (double *)(&DAT_41f5ec80 + (iVar8 + 1) * 8);
  pdVar2 = pdVar3;
  while( true ) {
    dVar14 = (dVar10 - dVar11) * dVar14 * dVar15;
    dVar15 = dVar15 * 5.9604644775390625e-08;
    *pdVar2 = dVar14;
    pdVar2 = pdVar2 + 1;
    if (pdVar5 + 5 == pdVar2) break;
    dVar14 = *pdVar7;
    pdVar7 = pdVar7 + 1;
  }
  dVar10 = 0.0;
  do {
    dVar11 = (*pdVar3 + 6755399441055744.0) - 6755399441055744.0;
    *pdVar3 = *pdVar3 - dVar11;
    pdVar3 = pdVar3 + 1;
    dVar10 = dVar10 + dVar11;
  } while (pdVar5 + 2 != pdVar3);
  dVar11 = 0.0;
  pdVar3 = (double *)auStack_20;
  do {
    bVar9 = pdVar5 != pdVar3;
    dVar11 = dVar11 + pdVar3[-1];
    pdVar3 = pdVar3 + -1;
  } while (bVar9);
  dVar14 = (dVar11 + 6755399441055744.0) - 6755399441055744.0;
  dVar10 = dVar14 + dVar10;
  dVar15 = (local_50[0] - dVar11) + local_50[1] + local_50[2] + local_50[3] + local_50[4] +
           local_50[5];
  dVar11 = dVar11 - dVar14;
  dVar14 = dVar15 + dVar11;
  dVar17 = dVar12 + dVar14;
  dVar11 = dVar11 - dVar14;
  if (ABS(dVar14) < ABS(dVar12)) {
    dVar12 = dVar12 - dVar17;
  }
  else {
    dVar14 = dVar14 - dVar17;
  }
  dVar11 = dVar11 + dVar15;
  dVar10 = (dVar18 - ((dVar18 + 27021597764222976.0) - 27021597764222976.0)) +
           (dVar10 - ((dVar10 + 27021597764222976.0) - 27021597764222976.0));
  if (dVar17 <= 0.5) {
    if (dVar17 < -0.5) {
      dVar17 = dVar17 + 1.0;
      dVar10 = dVar10 - 1.0;
    }
  }
  else {
    dVar17 = dVar17 - 1.0;
    dVar10 = dVar10 + 1.0;
  }
  dVar18 = dVar14 + dVar12 + dVar13 + dVar11 + dVar17;
  dVar16 = dVar18 * 1.5707963267948966;
  dVar15 = dVar18 * 134217729.0 - (dVar18 * 134217729.0 - dVar18);
  dVar11 = (dVar15 * 1.5707963407039642 - dVar16) + dVar15 * -1.3909067675399456e-08 +
           (dVar18 - dVar15) * 1.5707963407039642 +
           (dVar18 - dVar15) * -1.3909067675399456e-08 + dVar18 * 6.123233995736766e-17 +
           ((dVar17 - dVar18) + dVar14 + dVar12 + dVar13 + dVar11) * 1.5707963267948966;
  dVar12 = dVar16 + dVar11;
  *param_1 = dVar12;
  *param_2 = (dVar16 - dVar12) + dVar11;
  return (uint)(longlong)dVar10 & 3;
}



/* FUNCTION FUN_41f3cc10 @ 41f3cc10 */

void FUN_41f3cc10(double *param_1)

{
  double in_d0;
  double in_d1;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar1 = in_d0 * in_d0 + (in_d0 + in_d0) * in_d1;
  dVar3 = (in_d0 - in_d0 * 134217729.0) + in_d0 * 134217729.0;
  dVar6 = in_d0 - dVar3;
  dVar8 = dVar3 * dVar6 + dVar3 * dVar6;
  dVar4 = dVar3 * dVar3 + dVar8;
  dVar8 = in_d0 * in_d1 + in_d0 * in_d1 + (dVar3 * dVar3 - dVar4) + dVar8 + dVar6 * dVar6;
  dVar1 = ((((((dVar1 * 0.007947025040072742 + 0.00836387371937758) * dVar1 + 0.009762238656816696)
              * dVar1 + 0.011551791438485243) * dVar1 + 0.013964843843786694) * dVar1 +
           0.017352764422456823) * dVar1 + 0.02237215909091179) * dVar1;
  dVar9 = dVar4 + dVar8;
  dVar8 = (dVar4 - dVar9) + dVar8;
  dVar4 = dVar1 + 0.030381944444444437;
  if (ABS(dVar1) <= 0.030381944444444437) {
    dVar1 = (0.030381944444444437 - dVar4) + dVar1 + 0.0 + -1.2669108566898312e-19;
  }
  else {
    dVar1 = (dVar1 - dVar4) + 0.030381944444444437 + -1.2669108566898312e-19 + 0.0;
  }
  dVar7 = dVar1 + dVar4;
  dVar5 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar2 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
  dVar10 = dVar9 - dVar2;
  dVar13 = (dVar7 - dVar5) * dVar2 + dVar5 * dVar10;
  dVar11 = dVar5 * dVar2 + dVar13;
  dVar1 = dVar8 * dVar7 + ((dVar4 - dVar7) + dVar1) * dVar9 +
          (dVar5 * dVar2 - dVar11) + dVar13 + (dVar7 - dVar5) * dVar10;
  dVar4 = dVar11 + dVar1;
  dVar1 = (dVar11 - dVar4) + dVar1;
  dVar5 = dVar4 + 0.044642857142857144;
  if (ABS(dVar4) <= 0.044642857142857144) {
    dVar1 = (0.044642857142857144 - dVar5) + dVar4 + dVar1 + -9.791173457414722e-19;
  }
  else {
    dVar1 = (dVar4 - dVar5) + 0.044642857142857144 + -9.791173457414722e-19 + dVar1;
  }
  dVar7 = dVar1 + dVar5;
  dVar11 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar13 = dVar2 * (dVar7 - dVar11) + dVar10 * dVar11;
  dVar4 = dVar2 * dVar11 + dVar13;
  dVar1 = dVar8 * dVar7 + ((dVar5 - dVar7) + dVar1) * dVar9 +
          (dVar2 * dVar11 - dVar4) + dVar13 + dVar10 * (dVar7 - dVar11);
  dVar5 = dVar4 + dVar1;
  dVar1 = (dVar4 - dVar5) + dVar1;
  dVar4 = dVar5 + 0.075;
  if (ABS(dVar5) <= 0.075) {
    dVar1 = (0.075 - dVar4) + dVar5 + dVar1 + 2.77554728865089e-18;
  }
  else {
    dVar1 = (dVar5 - dVar4) + 0.075 + 2.77554728865089e-18 + dVar1;
  }
  dVar5 = dVar1 + dVar4;
  dVar7 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
  dVar13 = dVar2 * (dVar5 - dVar7) + dVar10 * dVar7;
  dVar11 = dVar2 * dVar7 + dVar13;
  dVar1 = dVar8 * dVar5 + ((dVar4 - dVar5) + dVar1) * dVar9 +
          (dVar2 * dVar7 - dVar11) + dVar13 + dVar10 * (dVar5 - dVar7);
  dVar5 = dVar11 + dVar1;
  dVar1 = (dVar11 - dVar5) + dVar1;
  dVar4 = dVar5 + 0.16666666666666666;
  if (ABS(dVar5) <= 0.16666666666666666) {
    dVar1 = (0.16666666666666666 - dVar4) + dVar5 + dVar1 + 9.251858541975385e-18;
  }
  else {
    dVar1 = (dVar5 - dVar4) + 0.16666666666666666 + 9.251858541975385e-18 + dVar1;
  }
  dVar7 = dVar1 + dVar4;
  dVar11 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar12 = dVar2 * (dVar7 - dVar11) + dVar10 * dVar11;
  dVar13 = dVar2 * dVar11 + dVar12;
  dVar5 = ABS(in_d0);
  dVar1 = dVar8 * dVar7 + ((dVar4 - dVar7) + dVar1) * dVar9 +
          (dVar2 * dVar11 - dVar13) + dVar12 + dVar10 * (dVar7 - dVar11);
  dVar4 = dVar13 + dVar1;
  dVar8 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
  dVar2 = dVar3 * (dVar4 - dVar8) + dVar6 * dVar8;
  dVar9 = dVar3 * dVar8 + dVar2;
  dVar1 = in_d1 * dVar4 + ((dVar13 - dVar4) + dVar1) * in_d0 +
          (dVar3 * dVar8 - dVar9) + dVar2 + dVar6 * (dVar4 - dVar8);
  dVar8 = dVar9 + dVar1;
  dVar4 = in_d0 + dVar8;
  dVar3 = ABS(dVar8);
  if (dVar3 <= dVar5) {
    dVar6 = (in_d0 - dVar4) + dVar8;
  }
  else {
    in_d0 = (dVar8 - dVar4) + in_d0;
    dVar6 = dVar3;
  }
  dVar1 = (dVar9 - dVar8) + dVar1;
  if (dVar5 < dVar3) {
    dVar1 = in_d0 + in_d1 + dVar1;
  }
  else {
    dVar1 = dVar6 + dVar1 + in_d1;
  }
  *param_1 = dVar1 + dVar4;
  param_1[1] = (dVar4 - (dVar1 + dVar4)) + dVar1;
  return;
}



/* FUNCTION FUN_41f3d058 @ 41f3d058 */

void FUN_41f3d058(double *param_1)

{
  int iVar1;
  double in_d0;
  double dVar2;
  double in_d1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  dVar2 = in_d0 - ((in_d0 + 52776558133248.0) - 52776558133248.0);
  dVar7 = dVar2 + in_d1;
  iVar1 = SUB84(in_d0 + 52776558133248.0,0) * 0x20;
  dVar9 = *(double *)(&DAT_41f5f998 + iVar1);
  dVar11 = *(double *)(&DAT_41f5f9a0 + iVar1);
  dVar10 = *(double *)(&DAT_41f5f9a8 + iVar1);
  dVar6 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar14 = dVar7 - dVar6;
  dVar3 = dVar6 * dVar14 + dVar6 * dVar14;
  dVar18 = dVar6 * dVar6 + dVar3;
  dVar2 = (dVar2 - dVar7) + in_d1;
  dVar3 = dVar7 * dVar2 + dVar7 * dVar2 + (dVar6 * dVar6 - dVar18) + dVar3 + dVar14 * dVar14;
  dVar12 = dVar18 + dVar3;
  dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
  dVar8 = dVar12 - dVar5;
  dVar4 = dVar8 * -0.00019841261018882506 + dVar5 * -4.046451216634106e-14;
  dVar19 = dVar5 * -0.00019841261018882506 + dVar4;
  dVar3 = (dVar18 - dVar12) + dVar3;
  dVar18 = dVar3 * -0.00019841261022928957 + dVar12 * 1.2624077757871259e-20 +
           (dVar5 * -0.00019841261018882506 - dVar19) + dVar4 + dVar8 * -4.046451216634106e-14;
  dVar15 = dVar19 + dVar18;
  dVar18 = (dVar19 - dVar15) + dVar18;
  dVar4 = dVar15 + 0.008333333333332452;
  if (ABS(dVar15) <= 0.008333333333332452) {
    dVar18 = (0.008333333333332452 - dVar4) + dVar15 + dVar18 + -4.789999658698793e-19;
  }
  else {
    dVar18 = (dVar15 - dVar4) + 0.008333333333332452 + -4.789999658698793e-19 + dVar18;
  }
  dVar13 = dVar18 + dVar4;
  dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar15 = dVar8 * dVar19 + dVar5 * (dVar13 - dVar19);
  dVar16 = dVar5 * dVar19 + dVar15;
  dVar4 = dVar3 * dVar13 + ((dVar4 - dVar13) + dVar18) * dVar12 +
          (dVar5 * dVar19 - dVar16) + dVar15 + dVar8 * (dVar13 - dVar19);
  dVar18 = dVar16 + dVar4;
  dVar4 = (dVar16 - dVar18) + dVar4;
  dVar15 = dVar18 + -0.16666666666666666;
  if (ABS(dVar18) <= 0.16666666666666666) {
    dVar4 = (-0.16666666666666666 - dVar15) + dVar18 + dVar4 + -9.249036667778449e-18;
  }
  else {
    dVar4 = (dVar18 - dVar15) + -0.16666666666666666 + -9.249036667778449e-18 + dVar4;
  }
  dVar13 = dVar4 + dVar15;
  dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar18 = dVar8 * dVar19 + dVar5 * (dVar13 - dVar19);
  dVar17 = dVar5 * dVar19 + dVar18;
  dVar16 = ABS(dVar7);
  dVar18 = dVar3 * dVar13 + ((dVar15 - dVar13) + dVar4) * dVar12 +
           (dVar5 * dVar19 - dVar17) + dVar18 + dVar8 * (dVar13 - dVar19);
  dVar19 = dVar17 + dVar18;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar4 = dVar14 * dVar15 + dVar6 * (dVar19 - dVar15);
  dVar13 = dVar6 * dVar15 + dVar4;
  dVar6 = dVar2 * dVar19 + ((dVar17 - dVar19) + dVar18) * dVar7 +
          (dVar6 * dVar15 - dVar13) + dVar4 + dVar14 * (dVar19 - dVar15);
  dVar4 = dVar13 + dVar6;
  dVar18 = dVar7 + dVar4;
  dVar14 = ABS(dVar4);
  dVar13 = dVar13 - dVar4;
  if (dVar16 < dVar14) {
    dVar4 = dVar4 - dVar18;
    dVar7 = dVar4 + dVar7;
  }
  dVar13 = dVar13 + dVar6;
  if (dVar14 <= dVar16) {
    dVar7 = (dVar7 - dVar18) + dVar4 + dVar13;
  }
  dVar7 = dVar7 + dVar2;
  dVar2 = dVar8 * -2.4801578547339886e-05 + dVar5 * -1.2020378385691442e-13;
  dVar4 = dVar5 * -2.4801578547339886e-05 + dVar2;
  if (dVar16 < dVar14) {
    dVar7 = dVar7 + dVar13;
  }
  dVar2 = dVar3 * -2.480157866754367e-05 + dVar12 * 3.5357416224857556e-22 +
          (dVar5 * -2.4801578547339886e-05 - dVar4) + dVar2 + dVar8 * -1.2020378385691442e-13;
  dVar6 = dVar7 + dVar18;
  dVar14 = dVar4 + dVar2;
  dVar2 = (dVar4 - dVar14) + dVar2;
  dVar4 = dVar14 + 0.0013888888888888055;
  if (ABS(dVar14) <= 0.0013888888888888055) {
    dVar2 = (0.0013888888888888055 - dVar4) + dVar14 + dVar2 + -1.6015133010194884e-20;
  }
  else {
    dVar2 = (dVar14 - dVar4) + 0.0013888888888888055 + -1.6015133010194884e-20 + dVar2;
  }
  dVar19 = dVar2 + dVar4;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar14 = dVar8 * dVar15 + dVar5 * (dVar19 - dVar15);
  dVar13 = dVar5 * dVar15 + dVar14;
  dVar2 = dVar3 * dVar19 + ((dVar4 - dVar19) + dVar2) * dVar12 +
          (dVar5 * dVar15 - dVar13) + dVar14 + dVar8 * (dVar19 - dVar15);
  dVar4 = dVar13 + dVar2;
  dVar2 = (dVar13 - dVar4) + dVar2;
  dVar14 = dVar4 + -0.041666666666666664;
  if (ABS(dVar4) <= 0.041666666666666664) {
    dVar2 = (-0.041666666666666664 - dVar14) + dVar4 + dVar2 + -2.312711276085743e-18;
  }
  else {
    dVar2 = (dVar4 - dVar14) + -0.041666666666666664 + -2.312711276085743e-18 + dVar2;
  }
  dVar19 = dVar2 + dVar14;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar4 = dVar8 * dVar15 + dVar5 * (dVar19 - dVar15);
  dVar13 = dVar5 * dVar15 + dVar4;
  dVar2 = dVar3 * dVar19 + ((dVar14 - dVar19) + dVar2) * dVar12 +
          (dVar5 * dVar15 - dVar13) + dVar4 + dVar8 * (dVar19 - dVar15);
  dVar14 = dVar13 + dVar2;
  dVar2 = (dVar13 - dVar14) + dVar2;
  dVar4 = dVar14 + 0.5;
  if (ABS(dVar14) <= 0.5) {
    dVar2 = (0.5 - dVar4) + dVar14 + dVar2 + -1.52640733300377e-28;
  }
  else {
    dVar2 = (dVar14 - dVar4) + 0.5 + -1.52640733300377e-28 + dVar2;
  }
  dVar14 = dVar2 + dVar4;
  dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
  dVar19 = dVar8 * dVar15 + dVar5 * (dVar14 - dVar15);
  dVar13 = dVar5 * dVar15 + dVar19;
  dVar19 = dVar3 * dVar14 + ((dVar4 - dVar14) + dVar2) * dVar12 +
           (dVar5 * dVar15 - dVar13) + dVar19 + dVar8 * (dVar14 - dVar15);
  dVar12 = dVar13 + dVar19;
  dVar15 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
  dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
  dVar14 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
  dVar3 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
  dVar4 = (dVar12 - dVar5) * dVar14 + dVar5 * (dVar9 - dVar14);
  dVar2 = (dVar10 - dVar15) * dVar3 + dVar15 * (dVar6 - dVar3);
  dVar8 = dVar5 * dVar14 + dVar4;
  dVar16 = dVar15 * dVar3 + dVar2;
  dVar4 = dVar11 * dVar12 + ((dVar13 - dVar12) + dVar19) * dVar9 +
          (dVar5 * dVar14 - dVar8) + dVar4 + (dVar12 - dVar5) * (dVar9 - dVar14);
  dVar2 = *(double *)(&DAT_41f5f9b0 + iVar1) * dVar6 + dVar10 * ((dVar18 - dVar6) + dVar7) +
          (dVar15 * dVar3 - dVar16) + dVar2 + (dVar10 - dVar15) * (dVar6 - dVar3);
  dVar5 = dVar8 + dVar4;
  dVar7 = dVar16 + dVar2;
  dVar4 = (dVar8 - dVar5) + dVar4;
  dVar3 = dVar7 - dVar5;
  if (ABS(dVar5) < ABS(dVar7)) {
    dVar6 = (dVar7 - dVar3) - dVar5;
  }
  else {
    dVar6 = dVar7 - (dVar5 + dVar3);
  }
  dVar2 = (dVar16 - dVar7) + dVar2;
  if (ABS(dVar5) < ABS(dVar7)) {
    dVar2 = (dVar6 - dVar4) + dVar2;
  }
  else {
    dVar2 = (dVar6 + dVar2) - dVar4;
  }
  dVar4 = dVar2 + dVar3;
  dVar2 = (dVar3 - dVar4) + dVar2;
  dVar7 = dVar9 + dVar4;
  if (ABS(dVar4) <= ABS(dVar9)) {
    dVar11 = (dVar9 - dVar7) + dVar4 + dVar2 + dVar11;
  }
  else {
    dVar11 = (dVar4 - dVar7) + dVar9 + dVar11 + dVar2;
  }
  *param_1 = dVar11 + dVar7;
  param_1[1] = (dVar7 - (dVar11 + dVar7)) + dVar11;
  return;
}



/* FUNCTION FUN_41f3d710 @ 41f3d710 */

void FUN_41f3d710(double *param_1)

{
  int iVar1;
  double in_d0;
  double dVar2;
  double in_d1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  dVar2 = in_d0 - ((in_d0 + 52776558133248.0) - 52776558133248.0);
  dVar8 = dVar2 + in_d1;
  iVar1 = SUB84(in_d0 + 52776558133248.0,0) * 0x20;
  dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
  dVar7 = *(double *)(&DAT_41f5f9a8 + iVar1);
  dVar10 = *(double *)(&DAT_41f5f9b0 + iVar1);
  dVar6 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
  dVar14 = dVar8 - dVar6;
  dVar3 = dVar6 * dVar14 + dVar6 * dVar14;
  dVar18 = dVar6 * dVar6 + dVar3;
  dVar2 = (dVar2 - dVar8) + in_d1;
  dVar3 = dVar8 * dVar2 + dVar8 * dVar2 + (dVar6 * dVar6 - dVar18) + dVar3 + dVar14 * dVar14;
  dVar12 = dVar18 + dVar3;
  dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
  dVar9 = dVar12 - dVar5;
  dVar4 = dVar9 * -0.00019841261018882506 + dVar5 * -4.046451216634106e-14;
  dVar19 = dVar5 * -0.00019841261018882506 + dVar4;
  dVar3 = (dVar18 - dVar12) + dVar3;
  dVar18 = dVar3 * -0.00019841261022928957 + dVar12 * 1.2624077757871259e-20 +
           (dVar5 * -0.00019841261018882506 - dVar19) + dVar4 + dVar9 * -4.046451216634106e-14;
  dVar15 = dVar19 + dVar18;
  dVar18 = (dVar19 - dVar15) + dVar18;
  dVar4 = dVar15 + 0.008333333333332452;
  if (ABS(dVar15) <= 0.008333333333332452) {
    dVar18 = (0.008333333333332452 - dVar4) + dVar15 + dVar18 + -4.789999658698793e-19;
  }
  else {
    dVar18 = (dVar15 - dVar4) + 0.008333333333332452 + -4.789999658698793e-19 + dVar18;
  }
  dVar13 = dVar18 + dVar4;
  dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar15 = dVar9 * dVar19 + dVar5 * (dVar13 - dVar19);
  dVar16 = dVar5 * dVar19 + dVar15;
  dVar4 = dVar3 * dVar13 + ((dVar4 - dVar13) + dVar18) * dVar12 +
          (dVar5 * dVar19 - dVar16) + dVar15 + dVar9 * (dVar13 - dVar19);
  dVar18 = dVar16 + dVar4;
  dVar4 = (dVar16 - dVar18) + dVar4;
  dVar15 = dVar18 + -0.16666666666666666;
  if (ABS(dVar18) <= 0.16666666666666666) {
    dVar4 = (-0.16666666666666666 - dVar15) + dVar18 + dVar4 + -9.249036667778449e-18;
  }
  else {
    dVar4 = (dVar18 - dVar15) + -0.16666666666666666 + -9.249036667778449e-18 + dVar4;
  }
  dVar13 = dVar4 + dVar15;
  dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar18 = dVar9 * dVar19 + dVar5 * (dVar13 - dVar19);
  dVar17 = dVar5 * dVar19 + dVar18;
  dVar16 = ABS(dVar8);
  dVar18 = dVar3 * dVar13 + ((dVar15 - dVar13) + dVar4) * dVar12 +
           (dVar5 * dVar19 - dVar17) + dVar18 + dVar9 * (dVar13 - dVar19);
  dVar19 = dVar17 + dVar18;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar4 = dVar14 * dVar15 + dVar6 * (dVar19 - dVar15);
  dVar13 = dVar6 * dVar15 + dVar4;
  dVar6 = dVar2 * dVar19 + ((dVar17 - dVar19) + dVar18) * dVar8 +
          (dVar6 * dVar15 - dVar13) + dVar4 + dVar14 * (dVar19 - dVar15);
  dVar4 = dVar13 + dVar6;
  dVar18 = dVar8 + dVar4;
  dVar14 = ABS(dVar4);
  dVar13 = dVar13 - dVar4;
  if (dVar16 < dVar14) {
    dVar4 = dVar4 - dVar18;
    dVar8 = dVar4 + dVar8;
  }
  dVar13 = dVar13 + dVar6;
  if (dVar14 <= dVar16) {
    dVar8 = (dVar8 - dVar18) + dVar4 + dVar13;
  }
  dVar8 = dVar8 + dVar2;
  dVar2 = dVar9 * -2.4801578547339886e-05 + dVar5 * -1.2020378385691442e-13;
  dVar4 = dVar5 * -2.4801578547339886e-05 + dVar2;
  if (dVar16 < dVar14) {
    dVar8 = dVar8 + dVar13;
  }
  dVar2 = dVar3 * -2.480157866754367e-05 + dVar12 * 3.5357416224857556e-22 +
          (dVar5 * -2.4801578547339886e-05 - dVar4) + dVar2 + dVar9 * -1.2020378385691442e-13;
  dVar6 = dVar8 + dVar18;
  dVar14 = dVar4 + dVar2;
  dVar2 = (dVar4 - dVar14) + dVar2;
  dVar4 = dVar14 + 0.0013888888888888055;
  if (ABS(dVar14) <= 0.0013888888888888055) {
    dVar2 = (0.0013888888888888055 - dVar4) + dVar14 + dVar2 + -1.6015133010194884e-20;
  }
  else {
    dVar2 = (dVar14 - dVar4) + 0.0013888888888888055 + -1.6015133010194884e-20 + dVar2;
  }
  dVar19 = dVar2 + dVar4;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar14 = dVar9 * dVar15 + dVar5 * (dVar19 - dVar15);
  dVar13 = dVar5 * dVar15 + dVar14;
  dVar2 = dVar3 * dVar19 + ((dVar4 - dVar19) + dVar2) * dVar12 +
          (dVar5 * dVar15 - dVar13) + dVar14 + dVar9 * (dVar19 - dVar15);
  dVar4 = dVar13 + dVar2;
  dVar2 = (dVar13 - dVar4) + dVar2;
  dVar14 = dVar4 + -0.041666666666666664;
  if (ABS(dVar4) <= 0.041666666666666664) {
    dVar2 = (-0.041666666666666664 - dVar14) + dVar4 + dVar2 + -2.312711276085743e-18;
  }
  else {
    dVar2 = (dVar4 - dVar14) + -0.041666666666666664 + -2.312711276085743e-18 + dVar2;
  }
  dVar19 = dVar2 + dVar14;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar4 = dVar9 * dVar15 + dVar5 * (dVar19 - dVar15);
  dVar13 = dVar5 * dVar15 + dVar4;
  dVar2 = dVar3 * dVar19 + ((dVar14 - dVar19) + dVar2) * dVar12 +
          (dVar5 * dVar15 - dVar13) + dVar4 + dVar9 * (dVar19 - dVar15);
  dVar14 = dVar13 + dVar2;
  dVar2 = (dVar13 - dVar14) + dVar2;
  dVar4 = dVar14 + 0.5;
  if (ABS(dVar14) <= 0.5) {
    dVar2 = (0.5 - dVar4) + dVar14 + dVar2 + -1.52640733300377e-28;
  }
  else {
    dVar2 = (dVar14 - dVar4) + 0.5 + -1.52640733300377e-28 + dVar2;
  }
  dVar13 = dVar2 + dVar4;
  dVar14 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar15 = dVar9 * dVar14 + dVar5 * (dVar13 - dVar14);
  dVar19 = dVar5 * dVar14 + dVar15;
  dVar15 = dVar3 * dVar13 + ((dVar4 - dVar13) + dVar2) * dVar12 +
           (dVar5 * dVar14 - dVar19) + dVar15 + dVar9 * (dVar13 - dVar14);
  dVar12 = dVar19 + dVar15;
  dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
  dVar13 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
  dVar9 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar14 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
  dVar3 = dVar9 * (dVar12 - dVar5) + (dVar7 - dVar9) * dVar5;
  dVar2 = dVar14 * (dVar11 - dVar13) + (dVar6 - dVar14) * dVar13;
  dVar4 = dVar9 * dVar5 + dVar3;
  dVar16 = dVar14 * dVar13 + dVar2;
  dVar3 = dVar10 * dVar12 + ((dVar19 - dVar12) + dVar15) * dVar7 +
          (dVar9 * dVar5 - dVar4) + dVar3 + (dVar7 - dVar9) * (dVar12 - dVar5);
  dVar2 = *(double *)(&DAT_41f5f9a0 + iVar1) * dVar6 + dVar11 * ((dVar18 - dVar6) + dVar8) +
          (dVar14 * dVar13 - dVar16) + dVar2 + (dVar6 - dVar14) * (dVar11 - dVar13);
  dVar8 = dVar4 + dVar3;
  dVar5 = dVar16 + dVar2;
  dVar3 = (dVar4 - dVar8) + dVar3;
  dVar4 = dVar5 + dVar8;
  if (ABS(dVar5) <= ABS(dVar8)) {
    dVar6 = (dVar8 - dVar4) + dVar5;
  }
  else {
    dVar6 = (dVar5 - dVar4) + dVar8;
  }
  dVar2 = (dVar16 - dVar5) + dVar2;
  if (ABS(dVar8) < ABS(dVar5)) {
    dVar2 = dVar6 + dVar3 + dVar2;
  }
  else {
    dVar2 = dVar6 + dVar2 + dVar3;
  }
  dVar3 = dVar2 + dVar4;
  dVar2 = (dVar4 - dVar3) + dVar2;
  dVar8 = dVar7 - dVar3;
  if (ABS(dVar3) < ABS(dVar7)) {
    dVar10 = (((dVar7 - dVar8) - dVar3) - dVar2) + dVar10;
  }
  else {
    dVar10 = ((dVar7 - (dVar3 + dVar8)) + dVar10) - dVar2;
  }
  *param_1 = dVar10 + dVar8;
  param_1[1] = (dVar8 - (dVar10 + dVar8)) + dVar10;
  return;
}



/* FUNCTION FUN_41f3ddc8 @ 41f3ddc8 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f3de74 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41f3ddc8(double *param_1)

{
  double in_d0;
  double dVar1;
  double in_d1;
  double dVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (in_d0 <= 0.0) {
    in_d0 = -in_d0;
    in_d1 = -in_d1;
  }
  if (in_d0 < 0.7853981633974483) {
    FUN_41f3d710(&local_18);
    *(undefined4 *)param_1 = local_18;
    *(undefined4 *)((int)param_1 + 4) = uStack_14;
    *(undefined4 *)(param_1 + 1) = local_10;
    *(undefined4 *)((int)param_1 + 0xc) = uStack_c;
    return;
  }
  if (2.356194490192345 <= in_d0) {
    dVar1 = (3.141592653589793 - in_d0) + (1.2246467991473532e-16 - in_d1);
    FUN_41f3d710(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
                 SUB84(((3.141592653589793 - in_d0) - dVar1) + (1.2246467991473532e-16 - in_d1),0),
                 &local_18);
  }
  else {
    dVar1 = (1.5707963267948966 - in_d0) + (6.123233995736766e-17 - in_d1);
    dVar2 = ((1.5707963267948966 - in_d0) - dVar1) + (6.123233995736766e-17 - in_d1);
    if (0.0 < dVar1) {
      FUN_41f3d058(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),SUB84(dVar2,0),&local_18);
      *(undefined4 *)param_1 = local_18;
      *(undefined4 *)((int)param_1 + 4) = uStack_14;
      *(undefined4 *)(param_1 + 1) = local_10;
      *(undefined4 *)((int)param_1 + 0xc) = uStack_c;
      return;
    }
    FUN_41f3d058(SUB84(-dVar1,0),(int)((ulonglong)-dVar1 >> 0x20),SUB84(-dVar2,0),&local_18);
  }
  *param_1 = -(double)CONCAT44(uStack_14,local_18);
  param_1[1] = -(double)CONCAT44(uStack_c,local_10);
  return;
}



/* FUNCTION FUN_41f3ded0 @ 41f3ded0 */

int FUN_41f3ded0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    return -(uint)(param_2[1] != 0);
  }
  if (param_2[1] == 0) {
    return 1;
  }
  if (*param_2 < *param_1) {
LAB_41f3df0e:
    iVar1 = 1;
  }
  else if (*param_1 < *param_2) {
LAB_41f3df14:
    iVar1 = -1;
  }
  else {
    if (0 < param_3) {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      iVar1 = 1;
      do {
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if (*param_1 != *param_2) {
          if (*param_1 <= *param_2) goto LAB_41f3df14;
          goto LAB_41f3df0e;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 <= param_3);
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION FUN_41f3df24 @ 41f3df24 */

void FUN_41f3df24(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  *param_2 = *param_1;
  if (param_3 < 0) {
    return;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
    *param_2 = *param_1;
  } while (iVar1 != param_3 + 1);
  return;
}



/* FUNCTION FUN_41f3df48 @ 41f3df48 */

void FUN_41f3df48(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = *param_1;
  *param_3 = iVar7;
  iVar5 = (*param_2 + param_4) - iVar7;
  if (iVar5 < 1) {
    FUN_41f3df24(param_1,param_3,param_4);
    return;
  }
  uVar4 = 0;
  piVar8 = param_3 + param_4 + 3;
  piVar1 = param_1 + param_4 + 2;
  param_2 = param_2 + iVar5 + 2;
  iVar6 = param_4;
  do {
    piVar1 = piVar1 + -1;
    iVar6 = iVar6 + -1;
    param_2 = param_2 + -1;
    iVar2 = *piVar1 + *param_2 + uVar4;
    iVar3 = iVar2;
    if (0xffffff < iVar2) {
      iVar3 = iVar2 + -0x1000000;
    }
    piVar8 = piVar8 + -1;
    *piVar8 = iVar3;
    uVar4 = (uint)(0xffffff < iVar2);
  } while (iVar6 != param_4 - iVar5);
  iVar6 = param_4 - iVar5;
  iVar5 = (param_4 + 1) - iVar5;
  if (0 < iVar6) {
    iVar3 = iVar5 + -1;
    param_1 = param_1 + iVar6 + 2;
    piVar1 = param_3 + iVar5 + 2;
    iVar6 = iVar3 - iVar6;
    do {
      param_1 = param_1 + -1;
      iVar3 = iVar3 + -1;
      iVar2 = *param_1 + uVar4;
      iVar5 = iVar2;
      if (0xffffff < iVar2) {
        iVar5 = iVar2 + -0x1000000;
      }
      piVar1 = piVar1 + -1;
      *piVar1 = iVar5;
      uVar4 = (uint)(0xffffff < iVar2);
    } while (iVar3 != iVar6);
  }
  if (uVar4 == 0) {
    if (0 < param_4) {
      iVar5 = 1;
      piVar1 = param_3 + 2;
      do {
        iVar5 = iVar5 + 1;
        *piVar1 = piVar1[1];
        piVar1 = piVar1 + 1;
      } while (iVar5 != param_4 + 1);
      return;
    }
  }
  else {
    *param_3 = iVar7 + 1;
    param_3[2] = 1;
  }
  return;
}



/* FUNCTION FUN_41f3e020 @ 41f3e020 */

void FUN_41f3e020(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar7 = *param_1;
  *param_3 = iVar7;
  iVar6 = (*param_2 + param_4) - iVar7;
  if (iVar6 < 1) {
    FUN_41f3df24(param_1,param_3,param_4);
    return;
  }
  iVar8 = param_4 + 1;
  if ((iVar6 < param_4) && (0 < param_2[iVar6 + 2])) {
    iVar5 = -1;
    param_3[param_4 + 2] = 0x1000000 - param_2[iVar6 + 2];
  }
  else {
    iVar5 = 0;
    param_3[param_4 + 2] = 0;
  }
  iVar9 = param_4 + -1;
  piVar3 = param_1 + param_4 + 2;
  param_2 = param_2 + iVar6 + 2;
  piVar2 = param_3 + param_4 + 2;
  iVar1 = iVar9 - iVar6;
  do {
    piVar3 = piVar3 + -1;
    iVar9 = iVar9 + -1;
    param_2 = param_2 + -1;
    iVar4 = (*piVar3 - *param_2) + iVar5;
    bVar10 = iVar4 < 0;
    iVar5 = 0;
    if (bVar10) {
      iVar4 = iVar4 + 0x1000000;
    }
    piVar2 = piVar2 + -1;
    *piVar2 = iVar4;
    if (bVar10) {
      iVar5 = -1;
    }
  } while (iVar9 != iVar1);
  iVar6 = param_4 - iVar6;
  if (0 < iVar6) {
    param_1 = param_1 + iVar6 + 2;
    piVar3 = param_3 + iVar6 + 2;
    do {
      iVar6 = iVar6 + -1;
      param_1 = param_1 + -1;
      iVar1 = iVar5 + *param_1;
      bVar10 = iVar1 < 0;
      iVar5 = 0;
      if (bVar10) {
        iVar1 = iVar1 + 0x1000000;
      }
      piVar3 = piVar3 + -1;
      *piVar3 = iVar1;
      if (bVar10) {
        iVar5 = -1;
      }
    } while (iVar6 != 0);
  }
  iVar6 = 1;
  if (param_3[2] == 0) {
    piVar3 = param_3 + 2;
    iVar6 = 1;
    do {
      piVar3 = piVar3 + 1;
      iVar6 = iVar6 + 1;
    } while (*piVar3 == 0);
  }
  *param_3 = (iVar7 - iVar6) + 1;
  if (iVar8 < iVar6) {
    iVar7 = 1;
  }
  else {
    piVar3 = param_3 + iVar6;
    piVar2 = param_3 + 1;
    iVar7 = iVar6;
    do {
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      *piVar2 = *piVar3;
      bVar10 = iVar7 <= param_4;
      iVar7 = iVar7 + 1;
    } while (bVar10);
    iVar7 = (param_4 + 3) - iVar6;
    if (iVar8 < iVar6) {
      iVar7 = 2;
    }
  }
  if (iVar7 <= param_4) {
    param_3 = param_3 + iVar7;
    do {
      iVar7 = iVar7 + 1;
      param_3 = param_3 + 1;
      *param_3 = 0;
    } while (iVar7 != iVar8);
  }
  return;
}



/* FUNCTION FUN_41f3e154 @ 41f3e154 */

void FUN_41f3e154(int *param_1,double *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar9;
  uint *puVar8;
  uint in_fpscr;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iStack_4c;
  uint local_38 [5];
  
  iVar2 = param_1[1];
  if (iVar2 == 0) goto LAB_41f3e2a0;
  iVar7 = *param_1;
  if (iVar7 < -0x29) {
    if (iVar7 == -0x2a) {
      local_38[0] = param_1[2];
      if (0x3ff < (int)local_38[0]) goto LAB_41f3e176;
      if (param_3 == 1) {
        iVar7 = local_38[0] + 0x400;
        local_38[0] = 0;
        goto LAB_41f3e42e;
      }
LAB_41f3e2fe:
      if (param_3 == 2) {
        if (iVar7 == -0x2a) {
          iVar7 = local_38[0] + 0x400;
          local_38[0] = param_1[3];
          goto LAB_41f3e42e;
        }
        uVar1 = local_38[0];
        if (iVar7 == -0x2b) goto LAB_41f3e3e6;
LAB_41f3e3b0:
        if ((uVar1 & 0x1f) == 0) {
          dVar12 = 1024.0;
          dVar11 = 0.0;
          iVar7 = 2;
          uVar4 = uVar1;
          goto LAB_41f3e3c4;
        }
        dVar12 = 1024.0;
        dVar11 = 0.0;
      }
      else {
LAB_41f3e302:
        if (iVar7 == -0x2a) {
          iVar7 = 3;
          dVar12 = (double)VectorSignedToFloat(local_38[0] + 0x400,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = param_1[4];
        }
        else if (iVar7 == -0x2b) {
LAB_41f3e3e6:
          iVar7 = 2;
          dVar12 = 1024.0;
          dVar11 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = param_1[3];
        }
        else {
          dVar12 = 1024.0;
          dVar11 = 0.0;
          iVar7 = 1;
          uVar1 = local_38[0];
        }
LAB_41f3e31a:
        if ((uVar1 & 0x1f) == 0) {
          iVar7 = iVar7 + 1;
          uVar4 = uVar1 & 0xffffffe0;
          if (iVar7 <= param_3) {
LAB_41f3e3c4:
            uVar1 = uVar4;
            param_1 = param_1 + iVar7;
            do {
              param_1 = param_1 + 1;
              if (*param_1 != 0) {
                uVar1 = uVar1 + 1;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 <= param_3);
          }
        }
      }
    }
    else {
      if (iVar7 < -0x2c) {
LAB_41f3e2a0:
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)((int)param_2 + 4) = 0;
        return;
      }
      local_38[0] = param_1[2];
      if (iVar7 == -0x2c) {
        if ((int)local_38[0] < 0x20) goto LAB_41f3e2a0;
        uVar1 = local_38[0];
        if (param_3 != 1) {
          if (param_3 == 2) goto LAB_41f3e3b0;
          goto LAB_41f3e302;
        }
        dVar12 = 1024.0;
        dVar11 = 0.0;
        iVar7 = 1;
        goto LAB_41f3e31a;
      }
      if (param_3 != 1) goto LAB_41f3e2fe;
      iVar7 = 0x400;
LAB_41f3e42e:
      uVar1 = 0;
      dVar11 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    }
    dVar13 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar14 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    *param_2 = ((dVar12 + (dVar11 + dVar13 * 5.9604644775390625e-08) * 5.9604644775390625e-08) -
               1024.0) * dVar14 * 2.17292368994844e-311;
  }
  else {
    local_38[0] = param_1[2];
LAB_41f3e176:
    if (param_3 < 5) {
      if (param_3 == 1) {
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
      }
      else if (param_3 == 2) {
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar12 + dVar11 * 5.9604644775390625e-08;
      }
      else if (param_3 == 3) {
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar13 = (double)VectorSignedToFloat(param_1[4],(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar12 + (dVar11 + dVar13 * 5.9604644775390625e-08) * 5.9604644775390625e-08;
      }
      else {
        dVar14 = (double)VectorSignedToFloat(param_1[5],(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(param_1[4],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar13 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar12 + dVar13 * 5.9604644775390625e-08 +
                 (dVar11 + dVar14 * 5.9604644775390625e-08) * 3.552713678800501e-15;
      }
    }
    else {
      if ((int)local_38[0] < 0x800000) {
        uVar1 = 1;
        do {
          local_38[0] = local_38[0] * 2;
          uVar1 = uVar1 << 1;
        } while ((int)local_38[0] < 0x800000);
        iVar6 = (int)uVar1 >> 0x1f;
        dVar12 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        dVar12 = 1.0;
        uVar1 = 1;
        iVar6 = 0;
      }
      puVar3 = local_38;
      puVar8 = (uint *)(param_1 + 3);
      do {
        puVar9 = puVar8 + 1;
        uVar4 = *puVar8;
        uVar10 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
        iStack_4c = (int)((ulonglong)uVar10 >> 0x20);
        uVar5 = (uint)((ulonglong)uVar4 * (ulonglong)uVar1);
        puVar3[1] = uVar5 & 0xffffff;
        *puVar3 = *puVar3 + (uVar5 >> 0x18 |
                            ((int)((ulonglong)uVar4 * (ulonglong)uVar1 >> 0x20) +
                            uVar1 * iStack_4c + uVar4 * iVar6) * 0x100);
        puVar3 = puVar3 + 1;
        puVar8 = puVar9;
      } while ((uint *)(param_1 + 6) != puVar9);
      if ((local_38[2] & 0x7ffff) == 0x40000) {
        if (local_38[3] == 0) {
          param_1 = param_1 + 5;
          iVar6 = 5;
          do {
            param_1 = param_1 + 1;
            if (*param_1 != 0) goto LAB_41f3e2e4;
            iVar6 = iVar6 + 1;
          } while (iVar6 <= param_3);
        }
        else {
LAB_41f3e2e4:
          local_38[2] = local_38[2] + 1;
        }
      }
      dVar13 = (double)VectorSignedToFloat(local_38[2],(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = (double)VectorSignedToFloat(local_38[1],(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = (double)VectorSignedToFloat(local_38[0],(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = (dVar14 + (dVar11 + dVar13 * 5.9604644775390625e-08) * 5.9604644775390625e-08) /
               dVar12;
    }
    dVar11 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar11 = dVar11 * dVar12;
    if (iVar7 < 2) {
      if (iVar7 != 1) {
        iVar2 = 1;
        do {
          iVar2 = iVar2 + -1;
          dVar11 = dVar11 * 5.9604644775390625e-08;
        } while (iVar7 != iVar2);
      }
    }
    else {
      iVar2 = 1;
      do {
        iVar2 = iVar2 + 1;
        dVar11 = dVar11 * 16777216.0;
      } while (iVar7 != iVar2);
    }
    *param_2 = dVar11;
  }
  return;
}



/* FUNCTION FUN_41f3e488 @ 41f3e488 */

void FUN_41f3e488(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint in_fpscr;
  uint uVar4;
  double in_d0;
  double dVar5;
  
  if (in_d0 == 0.0) {
    param_1[1] = 0;
    return;
  }
  if (in_d0 <= 0.0) {
    in_d0 = -in_d0;
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  *param_1 = 1;
  param_1[1] = iVar1;
  uVar4 = in_fpscr & 0xfffffff | (uint)(in_d0 < 16777216.0) << 0x1f;
  if (SUB41(uVar4 >> 0x1f,0) == NAN(in_d0)) {
    iVar1 = 2;
    do {
      iVar2 = iVar1;
      in_d0 = in_d0 * 5.9604644775390625e-08;
      uVar4 = uVar4 & 0xfffffff | (uint)(in_d0 < 16777216.0) << 0x1f;
      iVar1 = iVar2 + 1;
    } while (SUB41(uVar4 >> 0x1f,0) == NAN(in_d0));
    *param_1 = iVar2;
  }
  if (in_d0 < 1.0) {
    iVar1 = *param_1;
    do {
      iVar1 = iVar1 + -1;
      in_d0 = in_d0 * 16777216.0;
    } while (in_d0 < 1.0);
    *param_1 = iVar1;
  }
  iVar1 = param_2;
  if (3 < param_2) {
    iVar1 = 4;
  }
  if (param_2 < 1) {
    return;
  }
  iVar2 = 1;
  piVar3 = param_1 + 2;
  do {
    iVar2 = iVar2 + 1;
    dVar5 = (double)VectorSignedToFloat((int)(longlong)in_d0,(byte)((uVar4 & 0xfffffff) >> 0x16) & 3
                                       );
    *piVar3 = (int)(longlong)in_d0;
    piVar3 = piVar3 + 1;
    in_d0 = (in_d0 - dVar5) * 16777216.0;
  } while (iVar2 <= iVar1);
  iVar1 = iVar1 + 1;
  if (param_2 < 1) {
    iVar1 = 2;
  }
  if (iVar1 <= param_2) {
    param_1 = param_1 + iVar1;
    do {
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
      *param_1 = 0;
    } while (iVar1 != param_2 + 1);
  }
  return;
}



/* FUNCTION FUN_41f3e578 @ 41f3e578 */

void FUN_41f3e578(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_41f3df24(param_2,param_3,param_4,param_4);
    return;
  }
  if (*(int *)(param_2 + 4) == 0) {
    FUN_41f3df24(param_1,param_3,param_4,param_4);
    return;
  }
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
    if (iVar1 < 1) {
      FUN_41f3df48(param_2,param_1,param_3,param_4);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
      return;
    }
    FUN_41f3df48(param_1,param_2,param_3,param_4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    return;
  }
  iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
  if (iVar1 == 1) {
    FUN_41f3e020(param_1,param_2,param_3,param_4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    return;
  }
  if (iVar1 == -1) {
    FUN_41f3e020(param_2,param_1,param_3,param_4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
    return;
  }
  *(undefined4 *)(param_3 + 4) = 0;
  return;
}



/* FUNCTION FUN_41f3e614 @ 41f3e614 */

void FUN_41f3e614(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_41f3df24(param_2,param_3,param_4);
    *(int *)(param_3 + 4) = -*(int *)(param_3 + 4);
    return;
  }
  if (*(int *)(param_2 + 4) == 0) {
    FUN_41f3df24(param_1,param_3,param_4,param_4);
    return;
  }
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
    if (iVar1 == 1) {
      FUN_41f3e020(param_1,param_2,param_3,param_4);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      return;
    }
    if (iVar1 == -1) {
      FUN_41f3e020(param_2,param_1,param_3,param_4);
      *(int *)(param_3 + 4) = -*(int *)(param_2 + 4);
      return;
    }
    *(undefined4 *)(param_3 + 4) = 0;
  }
  else {
    iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
    if (iVar1 < 1) {
      FUN_41f3df48(param_2,param_1,param_3,param_4);
      *(int *)(param_3 + 4) = -*(int *)(param_2 + 4);
      return;
    }
    FUN_41f3df48(param_1,param_2,param_3,param_4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
  }
  return;
}



/* FUNCTION FUN_41f3e6b8 @ 41f3e6b8 */

void FUN_41f3e6b8(int *param_1,int *param_2,int *param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  longlong *plVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  longlong local_50;
  uint local_44;
  longlong *local_40;
  uint *local_3c;
  longlong *local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  
  if (param_2[1] * param_1[1] == 0) {
    param_3[1] = 0;
    return;
  }
  iVar16 = param_4;
  if (0 < param_4) {
    piVar3 = param_1 + param_4 + 2;
    piVar4 = param_2 + param_4 + 2;
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 != 0) {
        piVar4 = param_2;
LAB_41f3e708:
        piVar4 = piVar4 + iVar16 + 2;
        iVar6 = iVar16;
        goto LAB_41f3e716;
      }
      piVar4 = piVar4 + -1;
      if (*piVar4 != 0) {
        piVar4 = param_1;
        goto LAB_41f3e708;
      }
      iVar6 = iVar16 + -1;
      iVar16 = iVar6;
    } while (iVar6 != 0);
    iVar11 = 0;
    if (param_1[1] == 0) goto LAB_41f3e9d0;
    goto LAB_41f3e71e;
  }
  iVar11 = param_4;
  if (param_1[param_4 + 1] == 0) {
LAB_41f3e9d0:
    iVar6 = iVar11;
    iVar16 = iVar6;
    goto LAB_41f3e71e;
  }
  iVar6 = param_4;
LAB_41f3ea32:
  local_44 = param_4 << 1;
  goto LAB_41f3e72e;
  while( true ) {
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
LAB_41f3e716:
    piVar4 = piVar4 + -1;
    if (*piVar4 != 0) break;
  }
LAB_41f3e71e:
  if (param_4 < 3) goto LAB_41f3ea32;
  local_44 = param_4 + 3;
LAB_41f3e72e:
  uVar8 = iVar16 + iVar6 + 1;
  if ((int)uVar8 < (int)local_44) {
    piVar4 = param_3 + local_44 + 2;
    do {
      local_44 = local_44 - 1;
      piVar4 = piVar4 + -1;
      *piVar4 = 0;
    } while (local_44 != uVar8);
  }
  uVar8 = local_44;
  plVar9 = &local_50 + -local_44;
  lVar2 = 0;
  lVar1 = 0;
  local_34 = param_4;
  local_30 = param_2;
  local_2c = param_1;
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  else {
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    plVar5 = plVar9;
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      lVar1 = (longlong)*param_2 * (longlong)*param_1 + lVar1;
      plVar5 = plVar5 + 1;
      *plVar5 = lVar1;
    } while (plVar5 != plVar9 + iVar6);
    iVar6 = iVar6 + 1;
    lVar2 = lVar1;
  }
  if (iVar6 < (int)local_44) {
    plVar5 = plVar9 + iVar6;
    do {
      plVar7 = plVar5 + 1;
      *plVar5 = lVar2;
      plVar5 = plVar7;
    } while (plVar7 != plVar9 + uVar8);
    if (local_34 < (int)local_44) goto LAB_41f3e7c0;
    uVar8 = 0;
    iVar16 = 0;
  }
  else {
    if (local_34 < (int)local_44) {
LAB_41f3e7c0:
      iVar6 = local_44 - local_34;
      local_3c = (uint *)(param_3 + local_44 + 2);
      local_38 = plVar9 + local_44;
      iVar16 = 0;
      uVar8 = 0;
      uVar14 = local_44;
      do {
        lVar1 = CONCAT44(iVar16,uVar8);
        if ((uVar14 & 1) == 0) {
          lVar1 = (longlong)local_30[(int)uVar14 / 2 + 1] *
                  (longlong)(local_2c[(int)uVar14 / 2 + 1] << 1) + CONCAT44(iVar16,uVar8);
        }
        if (iVar6 < local_34) {
          piVar13 = local_2c + iVar6;
          piVar12 = local_30 + iVar6;
          iVar16 = local_34;
          piVar4 = local_2c + local_34 + 2;
          piVar3 = local_30 + local_34 + 2;
          do {
            piVar4 = piVar4 + -1;
            iVar16 = iVar16 + -1;
            piVar13 = piVar13 + 1;
            piVar12 = piVar12 + 1;
            piVar3 = piVar3 + -1;
            lVar1 = (longlong)(*piVar12 + *piVar3) * (longlong)(*piVar13 + *piVar4) + lVar1;
          } while ((int)(uVar14 - iVar16) < iVar16);
        }
        uVar14 = uVar14 - 1;
        iVar6 = iVar6 + -1;
        local_38 = local_38 + -1;
        uVar8 = (uint)(lVar1 - *local_38);
        iVar16 = (int)((ulonglong)(lVar1 - *local_38) >> 0x20);
        local_3c = local_3c + -1;
        *local_3c = uVar8 & 0xffffff;
        uVar8 = uVar8 >> 0x18 | iVar16 * 0x100;
        iVar16 = iVar16 >> 0x18;
      } while (local_34 < (int)uVar14);
      iVar6 = (local_34 - local_44) + 1;
      if ((int)local_44 <= local_34) {
        iVar6 = 0;
      }
      local_44 = iVar6 + (local_44 - 1);
    }
    else {
      uVar8 = 0;
      iVar16 = 0;
    }
    if ((int)local_44 < 2) goto LAB_41f3e996;
  }
  local_40 = plVar9 + local_44;
  local_38 = (longlong *)((local_44 + 1) * 4);
  local_3c = (uint *)(param_3 + local_44 + 2);
  uVar14 = local_44;
  uVar15 = local_44;
  while( true ) {
    local_38 = (longlong *)((int)local_38 + -4);
    lVar1 = CONCAT44(iVar16,uVar8);
    if ((uVar15 & 1) == 0) {
      lVar1 = (longlong)local_30[((int)uVar15 >> 1) + 1] *
              (longlong)(local_2c[((int)uVar15 >> 1) + 1] << 1) + CONCAT44(iVar16,uVar8);
    }
    uVar15 = uVar15 - 1;
    if (uVar15 == 1) break;
    piVar4 = local_2c + 1;
    piVar3 = local_30 + 1;
    uVar8 = uVar15;
    piVar13 = (int *)((int)local_30 + (int)local_38);
    piVar12 = (int *)((int)local_2c + (int)local_38);
    do {
      piVar4 = piVar4 + 1;
      uVar8 = uVar8 - 1;
      piVar3 = piVar3 + 1;
      lVar1 = (longlong)(*piVar13 + *piVar3) * (longlong)(*piVar12 + *piVar4) + lVar1;
      piVar13 = piVar13 + -1;
      piVar12 = piVar12 + -1;
    } while ((int)(uVar14 - uVar8) < (int)uVar8);
    uVar14 = uVar14 - 1;
    local_40 = local_40 + -1;
    uVar10 = (uint)(lVar1 - *local_40);
    iVar16 = (int)((ulonglong)(lVar1 - *local_40) >> 0x20);
    uVar8 = uVar10 >> 0x18 | iVar16 * 0x100;
    local_3c = local_3c + -1;
    *local_3c = uVar10 & 0xffffff;
    iVar16 = iVar16 >> 0x18;
  }
  iVar6 = 2 - local_44;
  iVar16 = iVar6;
  if ((int)local_44 < 2) {
    iVar16 = 0;
  }
  iVar16 = iVar16 + local_44;
  if ((int)local_44 < 2) {
    iVar6 = 0;
  }
  local_44 = (local_44 - 1) + iVar6;
  lVar2 = plVar9[iVar16 + -1];
  uVar8 = (uint)(lVar1 - lVar2);
  param_3[iVar16 + 1] = uVar8 & 0xffffff;
  uVar8 = uVar8 >> 0x18 | (int)((ulonglong)(lVar1 - lVar2) >> 0x20) * 0x100;
LAB_41f3e996:
  iVar16 = *local_2c;
  param_3[local_44 + 1] = uVar8;
  iVar16 = iVar16 + *local_30;
  if (param_3[2] == 0) {
    if (0 < local_34) {
      iVar6 = 1;
      piVar4 = param_3 + 2;
      do {
        iVar6 = iVar6 + 1;
        *piVar4 = piVar4[1];
        piVar4 = piVar4 + 1;
      } while (iVar6 != local_34 + 1);
    }
    iVar16 = iVar16 + -1;
  }
  iVar6 = local_2c[1];
  iVar11 = local_30[1];
  *param_3 = iVar16;
  param_3[1] = iVar11 * iVar6;
  return;
}



/* FUNCTION FUN_41f3ea40 @ 41f3ea40 */

void FUN_41f3ea40(int *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  
  if (param_1[1] == 0) {
    param_2[1] = 0;
    return;
  }
  iVar5 = param_3;
  if (0 < param_3) {
    piVar3 = param_1 + param_3 + 2;
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 != 0) break;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (2 < param_3) {
      iVar4 = param_3 + 3;
      goto LAB_41f3ea7a;
    }
  }
  iVar4 = param_3 << 1;
LAB_41f3ea7a:
  iVar5 = iVar5 * 2 + 1;
  if (iVar5 < iVar4) {
    piVar3 = param_2 + iVar4 + 2;
    do {
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -1;
      *piVar3 = 0;
    } while (iVar4 != iVar5);
  }
  if (param_3 < iVar4) {
    puVar8 = (uint *)(param_2 + iVar4 + 2);
    iVar5 = iVar4 - param_3;
    lVar1 = 0;
    do {
      if (-1 < iVar4 << 0x1f) {
        lVar1 = (longlong)param_1[iVar4 / 2 + 1] * (longlong)param_1[iVar4 / 2 + 1] + lVar1;
      }
      if (iVar5 < param_3) {
        lVar2 = 0;
        piVar9 = param_1 + iVar5;
        iVar6 = iVar5;
        piVar3 = param_1 + param_3 + 2;
        do {
          iVar6 = iVar6 + 1;
          piVar9 = piVar9 + 1;
          piVar3 = piVar3 + -1;
          lVar2 = (longlong)*piVar3 * (longlong)*piVar9 + lVar2;
          uVar7 = (uint)lVar2;
        } while (iVar6 < iVar4 - iVar6);
        lVar1 = lVar1 + CONCAT44((int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7),
                                 uVar7 * 2);
      }
      uVar7 = (uint)lVar1;
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 >> 0x18;
      iVar5 = iVar5 + -1;
      puVar8 = puVar8 + -1;
      *puVar8 = uVar7 & 0xffffff;
    } while (param_3 != iVar4);
  }
  else {
    lVar1 = 0;
  }
  uVar7 = (uint)lVar1;
  if (1 < iVar4) {
    puVar8 = (uint *)(param_2 + iVar4 + 2);
    while( true ) {
      if (-1 < iVar4 << 0x1f) {
        lVar1 = (longlong)param_1[(iVar4 >> 1) + 1] * (longlong)param_1[(iVar4 >> 1) + 1] + lVar1;
      }
      if (iVar4 == 2) break;
      piVar3 = param_1 + 1;
      lVar2 = 0;
      iVar5 = 1;
      piVar9 = param_1 + iVar4;
      do {
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
        lVar2 = (longlong)*piVar9 * (longlong)*piVar3 + lVar2;
        uVar7 = (uint)lVar2;
        piVar9 = piVar9 + -1;
      } while (iVar5 < iVar4 - iVar5);
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 + CONCAT44((int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7),
                               uVar7 * 2);
      uVar7 = (uint)lVar1;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20);
      puVar8 = puVar8 + -1;
      *puVar8 = uVar7 & 0xffffff;
      lVar1 = CONCAT44(iVar5 >> 0x18,uVar7 >> 0x18 | iVar5 * 0x100);
    }
    uVar7 = (uint)lVar1 >> 0x18 | (int)((ulonglong)lVar1 >> 0x20) << 8;
    param_2[3] = (uint)lVar1 & 0xffffff;
    iVar4 = 1;
  }
  iVar6 = 1;
  iVar5 = *param_1;
  param_2[iVar4 + 1] = uVar7;
  iVar5 = iVar5 * 2;
  param_2[1] = 1;
  if (param_2[2] == 0) {
    if (0 < param_3) {
      piVar3 = param_2 + 2;
      do {
        iVar6 = iVar6 + 1;
        *piVar3 = piVar3[1];
        piVar3 = piVar3 + 1;
      } while (iVar6 != param_3 + 1);
    }
    iVar5 = iVar5 + -1;
  }
  *param_2 = iVar5;
  return;
}



/* FUNCTION FUN_41f3ec04 @ 41f3ec04 */

void FUN_41f3ec04(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  double local_220;
  int local_214 [41];
  undefined4 local_170 [41];
  undefined1 auStack_cc [168];
  
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    return;
  }
  iVar2 = 0;
  FUN_41f3df24(param_2,local_170,param_4);
  local_170[0] = 0;
  FUN_41f3e154(local_170,&local_220,param_4);
  local_220 = 1.0 / local_220;
  FUN_41f3e488(SUB84(local_220,0),local_214,param_4);
  iVar1 = *(int *)(&DAT_41f5ef90 + param_4 * 4);
  local_214[0] = local_214[0] - *param_2;
  if (0 < iVar1) {
    do {
      iVar2 = iVar2 + 1;
      FUN_41f3df24(local_214,auStack_cc,param_4);
      FUN_41f3e6b8(param_2,auStack_cc,local_214,param_4);
      FUN_41f3e614(&DAT_41f5f014,local_214,local_170,param_4);
      FUN_41f3e6b8(auStack_cc,local_170,local_214,param_4);
    } while (iVar1 != iVar2);
  }
  FUN_41f3e6b8(param_1,local_214,param_3,param_4);
  return;
}



/* FUNCTION FUN_41f3ecec @ 41f3ecec */

void FUN_41f3ecec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20c [4];
  int local_208;
  undefined1 auStack_168 [164];
  undefined1 auStack_c4 [4];
  undefined4 local_c0;
  
  if (0 < *(int *)(param_2 + 4)) {
    FUN_41f3ec04(param_1,param_2,auStack_20c);
    FUN_41f3f408(auStack_20c,param_3,param_4);
    return;
  }
  FUN_41f3ec04(param_2,param_1,auStack_20c);
  FUN_41f3e6b8(auStack_20c,auStack_20c,auStack_168,param_4);
  if (local_208 != 0) {
    local_208 = 1;
  }
  FUN_41f3e578(auStack_168,&DAT_41f5f0b8,auStack_c4,param_4);
  FUN_41f3f738(auStack_c4,auStack_168,param_4);
  FUN_41f3e578(auStack_20c,auStack_168,auStack_c4,param_4);
  local_c0 = *(undefined4 *)(param_1 + 4);
  FUN_41f3f408(auStack_c4,auStack_20c,param_4);
  FUN_41f3e578(auStack_20c,auStack_20c,param_3,param_4);
  return;
}



/* FUNCTION FUN_41f3ed98 @ 41f3ed98 */

uint FUN_41f3ed98(double *param_1,double *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  double *pdVar8;
  int iVar9;
  uint *puVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint in_fpscr;
  undefined4 uVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar19;
  double dVar20;
  double dVar21;
  int local_2ac;
  int local_29c;
  uint local_298 [20];
  double local_248 [20];
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  double adStack_198 [18];
  double local_108 [20];
  
  iVar13 = param_4 + -1;
  iVar12 = *(int *)(&DAT_41f5f160 + param_5 * 4);
  if (param_3 < -0x14) {
    iVar6 = -0x18;
    local_2ac = 0;
  }
  else {
    local_2ac = (param_3 + -3) / 0x18;
    iVar6 = local_2ac * -0x18 + -0x18;
  }
  param_3 = param_3 + iVar6;
  iVar6 = local_2ac - iVar13;
  if (-1 < iVar12 + iVar13) {
    iVar3 = iVar12 + iVar13 + 1 + iVar6;
    pdVar2 = local_248;
    do {
      dVar19 = 0.0;
      if (-1 < iVar6) {
        dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(param_6 + iVar6 * 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
      }
      iVar6 = iVar6 + 1;
      *pdVar2 = dVar19;
      pdVar2 = pdVar2 + 1;
    } while (iVar6 != iVar3);
  }
  if (-1 < iVar12) {
    pdVar2 = local_108;
    iVar6 = iVar13;
    do {
      dVar19 = 0.0;
      if (-1 < iVar13) {
        pdVar4 = local_248 + iVar6 + 1;
        pdVar11 = param_1;
        do {
          dVar21 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          pdVar4 = pdVar4 + -1;
          dVar19 = dVar19 + dVar21 * *pdVar4;
        } while (pdVar11 != param_1 + param_4);
      }
      iVar6 = iVar6 + 1;
      *pdVar2 = dVar19;
      pdVar2 = pdVar2 + 1;
    } while (iVar6 != iVar12 + param_4);
  }
  iVar6 = iVar12;
  do {
    dVar19 = local_108[iVar6];
    if (0 < iVar6) {
      piVar5 = &local_29c;
      pdVar2 = local_108 + iVar6;
      do {
        pdVar2 = pdVar2 + -1;
        dVar21 = (double)VectorSignedToFloat((int)(longlong)(dVar19 * 5.9604644775390625e-08),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar20 = dVar19 - dVar21 * 16777216.0;
        dVar19 = dVar21 + *pdVar2;
        piVar5 = piVar5 + 1;
        *piVar5 = (int)(longlong)dVar20;
      } while (pdVar2 != local_108);
    }
    uVar18 = FUN_41f2d838(param_3);
    dVar19 = floorl((double)CONCAT44(extraout_s1,uVar18) * 0.125);
    dVar19 = (double)CONCAT44(extraout_s1,uVar18) - dVar19 * 8.0;
    uVar16 = (uint)(longlong)dVar19;
    dVar21 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = dVar19 - dVar21;
    if (param_3 < 1) {
      if (param_3 == 0) {
        iVar3 = (int)local_298[iVar6 + -1] >> 0x17;
        goto joined_r0x41f3efe4;
      }
      uVar7 = in_fpscr & 0xfffffff | (uint)(dVar19 < 0.5) << 0x1f;
      in_fpscr = uVar7 | (uint)NAN(dVar19) << 0x1c;
      if ((byte)(uVar7 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar7 = uVar16 + 1;
        uVar16 = uVar16 + 1;
        if (iVar6 < 1) {
          dVar19 = 1.0 - dVar19;
          iVar3 = 2;
          goto joined_r0x41f3ef2c;
        }
        iVar3 = 2;
        goto LAB_41f3effa;
      }
      iVar3 = 0;
      uVar7 = uVar16;
    }
    else {
      uVar7 = local_298[iVar6 + -1];
      iVar3 = (int)uVar7 >> (0x18U - param_3 & 0xff);
      uVar16 = uVar16 + iVar3;
      uVar7 = uVar7 - (iVar3 << (0x18U - param_3 & 0xff));
      local_298[iVar6 + -1] = uVar7;
      iVar3 = (int)uVar7 >> (0x17U - param_3 & 0xff);
joined_r0x41f3efe4:
      uVar7 = uVar16;
      if (0 < iVar3) {
        uVar16 = uVar16 + 1;
        if (iVar6 < 1) {
          bVar17 = false;
        }
        else {
LAB_41f3effa:
          if (local_298[0] == 0) {
            bVar17 = false;
            if (iVar6 != 1) {
              puVar1 = local_298;
              iVar15 = 1;
              do {
                puVar1 = puVar1 + 1;
                if (*puVar1 != 0) {
                  iVar9 = iVar15 + 1;
                  uVar7 = *puVar1;
                  goto LAB_41f3f018;
                }
                iVar15 = iVar15 + 1;
              } while (iVar15 != iVar6);
              bVar17 = false;
            }
          }
          else {
            iVar9 = 1;
            iVar15 = 0;
            uVar7 = local_298[0];
LAB_41f3f018:
            local_298[iVar15] = 0x1000000 - uVar7;
            if (iVar9 < iVar6) {
              uVar7 = local_298[iVar9];
              puVar1 = local_298 + iVar9;
              while( true ) {
                puVar10 = puVar1 + 1;
                *puVar1 = 0xffffff - uVar7;
                if (puVar10 == local_298 + iVar6) break;
                uVar7 = *puVar10;
                puVar1 = puVar10;
              }
            }
            bVar17 = true;
          }
        }
        if (0 < param_3) {
          if (param_3 == 1) {
            local_298[iVar6 + -1] = local_298[iVar6 + -1] & 0x7fffff;
          }
          else if (param_3 == 2) {
            local_298[iVar6 + -1] = local_298[iVar6 + -1] & 0x3fffff;
          }
        }
        uVar7 = uVar16;
        if ((iVar3 == 2) && (dVar19 = 1.0 - dVar19, bVar17)) {
          local_29c = iVar3;
          uVar18 = FUN_41f2d838(0,param_3);
          dVar19 = dVar19 - (double)CONCAT44(extraout_s1_00,uVar18);
          iVar3 = local_29c;
        }
      }
    }
joined_r0x41f3ef2c:
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar19 != 0.0) {
      uVar18 = FUN_41f2d838(SUB84(dVar19,0),-param_3);
      dVar19 = (double)CONCAT44(extraout_s1_01,uVar18);
      uVar16 = in_fpscr & 0xfffffff | (uint)(dVar19 < 16777216.0) << 0x1f;
      in_fpscr = uVar16 | (uint)NAN(dVar19) << 0x1c;
      if ((byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        param_3 = param_3 + 0x18;
        uVar16 = (uint)(longlong)(dVar19 * 5.9604644775390625e-08);
        dVar21 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
        local_298[iVar6] = (uint)(longlong)(dVar19 - dVar21 * 16777216.0);
        local_298[iVar6 + 1] = uVar16;
        iVar15 = iVar6 + 1;
      }
      else {
        local_298[iVar6] = (uint)(longlong)dVar19;
        iVar15 = iVar6;
      }
      goto LAB_41f3f0e6;
    }
    iVar15 = iVar6 + -1;
    if (iVar12 <= iVar15) {
      puVar1 = local_298 + iVar6;
      uVar16 = 0;
      do {
        puVar1 = puVar1 + -1;
        uVar16 = uVar16 | *puVar1;
      } while (puVar1 != local_298 + iVar12);
      if (uVar16 != 0) break;
    }
    if (local_298[iVar12 + -1] == 0) {
      iVar3 = 1;
      puVar1 = local_298 + iVar12 + -1;
      do {
        puVar1 = puVar1 + -1;
        iVar3 = iVar3 + 1;
      } while (*puVar1 == 0);
      iVar3 = iVar3 + iVar6;
    }
    else {
      iVar3 = iVar6 + 1;
    }
    iVar15 = iVar6 + 1;
    pdVar4 = local_108 + iVar15;
    pdVar2 = local_248 + iVar6 + param_4;
    puVar14 = (undefined4 *)(param_6 + (iVar15 + local_2ac) * 4);
    do {
      dVar21 = 0.0;
      pdVar11 = pdVar2 + 1;
      dVar19 = (double)VectorSignedToFloat(*puVar14,(byte)(in_fpscr >> 0x16) & 3);
      *pdVar2 = dVar19;
      if (-1 < iVar13) {
        pdVar8 = param_1;
        while( true ) {
          dVar20 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          dVar21 = dVar21 + dVar20 * dVar19;
          if (pdVar8 == param_1 + param_4) break;
          pdVar2 = pdVar2 + -1;
          dVar19 = *pdVar2;
        }
      }
      iVar15 = iVar15 + 1;
      *pdVar4 = dVar21;
      pdVar4 = pdVar4 + 1;
      pdVar2 = pdVar11;
      puVar14 = puVar14 + 1;
    } while (iVar15 <= iVar3);
    iVar6 = iVar3;
  } while( true );
  param_3 = param_3 + -0x18;
  if (local_298[iVar15] == 0) {
    puVar1 = local_298 + iVar6 + 0x3fffffff;
    do {
      puVar1 = puVar1 + -1;
      iVar15 = iVar15 + -1;
      param_3 = param_3 + -0x18;
    } while (*puVar1 == 0);
  }
LAB_41f3f0e6:
  uVar18 = FUN_41f2d838(0,param_3);
  dVar19 = (double)CONCAT44(extraout_s1_02,uVar18);
  if (iVar15 < 0) {
    if (2 < param_5) {
      dVar19 = 0.0;
      if (param_5 != 3) goto LAB_41f3f250;
      goto joined_r0x41f3f3ec;
    }
    if (0 < param_5) {
      dVar19 = 0.0;
      if (iVar3 == 0) goto LAB_41f3f342;
LAB_41f3f3a8:
      *param_2 = -dVar19;
      dVar19 = (double)CONCAT44(uStack_1a4,local_1a8) - dVar19;
      if (0 < iVar15) {
LAB_41f3f354:
        pdVar2 = (double *)&local_1a0;
        iVar12 = 1;
        do {
          dVar21 = *pdVar2;
          pdVar2 = pdVar2 + 1;
          iVar12 = iVar12 + 1;
          dVar19 = dVar19 + dVar21;
        } while (iVar12 <= iVar15);
        if (iVar3 == 0) goto LAB_41f3f36c;
      }
      dVar19 = -dVar19;
      goto LAB_41f3f36c;
    }
    if (param_5 != 0) goto LAB_41f3f250;
    dVar19 = 0.0;
  }
  else {
    pdVar4 = local_108 + iVar15;
    puVar1 = local_298 + iVar15 + 1;
    pdVar2 = local_108 + iVar15 + 1;
    do {
      puVar1 = puVar1 + -1;
      dVar21 = (double)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar21 = dVar21 * dVar19;
      dVar19 = dVar19 * 5.9604644775390625e-08;
      pdVar2 = pdVar2 + -1;
      *pdVar2 = dVar21;
    } while (puVar1 != local_298);
    iVar13 = 0;
    do {
      dVar19 = 0.0;
      if (-1 < iVar12) {
        dVar19 = 0.0;
        pdVar11 = (double *)&DAT_41f5f178;
        iVar6 = 0;
        pdVar2 = pdVar4;
        dVar21 = 1.570796251296997;
        while( true ) {
          iVar6 = iVar6 + 1;
          dVar20 = *pdVar2;
          pdVar2 = pdVar2 + 1;
          dVar19 = dVar19 + dVar20 * dVar21;
          if ((iVar12 < iVar6) || (iVar13 < iVar6)) break;
          dVar21 = *pdVar11;
          pdVar11 = pdVar11 + 1;
        }
      }
      pdVar2 = (double *)((int)&local_1a8 + iVar13 * 8);
      bVar17 = iVar15 != iVar13;
      pdVar4 = pdVar4 + -1;
      iVar13 = iVar13 + 1;
      *pdVar2 = dVar19;
    } while (bVar17);
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_41f3f250;
      if (iVar15 != 0) {
        pdVar2 = (double *)((int)&local_1a8 + iVar15 * 8);
        dVar19 = *(double *)((int)&local_1a8 + iVar15 * 8);
        do {
          pdVar4 = pdVar2 + -1;
          dVar21 = *pdVar4;
          dVar20 = dVar19 + dVar21;
          *pdVar4 = dVar20;
          *pdVar2 = (dVar21 - dVar20) + dVar19;
          pdVar2 = pdVar4;
          dVar19 = dVar20;
        } while ((double *)&local_1a8 != pdVar4);
        if (1 < iVar15) {
          pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 0x20000000) * 8);
          dVar19 = *(double *)((int)&local_1a8 + iVar15 * 8);
          do {
            pdVar4 = pdVar2 + -1;
            dVar21 = *pdVar4;
            dVar20 = dVar19 + dVar21;
            *pdVar4 = dVar20;
            *pdVar2 = (dVar21 - dVar20) + dVar19;
            pdVar2 = pdVar4;
            dVar19 = dVar20;
          } while ((double *)&local_1a0 != pdVar4);
          dVar19 = 0.0;
          pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 0x20000001) * 8);
          do {
            pdVar2 = pdVar2 + -1;
            dVar19 = dVar19 + *pdVar2;
          } while (adStack_198 != pdVar2);
          goto joined_r0x41f3f3ec;
        }
      }
      dVar19 = 0.0;
joined_r0x41f3f3ec:
      if (iVar3 == 0) {
        param_2[2] = dVar19;
        *(undefined4 *)param_2 = local_1a8;
        *(undefined4 *)((int)param_2 + 4) = uStack_1a4;
        *(undefined4 *)(param_2 + 1) = (undefined4)local_1a0;
        *(undefined4 *)((int)param_2 + 0xc) = local_1a0._4_4_;
      }
      else {
        param_2[2] = -dVar19;
        *param_2 = -(double)CONCAT44(uStack_1a4,local_1a8);
        param_2[1] = -(double)CONCAT44(local_1a0._4_4_,(undefined4)local_1a0);
      }
      goto LAB_41f3f250;
    }
    if (0 < param_5) {
      dVar19 = 0.0;
      pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 1) * 8);
      do {
        pdVar2 = pdVar2 + -1;
        dVar19 = dVar19 + *pdVar2;
      } while ((double *)&local_1a8 != pdVar2);
      if (iVar3 != 0) goto LAB_41f3f3a8;
LAB_41f3f342:
      *param_2 = dVar19;
      dVar19 = (double)CONCAT44(uStack_1a4,local_1a8) - dVar19;
      if (0 < iVar15) goto LAB_41f3f354;
LAB_41f3f36c:
      param_2[1] = dVar19;
      goto LAB_41f3f250;
    }
    if (param_5 != 0) goto LAB_41f3f250;
    dVar19 = 0.0;
    pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 1) * 8);
    do {
      pdVar2 = pdVar2 + -1;
      dVar19 = dVar19 + *pdVar2;
    } while ((double *)&local_1a8 != pdVar2);
  }
  if (iVar3 != 0) {
    dVar19 = -dVar19;
  }
  *param_2 = dVar19;
LAB_41f3f250:
  return uVar7 & 7;
}



/* FUNCTION FUN_41f3f408 @ 41f3f408 */

void FUN_41f3f408(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *local_4c4;
  undefined4 local_4bc;
  double local_4b0;
  undefined4 local_4a4;
  undefined4 uStack_4a0;
  int local_49c;
  undefined1 auStack_400 [4];
  int local_3fc;
  undefined1 auStack_35c [164];
  undefined1 auStack_2b8 [164];
  undefined1 auStack_214 [164];
  undefined1 auStack_170 [164];
  undefined1 auStack_cc [168];
  
  memset(&local_4a4,0,0xa4);
  if (0 < *param_1) {
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 0x80;
    local_4c4 = (undefined1 *)0x7;
    goto LAB_41f3f450;
  }
  if (*param_1 != 0) {
LAB_41f3f582:
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 1;
    FUN_41f3df24(param_1,auStack_400,param_3);
    goto LAB_41f3f4de;
  }
  FUN_41f3e154(param_1,&local_4b0,param_3);
  local_4b0 = ABS(local_4b0);
  if (0.4139997959136963 < local_4b0) {
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 0x40;
    local_4c4 = (undefined1 *)0x6;
LAB_41f3f450:
    iVar1 = 0;
    do {
      FUN_41f3e578(&DAT_41f5f0b8,auStack_35c,auStack_214,param_3);
      FUN_41f3f738(auStack_214,auStack_170,param_3);
      iVar1 = iVar1 + 1;
      FUN_41f3e578(auStack_170,auStack_170,auStack_214,param_3);
      FUN_41f3e578(&DAT_41f5f014,auStack_35c,auStack_170,param_3);
      FUN_41f3e578(auStack_214,auStack_170,auStack_cc,param_3);
      FUN_41f3ec04(auStack_35c,auStack_cc,auStack_214,param_3);
      FUN_41f3df24(auStack_214,auStack_35c,param_3);
    } while ((undefined1 *)iVar1 != local_4c4);
  }
  else {
    if (0.1979999542236328 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 0x20;
      local_4c4 = (undefined1 *)0x5;
      goto LAB_41f3f450;
    }
    if (0.09839999675750732 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 0x10;
      local_4c4 = (undefined1 *)0x4;
      goto LAB_41f3f450;
    }
    if (0.04909998178482056 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 8;
      local_4c4 = (undefined1 *)0x3;
      goto LAB_41f3f450;
    }
    if (0.02449999749660492 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 4;
      local_4c4 = (undefined1 *)0x2;
      goto LAB_41f3f450;
    }
    if (local_4b0 <= 0.012299999594688416) goto LAB_41f3f582;
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 2;
    FUN_41f3e578(&DAT_41f5f0b8,auStack_35c,auStack_214,param_3);
    FUN_41f3f738(auStack_214,auStack_170,param_3);
    FUN_41f3e578(auStack_170,auStack_170,auStack_214,param_3);
    FUN_41f3e578(&DAT_41f5f014,auStack_35c,auStack_170,param_3);
    FUN_41f3e578(auStack_214,auStack_170,auStack_cc,param_3);
    FUN_41f3ec04(auStack_35c,auStack_cc,auStack_214,param_3);
    FUN_41f3df24(auStack_214,auStack_35c,param_3);
  }
  FUN_41f3f738(auStack_35c,auStack_400,param_3);
  local_3fc = param_1[1];
LAB_41f3f4de:
  local_4c4 = auStack_400;
  iVar1 = *(int *)(&DAT_41f5f1f0 + param_3 * 4) + -1;
  local_49c = (int)(longlong)*(double *)(&DAT_41f5f278 + param_3 * 8);
  FUN_41f3ec04(auStack_35c,&local_4a4,auStack_2b8,param_3);
  if (1 < iVar1) {
    do {
      local_49c = local_49c + -2;
      FUN_41f3ec04(auStack_35c,&local_4a4,auStack_214,param_3);
      FUN_41f3e6b8(auStack_35c,auStack_2b8,auStack_170,param_3);
      iVar1 = iVar1 + -1;
      FUN_41f3e614(auStack_214,auStack_170,auStack_2b8,param_3);
    } while (iVar1 != 1);
  }
  FUN_41f3e6b8(local_4c4,auStack_2b8,auStack_214,param_3);
  FUN_41f3e614(local_4c4,auStack_214,auStack_2b8,param_3);
  local_49c = local_4bc;
  FUN_41f3e6b8(&local_4a4,auStack_2b8,param_2,param_3);
  return;
}



/* FUNCTION FUN_41f3f738 @ 41f3f738 */

void FUN_41f3f738(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double local_368;
  int local_35c [41];
  undefined1 auStack_2b8 [164];
  undefined1 auStack_214 [164];
  undefined1 auStack_170 [164];
  undefined1 auStack_cc [168];
  
  iVar2 = *param_1;
  FUN_41f3df24(param_1,local_35c);
  local_35c[0] = local_35c[0] + (iVar2 / 2) * -2;
  FUN_41f3e154(local_35c,&local_368,param_3);
  uVar5 = (uint)((ulonglong)local_368 >> 0x20);
  uVar1 = uVar5 & 0x1fffff | 0x3fe00000;
  dVar6 = (double)(((ulonglong)uVar1 << 0x20) + ((ulonglong)local_368 & 0xffffffff));
  dVar7 = dVar6 - 1.0;
  dVar6 = dVar6 * 0.5;
  dVar7 = ((dVar7 * -0.21553 + 0.45472) * dVar7 - 0.5338) * dVar7 + 0.99674;
  dVar7 = dVar7 * (1.5 - dVar7 * dVar6 * dVar7);
  dVar7 = (1.5 - dVar6 * dVar7 * dVar7) * dVar7;
  dVar7 = (double)(((ulonglong)(uint)((int)((ulonglong)dVar7 >> 0x20) - ((int)(uVar5 - uVar1) >> 1))
                   << 0x20) + ((ulonglong)dVar7 & 0xffffffff));
  FUN_41f3e488(SUB84((1.5 - local_368 * dVar7 * dVar7 * 0.5) * dVar7,0),auStack_214,param_3);
  FUN_41f3e6b8(local_35c,&DAT_41f5f380,auStack_2b8,param_3);
  iVar3 = *(int *)(&DAT_41f5f424 + param_3 * 4);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      FUN_41f3ea40(auStack_214,auStack_170,param_3);
      FUN_41f3e6b8(auStack_170,auStack_2b8,auStack_cc,param_3);
      FUN_41f3e614(&DAT_41f5f4a8,auStack_cc,auStack_170,param_3);
      FUN_41f3e6b8(auStack_214,auStack_170,auStack_cc,param_3);
      FUN_41f3df24(auStack_cc,auStack_214,param_3);
    } while (iVar3 != iVar4);
  }
  FUN_41f3e6b8(local_35c,auStack_214,param_2,param_3);
  *param_2 = *param_2 + iVar2 / 2;
  return;
}



/* FUNCTION FUN_41f3f8cc @ 41f3f8cc */

void FUN_41f3f8cc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20c [164];
  undefined1 auStack_168 [164];
  undefined1 auStack_c4 [168];
  
  iVar1 = FUN_41f3fd68(auStack_20c);
  FUN_41f3f920(auStack_20c,auStack_168,auStack_c4,param_2);
  if (iVar1 << 0x1f < 0) {
    FUN_41f3ec04(auStack_168,auStack_c4,param_1,param_2);
    *(int *)(param_1 + 4) = -*(int *)(param_1 + 4);
    return;
  }
  FUN_41f3ec04(auStack_c4,auStack_168,param_1,param_2);
  return;
}



/* FUNCTION FUN_41f3f920 @ 41f3f920 */

void FUN_41f3f920(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  int local_560 [41];
  undefined1 auStack_4bc [164];
  undefined1 auStack_418 [164];
  undefined1 auStack_374 [164];
  undefined1 auStack_2d0 [164];
  undefined1 auStack_22c [164];
  undefined1 auStack_188 [164];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc [40];
  
  FUN_41f3df24(param_1,local_560,param_4);
  local_560[0] = local_560[0] + -1;
  memset(local_dc,0,0x9c);
  local_e4 = 1;
  local_e0 = 1;
  if (0 < param_4) {
    puVar1 = local_dc;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
      puVar1 = puVar2;
    } while (puVar2 != local_dc + param_4);
  }
  FUN_41f3ea40(local_560,auStack_2d0,param_4);
  local_dc[0] = 0x1b;
  dVar4 = 26.0;
  FUN_41f3e6b8(&DAT_41f5f550,&local_e4,auStack_22c,param_4);
  FUN_41f3df24(auStack_22c,auStack_188,param_4);
  iVar3 = 0xc;
  do {
    local_dc[0] = (undefined4)(longlong)((dVar4 - 1.0) * dVar4);
    FUN_41f3e6b8(auStack_22c,&local_e4,auStack_374,param_4);
    FUN_41f3df24(auStack_374,auStack_22c,param_4);
    FUN_41f3e6b8(auStack_2d0,auStack_188,auStack_374,param_4);
    FUN_41f3e614(auStack_22c,auStack_374,auStack_188,param_4);
    iVar3 = iVar3 + -1;
    dVar4 = dVar4 - 2.0;
  } while (iVar3 != 0);
  FUN_41f3e6b8(auStack_2d0,auStack_188,auStack_4bc,param_4);
  memset(local_dc,0,0x9c);
  local_e4 = 1;
  local_e0 = 1;
  if (0 < param_4) {
    puVar1 = local_dc;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
      puVar1 = puVar2;
    } while (puVar2 != local_dc + param_4);
  }
  dVar4 = 27.0;
  FUN_41f3ea40(local_560,auStack_2d0,param_4);
  iVar3 = 0xd;
  FUN_41f3df24(&DAT_41f5f550,auStack_22c,param_4);
  FUN_41f3df24(auStack_22c,auStack_188,param_4);
  do {
    local_dc[0] = (undefined4)(longlong)((dVar4 - 1.0) * dVar4);
    FUN_41f3e6b8(auStack_22c,&local_e4,auStack_374,param_4);
    FUN_41f3df24(auStack_374,auStack_22c,param_4);
    FUN_41f3e6b8(auStack_2d0,auStack_188,auStack_374,param_4);
    FUN_41f3e614(auStack_22c,auStack_374,auStack_188,param_4);
    iVar3 = iVar3 + -1;
    dVar4 = dVar4 - 2.0;
  } while (iVar3 != 0);
  FUN_41f3e6b8(local_560,auStack_188,auStack_418,param_4);
  iVar3 = 0x18;
  do {
    FUN_41f3e6b8(auStack_4bc,auStack_418,auStack_22c,param_4);
    FUN_41f3e614(auStack_418,auStack_22c,auStack_188,param_4);
    FUN_41f3e578(auStack_188,auStack_188,auStack_418,param_4);
    FUN_41f3e614(&DAT_41f5f014,auStack_4bc,auStack_188,param_4);
    FUN_41f3e6b8(auStack_188,auStack_4bc,&local_e4,param_4);
    FUN_41f3e578(&local_e4,&local_e4,auStack_4bc,param_4);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_41f3e614(&DAT_41f5f0b8,auStack_4bc,param_2,param_4);
  FUN_41f3df24(auStack_418,param_3,param_4);
  return;
}



/* FUNCTION FUN_41f3fb70 @ 41f3fb70 */

/* WARNING: Removing unreachable block (ram,0x41f3fc2c) */

void FUN_41f3fb70(void)

{
  double in_d0;
  double in_d1;
  double in_d2;
  undefined1 auStack_214 [4];
  int local_210;
  undefined1 auStack_170 [164];
  undefined1 auStack_cc [164];
  
  FUN_41f3e488(auStack_214,0x20);
  FUN_41f3e488(SUB84((in_d2 - in_d1) * 0.5,0),auStack_170,0x20);
  FUN_41f3e578(auStack_214,auStack_170,auStack_cc,0x20);
  if (in_d0 <= 0.8) {
    FUN_41f3f920(auStack_cc,auStack_214,auStack_170,0x20);
  }
  else {
    FUN_41f3e614(&DAT_41f5f5f4,auStack_cc,auStack_214,0x20);
    FUN_41f3f920(auStack_214,auStack_170,auStack_cc,0x20);
  }
  FUN_41f3e488(auStack_cc,0x20);
  FUN_41f3e614(auStack_170,auStack_cc,auStack_214,0x20);
  if (local_210 < 1) {
    return;
  }
  return;
}



/* FUNCTION FUN_41f3fc4c @ 41f3fc4c */

/* WARNING: Removing unreachable block (ram,0x41f3fce2) */

void FUN_41f3fc4c(void)

{
  double in_d0;
  double in_d1;
  double in_d2;
  undefined1 auStack_214 [4];
  int local_210;
  undefined1 auStack_170 [4];
  int local_16c;
  undefined1 auStack_cc [164];
  
  FUN_41f3e488(auStack_214,0x20);
  FUN_41f3e488(SUB84((in_d2 - in_d1) * 0.5,0),auStack_170,0x20);
  FUN_41f3e578(auStack_214,auStack_170,auStack_cc,0x20);
  if (2.4 < in_d0) {
    FUN_41f3e614(&DAT_41f5f698,auStack_cc,auStack_214,0x20);
    FUN_41f3f920(auStack_214,auStack_170,auStack_cc,0x20);
    local_16c = -local_16c;
  }
  else if (0.8 < in_d0) {
    FUN_41f3e614(&DAT_41f5f5f4,auStack_cc,auStack_214,0x20);
    FUN_41f3f920(auStack_214,auStack_cc,auStack_170,0x20);
  }
  else {
    FUN_41f3f920(auStack_cc,auStack_170,auStack_214,0x20);
  }
  FUN_41f3e488(auStack_cc,0x20);
  FUN_41f3e614(auStack_170,auStack_cc,auStack_214,0x20);
  if (local_210 < 1) {
    return;
  }
  return;
}



/* FUNCTION FUN_41f3fd68 @ 41f3fd68 */

uint FUN_41f3fd68(int param_1,int param_2)

{
  int *piVar1;
  double *pdVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int extraout_r3;
  int extraout_r3_00;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint in_fpscr;
  uint uVar9;
  double in_d0;
  double dVar10;
  int local_224 [41];
  int local_180 [41];
  uint local_dc [42];
  
  uVar9 = in_fpscr & 0xfffffff;
  if (280000000000000.0 <= ABS(in_d0)) {
    FUN_41f3e488(local_224);
    local_224[1] = 1;
    local_180[1] = 1;
    uVar3 = local_224[0] - 5U & ~((int)(local_224[0] - 5U) >> 0x1f);
    local_180[0] = -uVar3;
    if (0 < param_2) {
      piVar4 = local_180 + 2;
      piVar1 = piVar4 + param_2;
      pdVar2 = (double *)(&DAT_41f5f740 + uVar3 * 8);
      do {
        dVar10 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        *piVar4 = (int)(longlong)dVar10;
        piVar4 = piVar4 + 1;
      } while (piVar4 != piVar1);
    }
    FUN_41f3e6b8(local_224,local_180,local_dc,param_2);
    uVar3 = local_dc[local_dc[0] + 1];
    dVar10 = (double)VectorSignedToFloat(uVar3,(byte)(uVar9 >> 0x16) & 3);
    if (0 < (int)(param_2 - local_dc[0])) {
      puVar5 = local_dc + local_dc[0] + 1;
      puVar7 = local_dc + 2;
      do {
        puVar5 = puVar5 + 1;
        puVar8 = puVar7 + 1;
        *puVar7 = *puVar5;
        puVar7 = puVar8;
      } while (puVar8 != local_dc + 2 + (param_2 - local_dc[0]));
    }
    iVar6 = (param_2 + 1) - local_dc[0];
    if (iVar6 <= param_2) {
      puVar5 = local_dc + iVar6;
      do {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
      } while (puVar5 != local_dc + param_2 + 1);
    }
    local_dc[0] = 0;
    if ((int)local_dc[2] < 0x800000) {
      FUN_41f3e6b8(local_dc,&DAT_41f5f5f4,param_1,param_2);
      iVar6 = extraout_r3;
    }
    else {
      FUN_41f3e614(local_dc,&DAT_41f5f0b8,local_180,param_2);
      FUN_41f3e6b8(local_180,&DAT_41f5f5f4,param_1,param_2);
      uVar3 = (uint)(longlong)(dVar10 + 1.0);
      iVar6 = extraout_r3_00;
    }
    if (in_d0 < 0.0) {
      iVar6 = *(int *)(param_1 + 4);
      uVar3 = -uVar3;
    }
    if (in_d0 < 0.0) {
      *(int *)(param_1 + 4) = -iVar6;
    }
    return uVar3 & 3;
  }
  dVar10 = in_d0 * 0.6366197723675814 + 6755399441055744.0;
  FUN_41f3e488(SUB84(dVar10 - 6755399441055744.0,0),local_224);
  FUN_41f3e6b8(local_224,&DAT_41f5f5f4,local_180,param_2);
  FUN_41f3e488(local_dc,param_2);
  FUN_41f3e614(local_dc,local_180,param_1,param_2);
  return SUB84(dVar10,0) & 3;
}



/* FUNCTION FUN_41f40118 @ 41f40118 */

void FUN_41f40118(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = param_1;
  return;
}



/* FUNCTION FUN_41f40154 @ 41f40154 */

void FUN_41f40154(int param_1)

{
  double dVar1;
  
  dVar1 = 1.2882297539194267e-231;
  if (param_1 != 0) {
    dVar1 = -1.2882297539194267e-231;
  }
  FUN_41f40118(SUB84(dVar1 * 1.2882297539194267e-231,0),0x22);
  return;
}



/* FUNCTION FUN_41f40178 @ 41f40178 */

void FUN_41f40178(int param_1)

{
  double dVar1;
  
  dVar1 = 3.105036184601418e+231;
  if (param_1 != 0) {
    dVar1 = -3.105036184601418e+231;
  }
  FUN_41f40118(SUB84(dVar1 * 3.105036184601418e+231,0),0x22);
  return;
}



/* FUNCTION FUN_41f40188 @ 41f40188 */

void FUN_41f40188(int param_1)

{
  double dVar1;
  
  dVar1 = -1.0;
  if (param_1 == 0) {
    dVar1 = 1.0;
  }
  FUN_41f40118(SUB84(dVar1 / 0.0,0),0x22);
  return;
}



/* FUNCTION FUN_41f401bc @ 41f401bc */

undefined4 FUN_41f401bc(void)

{
  undefined4 uVar1;
  double in_d0;
  
  if (NAN(in_d0)) {
    return SUB84((in_d0 - in_d0) / (in_d0 - in_d0),0);
  }
  uVar1 = FUN_41f40118(0x21);
  return uVar1;
}



/* FUNCTION FUN_41f401d8 @ 41f401d8 */

void FUN_41f401d8(void)

{
  double in_d0;
  
  if (in_d0 == 0.0) {
    FUN_41f40118(0x22);
    return;
  }
  return;
}



/* FUNCTION FUN_41f401e8 @ 41f401e8 */

void FUN_41f401e8(void)

{
  double in_d0;
  
  if (ABS(in_d0) <= 1.79769313486232e+308) {
    return;
  }
  FUN_41f40118(0x22);
  return;
}



/* FUNCTION FUN_41f40238 @ 41f40238 */

float FUN_41f40238(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  fVar2 = 2.524355e-29;
  if (param_1 != 0) {
    fVar2 = -2.524355e-29;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return fVar2 * 2.524355e-29;
}



/* FUNCTION FUN_41f40244 @ 41f40244 */

float FUN_41f40244(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  fVar2 = 3.3087225e-23;
  if (param_1 != 0) {
    fVar2 = -3.3087225e-23;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return fVar2 * 3.3087225e-23;
}



/* FUNCTION FUN_41f40250 @ 41f40250 */

float FUN_41f40250(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  fVar2 = 1.5845633e+29;
  if (param_1 != 0) {
    fVar2 = -1.5845633e+29;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return fVar2 * 1.5845633e+29;
}



/* FUNCTION FUN_41f4025c @ 41f4025c */

float FUN_41f4025c(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  fVar2 = -1.0;
  if (param_1 == 0) {
    fVar2 = 1.0;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return fVar2 / 0.0;
}



/* FUNCTION FUN_41f40280 @ 41f40280 */

float FUN_41f40280(float param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  
  fVar2 = (param_1 - param_1) / (param_1 - param_1);
  if (NAN(param_1)) {
    return fVar2;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x21;
  return fVar2;
}



/* FUNCTION f32addf32x @ 41f402a0 */

/* WARNING: Removing unreachable block (ram,0x41f403a6) */

void f32addf32x(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  double in_d0;
  double in_d1;
  
  if (-in_d1 == in_d0) {
    fVar2 = (float)(in_d1 + in_d0);
    if (ABS(fVar2) <= 3.4028235e+38) {
      return;
    }
  }
  else {
    fVar2 = (float)(double)(((ulonglong)(in_d1 + in_d0) & 0xffffffff00000000) +
                           ((ulonglong)(in_d1 + in_d0) & 0xffffffff));
    if (ABS(fVar2) <= 3.4028235e+38) {
      if (fVar2 == 0.0) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
        return;
      }
      return;
    }
  }
  if (NAN(fVar2)) {
    if (!NAN(in_d1) && !NAN(in_d0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
    }
  }
  else if ((ABS(in_d0) <= 1.79769313486232e+308) && (ABS(in_d1) <= 1.79769313486232e+308)) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return;
}



/* FUNCTION f32xaddf64 @ 41f403e8 */

undefined4 f32xaddf64(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double in_d0;
  double in_d1;
  double dVar2;
  
  dVar2 = in_d0 + in_d1;
  if (ABS(dVar2) <= 1.79769313486232e+308) {
    if ((dVar2 != 0.0) || (-in_d1 == in_d0)) goto LAB_41f40432;
  }
  else {
    if (NAN(dVar2)) {
      if (!NAN(in_d0) && !NAN(in_d1)) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x21;
      }
      goto LAB_41f40432;
    }
    if ((1.79769313486232e+308 < ABS(in_d0)) || (1.79769313486232e+308 < ABS(in_d1)))
    goto LAB_41f40432;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
LAB_41f40432:
  return SUB84(dVar2,0);
}



/* FUNCTION fdiv @ 41f40480 */

/* WARNING: Removing unreachable block (ram,0x41f40586) */

void fdiv(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  double in_d0;
  double in_d1;
  
  fVar2 = (float)(double)(((ulonglong)(in_d0 / in_d1) & 0xffffffff00000000) +
                         ((ulonglong)(in_d0 / in_d1) & 0xffffffff));
  if (ABS(fVar2) <= 3.4028235e+38) {
    if (in_d0 == 0.0 || fVar2 != 0.0) {
      return;
    }
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return;
    }
  }
  else {
    if (NAN(fVar2)) {
      if (NAN(in_d0) || NAN(in_d1)) {
        return;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
      return;
    }
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return;
}



/* FUNCTION f32xdivf64 @ 41f405b0 */

undefined4 f32xdivf64(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  double in_d0;
  double in_d1;
  double dVar3;
  
  dVar3 = in_d0 / in_d1;
  uVar2 = SUB84(dVar3,0);
  if (ABS(dVar3) <= 1.79769313486232e+308) {
    if (in_d0 == 0.0 || dVar3 != 0.0) {
      return uVar2;
    }
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return uVar2;
    }
  }
  else {
    if (NAN(dVar3)) {
      if (NAN(in_d0) || NAN(in_d1)) {
        return uVar2;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
      return uVar2;
    }
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return uVar2;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return uVar2;
}



/* FUNCTION f32mulf64 @ 41f40650 */

/* WARNING: Removing unreachable block (ram,0x41f4075e) */

void f32mulf64(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  double in_d0;
  double in_d1;
  
  fVar2 = (float)(double)(((ulonglong)(in_d0 * in_d1) & 0xffffffff00000000) +
                         ((ulonglong)(in_d0 * in_d1) & 0xffffffff));
  if (ABS(fVar2) <= 3.4028235e+38) {
    if (in_d0 == 0.0 || (in_d1 == 0.0 || fVar2 != 0.0)) {
      return;
    }
  }
  else {
    if (NAN(fVar2)) {
      if (NAN(in_d0) || NAN(in_d1)) {
        return;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
      return;
    }
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return;
    }
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return;
}



/* FUNCTION dmull @ 41f40788 */

undefined4 dmull(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  double in_d0;
  double in_d1;
  double dVar3;
  
  dVar3 = in_d0 * in_d1;
  uVar2 = SUB84(dVar3,0);
  if (ABS(dVar3) <= 1.79769313486232e+308) {
    if (dVar3 != 0.0 || (in_d1 == 0.0 || in_d0 == 0.0)) {
      return uVar2;
    }
  }
  else {
    if (NAN(dVar3)) {
      if (NAN(in_d0) || NAN(in_d1)) {
        return uVar2;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
      return uVar2;
    }
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return uVar2;
    }
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return uVar2;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return uVar2;
}



/* FUNCTION fsub @ 41f40838 */

/* WARNING: Removing unreachable block (ram,0x41f4095a) */

void fsub(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  double in_d0;
  double in_d1;
  
  if (in_d0 == in_d1) {
    fVar2 = (float)(in_d0 - in_d1);
    if (ABS(fVar2) <= 3.4028235e+38) {
      return;
    }
    if (!NAN(fVar2) && !NAN(fVar2)) {
LAB_41f408fe:
      if (1.79769313486232e+308 < ABS(in_d0)) {
        return;
      }
      if (1.79769313486232e+308 < ABS(in_d1)) {
        return;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return;
    }
  }
  else {
    fVar2 = (float)(double)(((ulonglong)(in_d0 - in_d1) & 0xffffffff00000000) +
                           ((ulonglong)(in_d0 - in_d1) & 0xffffffff));
    if (ABS(fVar2) <= 3.4028235e+38) {
      if (fVar2 == 0.0) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
        return;
      }
      return;
    }
    if (!NAN(fVar2)) goto LAB_41f408fe;
    if (NAN(in_d0) || NAN(in_d1)) {
      return;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x21;
  return;
}



/* FUNCTION dsubl @ 41f40990 */

undefined4 dsubl(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double in_d0;
  double in_d1;
  double dVar2;
  
  dVar2 = in_d0 - in_d1;
  if (ABS(dVar2) <= 1.79769313486232e+308) {
    if (in_d0 == in_d1 || dVar2 != 0.0) goto LAB_41f409da;
  }
  else {
    if (NAN(dVar2)) {
      if (!NAN(in_d0) && !NAN(in_d1)) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x21;
      }
      goto LAB_41f409da;
    }
    if ((1.79769313486232e+308 < ABS(in_d0)) || (1.79769313486232e+308 < ABS(in_d1)))
    goto LAB_41f409da;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
LAB_41f409da:
  return SUB84(dVar2,0);
}



/* FUNCTION FUN_41f40d3c @ 41f40d3c */

ulonglong FUN_41f40d3c(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  iVar8 = 0x432;
  uVar9 = 0;
  if (param_2 >> 0x16 != 0) {
    iVar8 = 3;
    if (param_2 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (param_2 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    uVar5 = iVar8 - ((int)param_2 >> 0x1f);
    uVar9 = param_1 << (0x20 - uVar5 & 0xff);
    param_1 = param_1 >> (uVar5 & 0xff) | param_2 << (0x20 - uVar5 & 0xff);
    param_2 = param_2 >> (uVar5 & 0xff);
    iVar8 = uVar5 + 0x432;
  }
  if (0xfffff < param_2) {
    if (0x1fffff < param_2) {
      uVar5 = param_2 & 1;
      param_2 = param_2 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar5 != 0) << 0x1f | param_1 >> 1;
      uVar9 = (uint)(bVar1 & 1) << 0x1f | uVar9 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return 0x7ff0000000000000;
      }
    }
LAB_41f40b48:
    bVar10 = 0x7fffffff < uVar9;
    if (uVar9 == 0x80000000) {
      bVar10 = (param_1 & 1) != 0;
    }
    return CONCAT44(param_2 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar10),param_1 + bVar10
                   );
  }
  bVar11 = (uVar9 & 0x80000000) != 0;
  uVar9 = uVar9 << 1;
  uVar5 = param_1 * 2;
  bVar10 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar11;
  param_2 = param_2 * 2 + (uint)(bVar10 || CARRY4(uVar5,(uint)bVar11));
  bVar10 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar10 && 0xfffff < param_2) goto LAB_41f40b48;
  uVar2 = param_1;
  uVar5 = param_2;
  if (param_2 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (param_2 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar11 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar10 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar11 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar10 = uVar4 == 0;
    if (!bVar10 && -0xd < (int)uVar3) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_41f40bc0;
    }
    uVar3 = uVar7;
  }
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    uVar9 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    uVar5 = uVar5 | uVar2 >> (uVar9 & 0xff);
    uVar2 = uVar2 << (uVar3 & 0xff);
  }
LAB_41f40bc0:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000,uVar2);
  }
  uVar9 = ~(iVar8 - uVar7);
  if (0x1e < (int)uVar9) {
    return (ulonglong)(uVar5 >> (uVar9 - 0x1f & 0xff));
  }
  if (uVar9 - 0x13 == 0 || (int)(uVar9 - 0x1f) < -0xc) {
    uVar9 = uVar9 + 1;
    return CONCAT44(uVar5 >> (uVar9 & 0xff),uVar2 >> (uVar9 & 0xff) | uVar5 << (0x20 - uVar9 & 0xff)
                   );
  }
  uVar9 = 0xc - (uVar9 - 0x13);
  return (ulonglong)(uVar2 >> (0x20 - uVar9 & 0xff) | uVar5 << (uVar9 & 0xff));
}



/* FUNCTION FUN_41f40d4c @ 41f40d4c */

ulonglong FUN_41f40d4c(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar9 = param_2 & 0x80000000;
  uVar3 = param_2;
  if ((int)uVar9 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar3 = -param_2 - (uint)bVar11;
  }
  iVar8 = 0x432;
  uVar10 = 0;
  if (uVar3 >> 0x16 != 0) {
    iVar8 = 3;
    if (uVar3 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (uVar3 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    uVar5 = iVar8 - ((int)uVar3 >> 0x1f);
    uVar10 = param_1 << (0x20 - uVar5 & 0xff);
    param_1 = param_1 >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff);
    uVar3 = uVar3 >> (uVar5 & 0xff);
    iVar8 = uVar5 + 0x432;
  }
  if (0xfffff < uVar3) {
    if (0x1fffff < uVar3) {
      uVar5 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar5 != 0) << 0x1f | param_1 >> 1;
      uVar10 = (uint)(bVar1 & 1) << 0x1f | uVar10 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return (ulonglong)(uVar9 | 0x7ff00000) << 0x20;
      }
    }
LAB_41f40b48:
    bVar11 = 0x7fffffff < uVar10;
    if (uVar10 == 0x80000000) {
      bVar11 = (param_1 & 1) != 0;
    }
    return CONCAT44(uVar3 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11) | uVar9,
                    param_1 + bVar11);
  }
  bVar12 = (uVar10 & 0x80000000) != 0;
  uVar10 = uVar10 << 1;
  uVar5 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar12;
  uVar3 = uVar3 * 2 + (uint)(bVar11 || CARRY4(uVar5,(uint)bVar12));
  bVar11 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar11 && 0xfffff < uVar3) goto LAB_41f40b48;
  uVar2 = param_1;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar3 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar12 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar11 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar12 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar11 = uVar4 == 0;
    if (!bVar11 && -0xd < (int)uVar3) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_41f40bc0;
    }
    uVar3 = uVar7;
  }
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar10 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar5 = uVar5 | uVar2 >> (uVar10 & 0xff);
    uVar2 = uVar2 << (uVar3 & 0xff);
  }
LAB_41f40bc0:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000 | uVar9,uVar2);
  }
  uVar3 = ~(iVar8 - uVar7);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_2,uVar5 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar9 | uVar5 >> (uVar3 & 0xff),
                    uVar2 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff));
  }
  uVar3 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_2,uVar2 >> (0x20 - uVar3 & 0xff) | uVar5 << (uVar3 & 0xff)) &
         0x80000000ffffffff;
}



/* FUNCTION FUN_41f40da8 @ 41f40da8 */

undefined8 FUN_41f40da8(float param_1,float param_2,float param_3,float param_4)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar14 = param_1 * param_3;
  fVar12 = param_2 * param_4;
  fVar11 = param_1 * param_4;
  fVar10 = param_3 * param_2;
  fVar16 = fVar14 - fVar12;
  fVar15 = fVar11 + fVar10;
  bVar4 = NAN(fVar15) && NAN(fVar16);
  if (!NAN(fVar15) || !NAN(fVar16)) goto LAB_41f40f82;
  fVar13 = ABS(param_1);
  fVar8 = ABS(param_2);
  uVar5 = in_fpscr & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
          (uint)(fVar13 == 3.4028235e+38) << 0x1e;
  bVar1 = (byte)(uVar5 >> 0x18);
  fVar7 = param_4;
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar13)) {
    uVar2 = 0;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar8 < 3.4028235e+38) << 0x1f |
            (uint)(fVar8 == 3.4028235e+38) << 0x1e;
    bVar1 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar8)) goto LAB_41f40e02;
    bVar4 = false;
  }
  else {
    uVar2 = 1;
LAB_41f40e02:
    fVar13 = (float)VectorSignedToFloat(uVar2,(byte)(uVar5 >> 0x16) & 3);
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(fVar8 < 3.4028235e+38) << 0x1f | (uint)(fVar8 == 3.4028235e+38) << 0x1e;
    bVar3 = (int)param_1 < 0;
    param_1 = ABS(fVar13);
    if (bVar3) {
      param_1 = -ABS(fVar13);
    }
    bVar1 = (byte)(uVar6 >> 0x18);
    fVar8 = (float)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                             (bool)(bVar1 >> 7) == NAN(fVar8)),
                                       (byte)(uVar6 >> 0x16) & 3);
    bVar3 = (int)param_2 < 0;
    param_2 = ABS(fVar8);
    if (bVar3) {
      param_2 = -ABS(fVar8);
    }
    if (NAN(param_3)) {
      bVar3 = -1 < (int)param_3;
      param_3 = -0.0;
      if (bVar3) {
        param_3 = 0.0;
      }
    }
    if (NAN(param_4)) {
      fVar7 = -0.0;
      if (-1 < (int)param_4) {
        fVar7 = 0.0;
      }
    }
  }
  fVar9 = ABS(param_3);
  fVar13 = ABS(fVar7);
  uVar6 = uVar5 & 0xfffffff | (uint)(fVar9 < 3.4028235e+38) << 0x1f |
          (uint)(fVar9 == 3.4028235e+38) << 0x1e;
  bVar1 = (byte)(uVar6 >> 0x18);
  fVar8 = param_2;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar9)) &&
     (uVar6 = uVar5 & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
              (uint)(fVar13 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar6 >> 0x18),
     (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar13))) {
    fVar13 = fVar7;
    if (!bVar4) {
      if ((((ABS(fVar14) <= 3.4028235e+38) && (ABS(fVar12) <= 3.4028235e+38)) &&
          (ABS(fVar11) <= 3.4028235e+38)) && (ABS(fVar10) <= 3.4028235e+38)) goto LAB_41f40f82;
      if (NAN(param_1)) {
        bVar4 = -1 < (int)param_1;
        param_1 = -0.0;
        if (bVar4) {
          param_1 = 0.0;
        }
      }
      if (NAN(param_2)) {
        fVar8 = -0.0;
        if (-1 < (int)param_2) {
          fVar8 = 0.0;
        }
      }
      if (NAN(param_3)) {
        bVar4 = -1 < (int)param_3;
        param_3 = -0.0;
        if (bVar4) {
          param_3 = 0.0;
        }
      }
      if (NAN(fVar7)) {
        fVar13 = -0.0;
        if (-1 < (int)fVar7) {
          fVar13 = 0.0;
        }
      }
    }
  }
  else {
    uVar5 = uVar6 & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
            (uint)(fVar13 == 3.4028235e+38) << 0x1e;
    fVar10 = (float)VectorSignedToFloat((uint)(3.4028235e+38 < fVar9),(byte)(uVar5 >> 0x16) & 3);
    bVar4 = (int)param_3 < 0;
    param_3 = ABS(fVar10);
    if (bVar4) {
      param_3 = -ABS(fVar10);
    }
    bVar1 = (byte)(uVar5 >> 0x18);
    fVar13 = (float)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                              (bool)(bVar1 >> 7) == NAN(fVar13)),
                                        (byte)(uVar5 >> 0x16) & 3);
    fVar13 = ABS(fVar13);
    if ((int)fVar7 < 0) {
      fVar13 = -fVar13;
    }
    if (NAN(param_1)) {
      bVar4 = -1 < (int)param_1;
      param_1 = -0.0;
      if (bVar4) {
        param_1 = 0.0;
      }
    }
    if (NAN(param_2)) {
      fVar8 = -0.0;
      if (-1 < (int)param_2) {
        fVar8 = 0.0;
      }
    }
  }
  fVar16 = (param_1 * param_3 - fVar8 * fVar13) * INFINITY;
  fVar15 = (fVar8 * param_3 + param_1 * fVar13) * INFINITY;
LAB_41f40f82:
  return CONCAT44(fVar15,fVar16);
}



/* FUNCTION FUN_41f41058 @ 41f41058 */

undefined4 FUN_41f41058(void)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  double in_d0;
  double in_d1;
  double in_d2;
  double in_d3;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  dVar8 = in_d0 * in_d2;
  dVar12 = in_d1 * in_d3;
  dVar13 = in_d0 * in_d3;
  dVar14 = in_d2 * in_d1;
  dVar7 = dVar8 - dVar12;
  bVar4 = NAN(dVar13 + dVar14);
  bVar3 = bVar4 && NAN(dVar7);
  if (!bVar4 || !NAN(dVar7)) goto LAB_41f41236;
  dVar9 = ABS(in_d0);
  dVar16 = ABS(in_d1);
  uVar5 = in_fpscr & 0xfffffff | (uint)(dVar9 < 1.79769313486232e+308) << 0x1f |
          (uint)(dVar9 == 1.79769313486232e+308) << 0x1e;
  bVar1 = (byte)(uVar5 >> 0x18);
  dVar10 = in_d2;
  dVar11 = in_d3;
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar9)) {
    uVar2 = 0;
    uVar5 = in_fpscr & 0xfffffff | (uint)(dVar16 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar16 == 1.79769313486232e+308) << 0x1e;
    bVar1 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar16)) goto LAB_41f410b2;
    bVar3 = false;
  }
  else {
    uVar2 = 1;
LAB_41f410b2:
    dVar9 = (double)VectorSignedToFloat(uVar2,(byte)(uVar5 >> 0x16) & 3);
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(dVar16 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar16 == 1.79769313486232e+308) << 0x1e;
    bVar4 = (longlong)in_d0 < 0;
    in_d0 = ABS(dVar9);
    if (bVar4) {
      in_d0 = -ABS(dVar9);
    }
    bVar1 = (byte)(uVar6 >> 0x18);
    dVar9 = (double)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                              (bool)(bVar1 >> 7) == NAN(dVar16)),
                                        (byte)(uVar6 >> 0x16) & 3);
    bVar4 = (longlong)in_d1 < 0;
    in_d1 = ABS(dVar9);
    if (bVar4) {
      in_d1 = -ABS(dVar9);
    }
    if ((NAN(in_d2)) && (dVar10 = -0.0, -1 < (longlong)in_d2)) {
      dVar10 = 0.0;
    }
    if ((NAN(in_d3)) && (dVar11 = -0.0, -1 < (longlong)in_d3)) {
      dVar11 = 0.0;
    }
  }
  dVar15 = ABS(dVar10);
  dVar17 = ABS(dVar11);
  uVar6 = uVar5 & 0xfffffff | (uint)(dVar15 < 1.79769313486232e+308) << 0x1f |
          (uint)(dVar15 == 1.79769313486232e+308) << 0x1e;
  bVar1 = (byte)(uVar6 >> 0x18);
  dVar16 = in_d0;
  dVar9 = in_d1;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar15)) &&
     (uVar6 = uVar5 & 0xfffffff | (uint)(dVar17 < 1.79769313486232e+308) << 0x1f |
              (uint)(dVar17 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar6 >> 0x18),
     (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar17))) {
    dVar15 = dVar10;
    dVar17 = dVar11;
    if (!bVar3) {
      if ((((ABS(dVar8) <= 1.79769313486232e+308) && (ABS(dVar12) <= 1.79769313486232e+308)) &&
          (ABS(dVar13) <= 1.79769313486232e+308)) && (ABS(dVar14) <= 1.79769313486232e+308))
      goto LAB_41f41236;
      if ((NAN(in_d0)) && (dVar16 = -0.0, -1 < (longlong)in_d0)) {
        dVar16 = 0.0;
      }
      if ((NAN(in_d1)) && (dVar9 = -0.0, -1 < (longlong)in_d1)) {
        dVar9 = 0.0;
      }
      if ((NAN(dVar10)) && (dVar15 = -0.0, -1 < (longlong)dVar10)) {
        dVar15 = 0.0;
      }
      if ((NAN(dVar11)) && (dVar17 = -0.0, -1 < (longlong)dVar11)) {
        dVar17 = 0.0;
      }
    }
  }
  else {
    uVar5 = uVar6 & 0xfffffff | (uint)(dVar17 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar17 == 1.79769313486232e+308) << 0x1e;
    dVar15 = (double)VectorSignedToFloat((uint)(1.79769313486232e+308 < dVar15),
                                         (byte)(uVar5 >> 0x16) & 3);
    dVar15 = ABS(dVar15);
    if ((longlong)dVar10 < 0) {
      dVar15 = -dVar15;
    }
    bVar1 = (byte)(uVar5 >> 0x18);
    dVar17 = (double)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                               (bool)(bVar1 >> 7) == NAN(dVar17)),
                                         (byte)(uVar5 >> 0x16) & 3);
    dVar17 = ABS(dVar17);
    if ((longlong)dVar11 < 0) {
      dVar17 = -dVar17;
    }
    if ((NAN(in_d0)) && (dVar16 = -0.0, -1 < (longlong)in_d0)) {
      dVar16 = 0.0;
    }
    if ((NAN(in_d1)) && (dVar9 = -0.0, -1 < (longlong)in_d1)) {
      dVar9 = 0.0;
    }
  }
  dVar7 = (dVar16 * dVar15 - dVar9 * dVar17) * INFINITY;
LAB_41f41236:
  return SUB84(dVar7,0);
}



/* FUNCTION _DT_FINI @ 41f41330 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __cxa_finalize @ 41f77000 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 41f77004 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strtod_nan @ 41f77008 */

/* WARNING: Control flow encountered bad instruction data */

void __strtod_nan(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 41f77010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 41f77014 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 41f77018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strtof_nan @ 41f7701c */

/* WARNING: Control flow encountered bad instruction data */

void __strtof_nan(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 41f77020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 41f77024 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 41f77028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 41f7702c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


