/* Ghidra decompilation; not original vendor source. */
/* Program: uchardet | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010b20 */

void _DT_INIT(void)

{
  FUN_00010c78();
  return;
}



/* FUNCTION abort @ 00010b40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010b4c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION uchardet_get_charset @ 00010b58 */

void uchardet_get_charset(void)

{
  uchardet_get_charset();
  return;
}



/* FUNCTION putchar @ 00010b70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION fopen @ 00010b7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION perror @ 00010b88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION __aeabi_atexit @ 00010b94 */

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}



/* FUNCTION getopt_long @ 00010ba0 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION feof @ 00010bac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = feof(__stream);
  return iVar1;
}



/* FUNCTION ~Init @ 00010bb8 */

void __thiscall std::ios_base::Init::~Init(Init *this)

{
  ~Init(this);
  return;
}



/* FUNCTION printf @ 00010bc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fwrite @ 00010bd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION Init @ 00010bdc */

void __thiscall std::ios_base::Init::Init(Init *this)

{
  Init(this);
  return;
}



/* FUNCTION puts @ 00010be8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION uchardet_new @ 00010bf4 */

void uchardet_new(void)

{
  uchardet_new();
  return;
}



/* FUNCTION uchardet_data_end @ 00010c00 */

void uchardet_data_end(void)

{
  uchardet_data_end();
  return;
}



/* FUNCTION uchardet_handle_data @ 00010c0c */

void uchardet_handle_data(void)

{
  uchardet_handle_data();
  return;
}



/* FUNCTION uchardet_delete @ 00010c18 */

void uchardet_delete(void)

{
  uchardet_delete();
  return;
}



/* FUNCTION fread @ 00010c24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION strcmp @ 00010c30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 00010c3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION _start @ 00010c48 */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10e71,in_stack_00000000,&uStack00000004,0x11029,0x11069,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010c78 @ 00010c78 */

/* WARNING: Removing unreachable block (ram,0x00010c8c) */

void FUN_00010c78(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010c9c @ 00010c9c */

/* WARNING: Removing unreachable block (ram,0x00010cb0) */
/* WARNING: Removing unreachable block (ram,0x00010cba) */

void FUN_00010c9c(void)

{
  return;
}



/* FUNCTION FUN_00010cc0 @ 00010cc0 */

/* WARNING: Removing unreachable block (ram,0x00010cdc) */
/* WARNING: Removing unreachable block (ram,0x00010ce6) */

void FUN_00010cc0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010cec */

void _FINI_0(void)

{
  if (DAT_000220ac == '\0') {
    FUN_00010c9c();
    DAT_000220ac = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010d04 */

/* WARNING: Removing unreachable block (ram,0x00010cdc) */
/* WARNING: Removing unreachable block (ram,0x00010ce6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION detect @ 00010d08 */

/* detect(_IO_FILE*) */

void detect(_IO_FILE *param_1)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char *__s;
  
  uVar1 = uchardet_new();
  do {
    iVar2 = feof(param_1);
    if (iVar2 != 0) {
      uchardet_data_end(uVar1);
      __s = (char *)uchardet_get_charset(uVar1);
      if (*__s == '\0') {
        puts("unknown");
      }
      else {
        puts(__s);
      }
      uchardet_delete(uVar1);
      return;
    }
    sVar3 = fread(buffer,1,0x10000,param_1);
    iVar2 = uchardet_handle_data(uVar1,buffer,sVar3);
  } while (iVar2 == 0);
  fwrite("Handle data error.\n",1,0x13,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION show_version @ 00010dba */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* show_version() */

void show_version(void)

{
  putchar(10);
  puts("uchardet Command Line Tool");
  printf("Version %s\n","0.0.7");
  putchar(10);
  printf("Authors: %s\n","BYVoid, Jehan");
  printf("Bug Report: %s\n","https://gitlab.freedesktop.org/uchardet/uchardet/-/issues");
  putchar(10);
  return;
}



/* FUNCTION show_usage @ 00010e1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* show_usage() */

void show_usage(void)

{
  show_version();
  puts("Usage:");
  puts(" uchardet [Options] [File]...");
  putchar(10);
  puts("Options:");
  puts(" -v, --version         Print version and build information.");
  puts(" -h, --help            Print this help.");
  putchar(10);
  return;
}



/* FUNCTION main @ 00010e70 */

undefined4 main(int param_1,undefined4 *param_2)

{
  bool bVar1;
  _IO_FILE *p_Var2;
  int iVar3;
  FILE *pFVar4;
  char *__s1;
  int local_14;
  undefined4 local_10;
  
  bVar1 = false;
  do {
    do {
      DAT_000320b4 = getopt_long(param_1,param_2,&DAT_000111dc,&DAT_00022070,0);
      p_Var2 = stdin;
      if (DAT_000320b4 == -1) {
        local_10 = 0;
        if ((param_1 < 2) ||
           ((param_1 == 2 && (iVar3 = strcmp((char *)param_2[1],"--"), iVar3 == 0)))) {
          detect(p_Var2);
        }
        for (local_14 = 1; local_14 < param_1; local_14 = local_14 + 1) {
          __s1 = (char *)param_2[local_14];
          if ((bVar1) || (iVar3 = strcmp(__s1,"--"), iVar3 != 0)) {
            pFVar4 = fopen(__s1,"r");
            if (pFVar4 == (FILE *)0x0) {
              perror(__s1);
              local_10 = 1;
            }
            else {
              if (2 < param_1) {
                printf("%s: ",__s1);
              }
              detect(pFVar4);
            }
          }
          else {
            bVar1 = true;
          }
        }
        return local_10;
      }
      if (DAT_000320b4 == 0x76) {
        show_version();
        return 0;
      }
    } while (0x76 < DAT_000320b4);
    if (DAT_000320b4 == 0x3f) {
      printf("Please use %s --help.\n",(char *)*param_2);
      return 1;
    }
  } while (DAT_000320b4 != 0x68);
  show_usage();
  return 0;
}



/* FUNCTION FUN_00010fce @ 00010fce */

void FUN_00010fce(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000320b0);
    __aeabi_atexit(&DAT_000320b0,std::ios_base::Init::~Init,&DAT_0002206c);
  }
  return;
}



/* FUNCTION _INIT_1 @ 00011018 */

void _INIT_1(void)

{
  FUN_00010fce(1,0xffff);
  return;
}



/* FUNCTION __libc_csu_init @ 00011028 */

void __libc_csu_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee0;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION __libc_csu_fini @ 00011068 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION _DT_FINI @ 0001106c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00033000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00033004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00033010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uchardet_get_charset @ 00033014 */

/* WARNING: Control flow encountered bad instruction data */

void uchardet_get_charset(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00033018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uchardet_delete @ 0003301c */

/* WARNING: Control flow encountered bad instruction data */

void uchardet_delete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00033020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00033024 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 00033028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_atexit @ 0003302c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00033030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uchardet_new @ 00033034 */

/* WARNING: Control flow encountered bad instruction data */

void uchardet_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 00033038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 0003303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00033040 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uchardet_data_end @ 00033044 */

/* WARNING: Control flow encountered bad instruction data */

void uchardet_data_end(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00033048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION feof @ 0003304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Init @ 00033050 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00033054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Init @ 00033058 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::~Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uchardet_handle_data @ 0003305c */

/* WARNING: Control flow encountered bad instruction data */

void uchardet_handle_data(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00033060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00033064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


