// 功能：实现 setrlimit：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：setrlimit
// 地址：0x41e031f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  rlim_t local_20;
  undefined4 local_1c;
  rlim_t rStack_18;
  undefined4 local_14;

  local_20 = __rlimits->rlim_cur;
  rStack_18 = __rlimits->rlim_max;
  if (local_20 == 0xffffffff) {
    local_1c = 0xffffffff;
  }
  else {
    local_1c = 0;
  }
  if (rStack_18 == 0xffffffff) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = 0;
  }
  uVar1 = FUN_41d88d10(0,__resource,&local_20,0);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
