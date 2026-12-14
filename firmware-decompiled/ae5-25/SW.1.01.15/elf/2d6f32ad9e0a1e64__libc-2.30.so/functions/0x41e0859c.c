// 功能：实现 prlimit：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，操作全局量 LAB_41e085ca、LAB_41e0866a，根据条件分支处理，读写参数对象字段。
// 名称：prlimit
// 地址：0x41e0859c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint prlimit(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_38;
  undefined4 local_34;
  ulonglong local_30;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;

  puVar4 = (uint *)0x0;
  if (param_4 != (uint *)0x0) {
    puVar4 = &local_28;
  }
  piVar2 = (int *)(undefined1 *)0x0;
  if (param_3 == (int *)0x0) {
LAB_41e085ca:
    uVar1 = FUN_41d88d10(param_1,param_2,piVar2,puVar4);
  }
  else {
    local_38 = *param_3;
    if (local_38 == -1) {
      local_34 = 0xffffffff;
    }
    else {
      local_34 = 0;
    }
    if (param_3[1] != 0xffffffff) {
      local_30 = (ulonglong)(uint)param_3[1];
      piVar2 = &local_38;
      goto LAB_41e085ca;
    }
    local_30 = 0xff;
    uVar1 = FUN_41d88d10(param_1,param_2,&local_38,puVar4);
  }
  if (0xfffff000 < uVar1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar3) = -uVar1;
    return 0xffffffff;
  }
  if (uVar1 != 0 || param_4 == (uint *)0x0) {
    return uVar1;
  }
  *param_4 = local_28;
  if (uStack_24 != 0) {
    if (param_3 == (int *)0x0 && (local_28 & uStack_24) != 0xffffffff) goto LAB_41e0866a;
    *param_4 = 0xffffffff;
  }
  param_4[1] = local_20;
  if (uStack_1c == 0) {
    return 0;
  }
  if (param_3 != (int *)0x0 || (local_20 & uStack_1c) == 0xffffffff) {
    param_4[1] = 0xffffffff;
    return 0;
  }
LAB_41e0866a:
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar3) = 0x4b;
  return 0xffffffff;
}
