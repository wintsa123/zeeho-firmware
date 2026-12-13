/* Ghidra decompilation; not original vendor source. */
/* Program: protoc | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010af0 */

void _DT_INIT(void)

{
  FUN_00010e10();
  return;
}



/* FUNCTION abort @ 00010b10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010b1c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION CommandLineInterface @ 00010b34 */

void __thiscall
google::protobuf::compiler::CommandLineInterface::CommandLineInterface(CommandLineInterface *this)

{
  CommandLineInterface(this);
  return;
}



/* FUNCTION RegisterGenerator @ 00010b40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::RegisterGenerator
               (string *param_1,CodeGenerator *param_2,string *param_3)

{
  RegisterGenerator(param_1,param_2,param_3);
  return;
}



/* FUNCTION operator.delete @ 00010b4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION JavaGenerator @ 00010b58 */

void __thiscall google::protobuf::compiler::java::JavaGenerator::JavaGenerator(JavaGenerator *this)

{
  JavaGenerator(this);
  return;
}



/* FUNCTION ~JavaGenerator @ 00010b64 */

void __thiscall google::protobuf::compiler::java::JavaGenerator::~JavaGenerator(JavaGenerator *this)

{
  ~JavaGenerator(this);
  return;
}



/* FUNCTION Generator @ 00010b70 */

void __thiscall google::protobuf::compiler::python::Generator::Generator(Generator *this)

{
  Generator(this);
  return;
}



/* FUNCTION Run @ 00010b7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::Run(int param_1,char **param_2)

{
  Run(param_1,param_2);
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010b88 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION strlen @ 00010b94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION memcpy @ 00010ba0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __cxa_end_cleanup @ 00010bac */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION ~CppGenerator @ 00010bb8 */

void __thiscall google::protobuf::compiler::cpp::CppGenerator::~CppGenerator(CppGenerator *this)

{
  ~CppGenerator(this);
  return;
}



/* FUNCTION RegisterGenerator @ 00010bc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::RegisterGenerator
               (string *param_1,string *param_2,CodeGenerator *param_3,string *param_4)

{
  RegisterGenerator(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION ~Generator @ 00010bd0 */

void __thiscall google::protobuf::compiler::python::Generator::~Generator(Generator *this)

{
  ~Generator(this);
  return;
}



/* FUNCTION AllowPlugins @ 00010bdc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::AllowPlugins(string *param_1)

{
  AllowPlugins(param_1);
  return;
}



/* FUNCTION ~CommandLineInterface @ 00010be8 */

void __thiscall
google::protobuf::compiler::CommandLineInterface::~CommandLineInterface(CommandLineInterface *this)

{
  ~CommandLineInterface(this);
  return;
}



/* FUNCTION CppGenerator @ 00010bf4 */

void __thiscall google::protobuf::compiler::cpp::CppGenerator::CppGenerator(CppGenerator *this)

{
  CppGenerator(this);
  return;
}



/* FUNCTION _M_create @ 00010c00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
  _M_create(param_1,param_2);
  return;
}



/* FUNCTION FUN_00010c0c @ 00010c0c */

undefined4 FUN_00010c0c(char **param_1)

