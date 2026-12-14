// 功能：实现 setrlimit64：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：setrlimit64
// 地址：0x41e03288
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

int setrlimit64(__rlimit_resource_t __resource,rlimit64 *__rlimits)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(0,__resource,__rlimits,0);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
