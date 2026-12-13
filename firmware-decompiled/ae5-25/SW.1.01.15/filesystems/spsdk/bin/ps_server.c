/* Ghidra decompilation; not original vendor source. */
/* Program: ps_server | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000106d4 */

void _DT_INIT(void)

{
  FUN_000108c8();
  return;
}



/* FUNCTION PlayerService @ 000106f4 */

void __thiscall PlayerService::PlayerService(PlayerService *this)

{
  PlayerService(this);
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010700 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION getMs @ 0001070c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SystemTime::getMs(void)

{
  getMs();
  return;
}



/* FUNCTION LogPrint @ 00010718 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION abort @ 00010724 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION MetaDataService @ 00010730 */

void __thiscall MetaDataService::MetaDataService(MetaDataService *this,int param_1)

{
  MetaDataService(this,param_1);
  return;
}



/* FUNCTION sleep @ 0001073c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Sleep::sleep(int param_1)

{
  sleep(param_1);
  return;
}



/* FUNCTION operator.delete @ 00010748 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00010754 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION __cxa_end_cleanup @ 00010760 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION __libc_start_main @ 0001076c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION signal_proc_init @ 00010784 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void signal_proc_init(void)

{
  signal_proc_init();
  return;
}



/* FUNCTION FUN_00010790 @ 00010790 */

undefined4 FUN_00010790(void)

{
  int iVar1;
  PlayerService *this;
  MetaDataService *this_00;
  int iVar2;
  int iVar3;
  
  iVar1 = signal_proc_init();
  if (iVar1 < 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","PlaybackServerMain.cpp","main",0x14,
             "signal_proc_init failed");
  }
  this = operator_new(8);
  PlayerService::PlayerService(this);
  this_00 = operator_new(8);
  MetaDataService::MetaDataService(this_00,0);
  iVar1 = SystemTime::getMs();
  iVar3 = 0;
  while( true ) {
    while( true ) {
      XOSAL::Sleep::sleep(100);
      iVar2 = SystemTime::getMs();
      if ((iVar1 < iVar2) && (30000 < iVar2 - iVar1)) break;
      iVar3 = 0;
      iVar1 = iVar2;
    }
    iVar3 = iVar3 + 1;
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","PlaybackServerMain.cpp","main",0x21,
             "time out here(%ld/%ld/%ld)\n",iVar2 - iVar1,iVar2,iVar1);
    if (100 < iVar3) break;
    iVar1 = iVar2;
  }
  (**(code **)(*(int *)this + 4))(this);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return 0xffffffff;
}



/* FUNCTION entry @ 00010898 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10791,in_stack_00000000,&uStack00000004,0x10959,&DAT_00010999,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000108c8 @ 000108c8 */

/* WARNING: Removing unreachable block (ram,0x000108dc) */

void FUN_000108c8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000108ec @ 000108ec */

/* WARNING: Removing unreachable block (ram,0x00010900) */
/* WARNING: Removing unreachable block (ram,0x0001090a) */

void FUN_000108ec(void)

{
  return;
}



/* FUNCTION FUN_00010910 @ 00010910 */

/* WARNING: Removing unreachable block (ram,0x0001092c) */
/* WARNING: Removing unreachable block (ram,0x00010936) */

void FUN_00010910(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001093c */

void _FINI_0(void)

{
  if (DAT_00021044 == '\0') {
    FUN_000108ec();
    DAT_00021044 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010954 */

/* WARNING: Removing unreachable block (ram,0x0001092c) */
/* WARNING: Removing unreachable block (ram,0x00010936) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010958 @ 00010958 */

void FUN_00010958(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20e1c;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 0001099c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PlayerService @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall PlayerService::PlayerService(PlayerService *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Sleep::sleep(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal_proc_init @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void signal_proc_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getMs @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SystemTime::getMs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION LogPrint @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION MetaDataService @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall MetaDataService::MetaDataService(MetaDataService *this,int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