{
  undefined4 uVar1;
  CppGenerator aCStack_188 [4];
  JavaGenerator aJStack_184 [4];
  undefined1 *local_180 [2];
  undefined1 auStack_178 [16];
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  undefined1 *local_150 [2];
  undefined1 auStack_148 [32];
  CommandLineInterface aCStack_128 [268];
  
  google::protobuf::compiler::CommandLineInterface::CommandLineInterface(aCStack_128);
  FUN_00010ea0((Generator *)local_150,"protoc-");
  google::protobuf::compiler::CommandLineInterface::AllowPlugins((string *)aCStack_128);
  if (local_150[0] != auStack_148) {
    operator_delete(local_150[0]);
  }
  google::protobuf::compiler::cpp::CppGenerator::CppGenerator(aCStack_188);
  FUN_00010ea0(local_180,"--cpp_out");
  FUN_00010ea0(local_168,"--cpp_opt");
  FUN_00010ea0((Generator *)local_150,"Generate C++ header and source.");
  google::protobuf::compiler::CommandLineInterface::RegisterGenerator
            ((string *)aCStack_128,(string *)local_180,(CodeGenerator *)local_168,
             (string *)aCStack_188);
  if (local_150[0] != auStack_148) {
    operator_delete(local_150[0]);
  }
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  if (local_180[0] != auStack_178) {
    operator_delete(local_180[0]);
  }
  google::protobuf::compiler::java::JavaGenerator::JavaGenerator(aJStack_184);
  FUN_00010ea0(local_168,"--java_out");
  FUN_00010ea0((Generator *)local_150,"Generate Java source file.");
  google::protobuf::compiler::CommandLineInterface::RegisterGenerator
            ((string *)aCStack_128,(CodeGenerator *)local_168,(string *)aJStack_184);
  if (local_150[0] != auStack_148) {
    operator_delete(local_150[0]);
  }
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  google::protobuf::compiler::python::Generator::Generator((Generator *)local_150);
  FUN_00010ea0(local_180,"--python_out");
  FUN_00010ea0(local_168,"Generate Python source file.");
  google::protobuf::compiler::CommandLineInterface::RegisterGenerator
            ((string *)aCStack_128,(CodeGenerator *)local_180,(string *)local_150);
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  if (local_180[0] != auStack_178) {
    operator_delete(local_180[0]);
  }
  uVar1 = google::protobuf::compiler::CommandLineInterface::Run((int)aCStack_128,param_1);
  google::protobuf::compiler::python::Generator::~Generator((Generator *)local_150);
  google::protobuf::compiler::java::JavaGenerator::~JavaGenerator(aJStack_184);
  google::protobuf::compiler::cpp::CppGenerator::~CppGenerator(aCStack_188);
  google::protobuf::compiler::CommandLineInterface::~CommandLineInterface(aCStack_128);
  return uVar1;
}



/* FUNCTION entry @ 00010de0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10c0d,in_stack_00000000,&uStack00000004,0x10efd,&DAT_00010f3d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010e10 @ 00010e10 */

/* WARNING: Removing unreachable block (ram,0x00010e24) */

void FUN_00010e10(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e34 @ 00010e34 */

/* WARNING: Removing unreachable block (ram,0x00010e48) */
/* WARNING: Removing unreachable block (ram,0x00010e52) */

void FUN_00010e34(void)

{
  return;
}



/* FUNCTION FUN_00010e58 @ 00010e58 */

/* WARNING: Removing unreachable block (ram,0x00010e74) */
/* WARNING: Removing unreachable block (ram,0x00010e7e) */

void FUN_00010e58(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010e84 */

void _FINI_0(void)

{
  if (DAT_0002206c == '\0') {
    FUN_00010e34();
    DAT_0002206c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010e9c */

/* WARNING: Removing unreachable block (ram,0x00010e74) */
/* WARNING: Removing unreachable block (ram,0x00010e7e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010ea0 @ 00010ea0 */

uint * FUN_00010ea0(uint *param_1,char *param_2)

{
  size_t __n;
  uint *__dest;
  uint local_1c [2];
  
  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  __n = strlen(param_2);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *param_2;
      goto LAB_00010ec6;
    }
    if (__n == 0) goto LAB_00010ec6;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
    param_1[2] = local_1c[0];
    *param_1 = (uint)__dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00010ec6:
  param_1[1] = local_1c[0];
  *(undefined1 *)(*param_1 + local_1c[0]) = 0;
  return param_1;
}



/* FUNCTION FUN_00010efc @ 00010efc */

void FUN_00010efc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ec4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010f40 */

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



/* FUNCTION Run @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::Run(int param_1,char **param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_create @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Generator @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall google::protobuf::compiler::python::Generator::~Generator(Generator *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Generator @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall google::protobuf::compiler::python::Generator::Generator(Generator *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RegisterGenerator @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::RegisterGenerator
               (string *param_1,string *param_2,CodeGenerator *param_3,string *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~CommandLineInterface @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
google::protobuf::compiler::CommandLineInterface::~CommandLineInterface(CommandLineInterface *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CommandLineInterface @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
google::protobuf::compiler::CommandLineInterface::CommandLineInterface(CommandLineInterface *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~JavaGenerator @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall google::protobuf::compiler::java::JavaGenerator::~JavaGenerator(JavaGenerator *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RegisterGenerator @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::RegisterGenerator
               (string *param_1,CodeGenerator *param_2,string *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION JavaGenerator @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall google::protobuf::compiler::java::JavaGenerator::JavaGenerator(JavaGenerator *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~CppGenerator @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall google::protobuf::compiler::cpp::CppGenerator::~CppGenerator(CppGenerator *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CppGenerator @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall google::protobuf::compiler::cpp::CppGenerator::CppGenerator(CppGenerator *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION AllowPlugins @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::compiler::CommandLineInterface::AllowPlugins(string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


