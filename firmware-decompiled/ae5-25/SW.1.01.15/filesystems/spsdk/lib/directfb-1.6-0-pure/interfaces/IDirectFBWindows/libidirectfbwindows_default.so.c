/* Ghidra decompilation; not original vendor source. */
/* Program: libidirectfbwindows_default.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001069c */

void _DT_INIT(void)

{
  FUN_00010754();
  return;
}



/* FUNCTION direct_messages_derror @ 000106c8 */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION dfb_wm_attach @ 000106e4 */

void dfb_wm_attach(void)

{
  dfb_wm_attach();
  return;
}



/* FUNCTION direct_calloc @ 000106f0 */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 000106fc */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION dfb_wm_detach @ 00010718 */

void dfb_wm_detach(void)

{
  dfb_wm_detach();
  return;
}



/* FUNCTION __cxa_finalize @ 00010724 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION direct_free @ 00010730 */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION IDirectFBWindows_default_dtor @ 0001073c */

void processEntry IDirectFBWindows_default_dtor(void)

{
  (*(code *)&LAB_000106d8)(&PTR_s_HxDpG_0002204c);
  return;
}



/* FUNCTION IDirectFBWindows_default_ctor @ 00010748 */

void IDirectFBWindows_default_ctor(void)

{
  (*(code *)&LAB_0001070c)(&PTR_s_HxDpG_0002204c);
  return;
}



/* FUNCTION FUN_00010754 @ 00010754 */

/* WARNING: Removing unreachable block (ram,0x00010768) */

void FUN_00010754(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010778 @ 00010778 */

/* WARNING: Removing unreachable block (ram,0x00010788) */
/* WARNING: Removing unreachable block (ram,0x0001078e) */

void FUN_00010778(void)

{
  return;
}



/* FUNCTION FUN_000107a4 @ 000107a4 */

/* WARNING: Removing unreachable block (ram,0x000107bc) */
/* WARNING: Removing unreachable block (ram,0x000107c2) */

void FUN_000107a4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000107d8 */

void _FINI_0(void)

{
  if (DAT_00022064 == '\0') {
    __cxa_finalize(PTR_LOOP_00022048);
    FUN_00010778();
    DAT_00022064 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010818 */

/* WARNING: Removing unreachable block (ram,0x000107bc) */
/* WARNING: Removing unreachable block (ram,0x000107c2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010858 @ 00010858 */

undefined4 FUN_00010858(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_2 + 0xc))
            (*(undefined4 *)(param_2 + 0x24),param_1,*(code **)(param_2 + 0xc),param_2,param_4);
  return 0;
}



/* FUNCTION FUN_00010868 @ 00010868 */

undefined4 FUN_00010868(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_2 + 0x10))
            (*(undefined4 *)(param_2 + 0x24),*param_1,*(code **)(param_2 + 0x10),param_2,param_4);
  return 0;
}



/* FUNCTION FUN_000108b8 @ 000108b8 */

undefined4 FUN_000108b8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_2 + 0x20))
            (*(undefined4 *)(param_2 + 0x24),*param_1,*(code **)(param_2 + 0x20),param_2,param_4);
  return 0;
}



/* FUNCTION FUN_0001092c @ 0001092c */

undefined4 FUN_0001092c(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}



/* FUNCTION FUN_00010a40 @ 00010a40 */

int FUN_00010a40(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    iVar5 = 0x192fa3ac;
  }
  else if ((param_2 == (int *)0x0) ||
          (((((*param_2 == 0 && (param_2[1] == 0)) && (param_2[2] == 0)) &&
            ((param_2[3] == 0 && (param_2[4] == 0)))) && (param_2[5] == 0)))) {
    iVar5 = 0x192fa3b1;
  }
  else {
    iVar1 = direct_calloc(1,0xd0);
    if (iVar1 != 0) {
      iVar2 = param_2[1];
      iVar3 = param_2[2];
      iVar4 = param_2[3];
      *(int *)(iVar1 + 0xc) = *param_2;
      *(int *)(iVar1 + 0x10) = iVar2;
      *(int *)(iVar1 + 0x14) = iVar3;
      *(int *)(iVar1 + 0x18) = iVar4;
      iVar2 = param_2[5];
      iVar3 = *param_2;
      *(int *)(iVar1 + 0x1c) = param_2[4];
      *(int *)(iVar1 + 0x20) = iVar2;
      *(undefined4 *)(iVar1 + 0x24) = param_3;
      if ((iVar3 == 0) ||
         (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),1,0x10859,iVar1,iVar1 + 0x40), iVar2 == 0
         )) {
        if ((param_2[1] == 0) ||
           (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),2,0x10869,iVar1,iVar1 + 0x58),
           iVar2 == 0)) {
          if ((param_2[2] == 0) ||
             (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),3,&LAB_00010878_1,iVar1,iVar1 + 0x70)
             , iVar2 == 0)) {
            if ((param_2[3] == 0) ||
               (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),4,&LAB_00010890_1,iVar1,
                                      iVar1 + 0x88), iVar2 == 0)) {
              if ((param_2[4] == 0) ||
                 (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),5,&LAB_000108a4_1,iVar1,
                                        iVar1 + 0xa0), iVar2 == 0)) {
                if ((param_2[5] == 0) ||
                   (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),6,0x108b9,iVar1,iVar1 + 0xb8),
                   iVar2 == 0)) {
                  iVar2 = *(int *)(iVar5 + 0xc);
                  *(undefined4 *)(iVar1 + 4) = 0;
                  if (iVar2 == 0) {
                    *(int *)(iVar1 + 8) = iVar1;
                    *(int *)(iVar5 + 0xc) = iVar1;
                    return 0;
                  }
                  iVar5 = *(int *)(iVar2 + 8);
                  *(int *)(iVar1 + 8) = iVar5;
                  *(int *)(iVar2 + 8) = iVar1;
                  *(int *)(iVar5 + 4) = iVar1;
                  return 0;
                }
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_derror
                            (iVar2,
                             "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_FOCUS\' ) failed!\n"
                            );
                }
              }
              else if (-1 < *direct_config << 0x1c) {
                direct_messages_derror
                          (iVar2,
                           "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_RESTACK\' ) failed!\n"
                          );
              }
            }
            else if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar2,
                         "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_STATE\' ) failed!\n"
                        );
            }
          }
          else if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar2,
                       "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_CONFIG\' ) failed!\n"
                      );
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar2,
                     "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_REMOVE\' ) failed!\n"
                    );
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar2,
                   "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_ADD\' ) failed!\n"
                  );
      }
      iVar3 = iVar1 + 0xb8;
      do {
        iVar4 = iVar3 + -0x18;
        if (*(int *)(iVar3 + 0xc) != 0) {
          dfb_wm_detach(*(undefined4 *)(iVar5 + 4),iVar3);
        }
        iVar3 = iVar4;
      } while (iVar4 != iVar1 + 0x10);
      direct_free(iVar1);
      return iVar2;
    }
    iVar5 = 0x192fa3b2;
    direct_messages_warn
              ("IDirectFBWindows_RegisterWatcher","idirectfbwindows_default.c",0x10b,"out of memory"
              );
  }
  return iVar5;
}



/* FUNCTION _DT_FINI @ 00010d14 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_derror @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_derror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectUnregisterInterface @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void DirectUnregisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_wm_attach @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_wm_attach(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectRegisterInterface @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void DirectRegisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_wm_detach @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_wm_detach(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


