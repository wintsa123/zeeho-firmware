/* Ghidra decompilation; not original vendor source. */
/* Program: gobject-query | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 0000884c */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = FUN_00008968();
  return iVar1;
}



/* FUNCTION g_free @ 0000886c */

void g_free(void)

{
  g_free();
  return;
}



/* FUNCTION abort @ 00008878 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00008884 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION g_type_children @ 00008890 */

void g_type_children(void)

{
  g_type_children();
  return;
}



/* FUNCTION g_type_from_name @ 0000889c */

void g_type_from_name(void)

{
  g_type_from_name();
  return;
}



/* FUNCTION g_strconcat @ 000088b4 */

void g_strconcat(void)

{
  g_strconcat();
  return;
}



/* FUNCTION g_log_set_always_fatal @ 000088c0 */

void g_log_set_always_fatal(void)

{
  g_log_set_always_fatal();
  return;
}



/* FUNCTION g_fprintf @ 000088cc */

void g_fprintf(void)

{
  g_fprintf();
  return;
}



/* FUNCTION strlen @ 000088d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION memcpy @ 000088e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION atoi @ 000088f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION g_type_name @ 000088fc */

void g_type_name(void)

{
  g_type_name();
  return;
}



/* FUNCTION fputc @ 00008908 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION g_malloc_n @ 00008914 */

void g_malloc_n(void)

{
  g_malloc_n();
  return;
}



/* FUNCTION strcmp @ 00008920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION entry @ 0000892c */

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_00008dfc,param_2,&param_3,FUN_000093c8,&DAT_0000942c,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00008968 @ 00008968 */

/* WARNING: Removing unreachable block (ram,0x0000897c) */

