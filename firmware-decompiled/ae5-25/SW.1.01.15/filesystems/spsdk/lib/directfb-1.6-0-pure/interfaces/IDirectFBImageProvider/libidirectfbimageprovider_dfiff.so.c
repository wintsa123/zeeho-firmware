/* Ghidra decompilation; not original vendor source. */
/* Program: libidirectfbimageprovider_dfiff.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010814 */

void _DT_INIT(void)

{
  FUN_00010930();
  return;
}



/* FUNCTION dfb_rectangle_intersect @ 00010834 */

void dfb_rectangle_intersect(void)

{
  dfb_rectangle_intersect();
  return;
}



/* FUNCTION open @ 00010840 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION mmap @ 0001084c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION dfb_surface_write_buffer @ 00010858 */

void dfb_surface_write_buffer(void)

{
  dfb_surface_write_buffer();
  return;
}



/* FUNCTION direct_messages_perror @ 00010880 */

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}



/* FUNCTION direct_calloc @ 0001088c */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 00010898 */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION close @ 000108a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION errno2result @ 000108b0 */

void errno2result(void)

{
  errno2result();
  return;
}



/* FUNCTION __fxstat @ 000108dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION strncmp @ 000108e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __errno_location @ 000108f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __cxa_finalize @ 00010900 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION direct_free @ 0001090c */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION IDirectFBImageProvider_DFIFF_dtor @ 00010918 */

void processEntry IDirectFBImageProvider_DFIFF_dtor(void)

{
  (*(code *)&LAB_00010874)(&PTR_s_HxDpG_0002206c);
  return;
}



/* FUNCTION IDirectFBImageProvider_DFIFF_ctor @ 00010924 */

void IDirectFBImageProvider_DFIFF_ctor(void)

{
  (*(code *)&LAB_000108c0)(&PTR_s_HxDpG_0002206c);
  return;
}



/* FUNCTION FUN_00010930 @ 00010930 */

/* WARNING: Removing unreachable block (ram,0x00010944) */

void FUN_00010930(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010954 @ 00010954 */

/* WARNING: Removing unreachable block (ram,0x00010964) */
/* WARNING: Removing unreachable block (ram,0x0001096a) */

void FUN_00010954(void)

{
  return;
}



/* FUNCTION FUN_00010980 @ 00010980 */

/* WARNING: Removing unreachable block (ram,0x00010998) */
/* WARNING: Removing unreachable block (ram,0x0001099e) */

void FUN_00010980(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000109b4 */

void _FINI_0(void)

{
  if (DAT_00022084 == '\0') {
    __cxa_finalize(PTR_LOOP_00022068);
    FUN_00010954();
    DAT_00022084 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000109f4 */

/* WARNING: Removing unreachable block (ram,0x00010998) */
/* WARNING: Removing unreachable block (ram,0x0001099e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010a84 @ 00010a84 */

undefined4 FUN_00010a84(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}



/* FUNCTION _DT_FINI @ 00010ecc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION dfb_rectangle_intersect @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_rectangle_intersect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_write_buffer @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_write_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectUnregisterInterface @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void DirectUnregisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_perror @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_perror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION errno2result @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void errno2result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectRegisterInterface @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void DirectRegisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