void FUN_00008968(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0000898c @ 0000898c */

/* WARNING: Removing unreachable block (ram,0x000089a4) */
/* WARNING: Removing unreachable block (ram,0x000089ac) */
/* WARNING: Removing unreachable block (ram,0x000089b0) */

void FUN_0000898c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00008a04 */

void _FINI_0(void)

{
  if (DAT_0001186c == '\0') {
    FUN_0000898c();
    DAT_0001186c = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 00008a2c */

/* WARNING: Removing unreachable block (ram,0x000089e4) */
/* WARNING: Removing unreachable block (ram,0x000089ec) */
/* WARNING: Removing unreachable block (ram,0x00008a4c) */
/* WARNING: Removing unreachable block (ram,0x000089f0) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00008a60 @ 00008a60 */

void FUN_00008a60(int param_1,int param_2,undefined4 param_3)

{
  FILE *pFVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  undefined *puVar5;
  int *local_1c;
  undefined4 local_18;
  uint local_14;
  
  if (param_1 != 0) {
    piVar2 = (int *)g_type_children(param_1,0);
    if (param_1 != DAT_00011878) {
      for (local_14 = 0; local_14 < DAT_00011858; local_14 = local_14 + 1) {
        g_fprintf(DAT_00011874,"%s%s\n",param_3,&DAT_00009444);
      }
    }
    pFVar1 = DAT_00011874;
    if (param_2 == 0) {
      if (param_1 == DAT_00011878) {
        puVar5 = &DAT_0000944c;
      }
      else {
        puVar5 = &DAT_00009448;
      }
    }
    else {
      puVar5 = &UNK_00009450;
    }
    uVar3 = g_type_name(param_1);
    g_fprintf(pFVar1,"%s%s%s%s",param_3,puVar5,&DAT_00009460,uVar3);
    __s = (char *)g_type_name(param_1);
    for (local_14 = strlen(__s); sVar4 = strlen(DAT_00011870), local_14 <= sVar4;
        local_14 = local_14 + 1) {
      fputc(0x5f,DAT_00011874);
    }
    fputc(10,DAT_00011874);
    if ((piVar2 != (int *)0x0) && (DAT_0001185c != 0)) {
      if (param_2 == 0) {
        local_18 = g_strconcat(param_3,&DAT_0000944c,DAT_00011870,0);
      }
      else {
        local_18 = g_strconcat(param_3,&DAT_00009444,DAT_00011870,0);
      }
      for (local_1c = piVar2; *local_1c != 0; local_1c = local_1c + 1) {
        FUN_00008a60(*local_1c,local_1c[1],local_18);
      }
      g_free(local_18);
    }
    g_free(piVar2);
  }
  return;
}



/* FUNCTION FUN_00008cd8 @ 00008cd8 */

bool FUN_00008cd8(int param_1)

{
  g_fprintf(stderr,"usage: gobject-query <qualifier> [-r <type>] [-{i|b} \"\"] [-s #] [-{h|x|y}]\n")
  ;
  g_fprintf(stderr,"       -r       specifiy root type\n");
  g_fprintf(stderr,"       -n       don\'t descend type tree\n");
  g_fprintf(stderr,"       -h       guess what ;)\n");
  g_fprintf(stderr,"       -b       specify indent string\n");
  g_fprintf(stderr,"       -i       specify incremental indent string\n");
  g_fprintf(stderr,"       -s       specify line spacing\n");
  g_fprintf(stderr,"qualifiers:\n");
  g_fprintf(stderr,"       froots   iterate over fundamental roots\n");
  g_fprintf(stderr,"       tree     print type tree\n");
  return param_1 != 0;
}



/* FUNCTION FUN_00008dfc @ 00008dfc */

undefined4 FUN_00008dfc(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_20;
  char *local_1c;
  undefined *local_18;
  int local_14;
  
  bVar1 = false;
  bVar2 = false;
  local_18 = &DAT_00009460;
  DAT_00011874 = stdout;
  uVar3 = g_log_set_always_fatal(5);
  g_log_set_always_fatal(uVar3 | 0x18);
  DAT_00011878 = 0x50;
  local_14 = 1;
  do {
    if (param_1 <= local_14) {
      if ((bVar1) || (bVar2)) {
        if (DAT_00011870 == (undefined1 *)0x0) {
          DAT_00011870 = (undefined1 *)g_malloc_n(2,1);
          *DAT_00011870 = 0;
          memcpy(DAT_00011870,&DAT_0000944c,2);
        }
        if (bVar2) {
          FUN_00008a60(DAT_00011878,0,local_18);
        }
        if (bVar1) {
          DAT_00011878 = 0xffffffff;
          for (local_14 = 0; local_14 < 0x3fd; local_14 = local_14 + 4) {
            iVar5 = g_type_name(local_14);
            if (iVar5 != 0) {
              FUN_00008a60(local_14,0,local_18);
            }
          }
        }
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00008cd8(*(undefined4 *)(param_2 + (local_14 + 0x3fffffff) * 4));
      }
      return uVar4;
    }
    iVar5 = strcmp("-s",*(char **)(param_2 + local_14 * 4));
    if (iVar5 == 0) {
      local_14 = local_14 + 1;
      if (local_14 < param_1) {
        DAT_00011858 = atoi(*(char **)(param_2 + local_14 * 4));
      }
    }
    else {
      iVar5 = strcmp("-i",*(char **)(param_2 + local_14 * 4));
      if (iVar5 == 0) {
        local_14 = local_14 + 1;
        if (local_14 < param_1) {
          for (local_1c = *(char **)(param_2 + local_14 * 4); *local_1c != '\0';
              local_1c = local_1c + 1) {
          }
          local_20 = (int)local_1c - *(int *)(param_2 + local_14 * 4);
          DAT_00011870 = (undefined1 *)g_malloc_n(local_20 + 1,1);
          *DAT_00011870 = 0;
          while (local_20 != 0) {
            local_20 = local_20 + -1;
            memcpy(DAT_00011870,&DAT_0000944c,2);
          }
        }
      }
      else {
        iVar5 = strcmp("-b",*(char **)(param_2 + local_14 * 4));
        if (iVar5 == 0) {
          local_14 = local_14 + 1;
          if (local_14 < param_1) {
            local_18 = *(undefined **)(param_2 + local_14 * 4);
          }
        }
        else {
          iVar5 = strcmp("-r",*(char **)(param_2 + local_14 * 4));
          if (iVar5 == 0) {
            local_14 = local_14 + 1;
            if (local_14 < param_1) {
              DAT_00011878 = g_type_from_name(*(undefined4 *)(param_2 + local_14 * 4));
            }
          }
          else {
            iVar5 = strcmp("-n",*(char **)(param_2 + local_14 * 4));
            if (iVar5 == 0) {
              DAT_0001185c = 0;
            }
            else {
              iVar5 = strcmp("froots",*(char **)(param_2 + local_14 * 4));
              if (iVar5 == 0) {
                bVar1 = true;
              }
              else {
                iVar5 = strcmp("tree",*(char **)(param_2 + local_14 * 4));
                if (iVar5 != 0) {
                  iVar5 = strcmp("-h",*(char **)(param_2 + local_14 * 4));
                  if (iVar5 == 0) {
                    uVar4 = FUN_00008cd8(0);
                    return uVar4;
                  }
                  iVar5 = strcmp("--help",*(char **)(param_2 + local_14 * 4));
                  if (iVar5 == 0) {
                    uVar4 = FUN_00008cd8(0);
                    return uVar4;
                  }
                  uVar4 = FUN_00008cd8(*(undefined4 *)(param_2 + local_14 * 4));
                  return uVar4;
                }
                bVar2 = true;
              }
            }
          }
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* FUNCTION FUN_000093c8 @ 000093c8 */

/* WARNING: Removing unreachable block (ram,0x000093f4) */

void FUN_000093c8(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _init(param_1);
  puVar2 = (undefined4 *)0x116d8;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _fini @ 00009430 */

void _fini(void)

{
  return;
}



/* FUNCTION g_free @ 00012000 */

/* WARNING: Control flow encountered bad instruction data */

void g_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00012004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00012008 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0001200c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_type_children @ 00012010 */

/* WARNING: Control flow encountered bad instruction data */

void g_type_children(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_type_from_name @ 00012014 */

/* WARNING: Control flow encountered bad instruction data */

void g_type_from_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00012018 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_strconcat @ 00012020 */

/* WARNING: Control flow encountered bad instruction data */

void g_strconcat(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_log_set_always_fatal @ 00012024 */

/* WARNING: Control flow encountered bad instruction data */

void g_log_set_always_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_fprintf @ 00012030 */

/* WARNING: Control flow encountered bad instruction data */

void g_fprintf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00012034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00012038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 0001203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_type_name @ 00012040 */

/* WARNING: Control flow encountered bad instruction data */

void g_type_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 00012044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_malloc_n @ 00012048 */

/* WARNING: Control flow encountered bad instruction data */

void g_malloc_n(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001204c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00012050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


