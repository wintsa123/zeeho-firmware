// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dc8574、mcheck_check_all、coprocessor_movefromRt、FUN_41dc830c、memset，操作全局量 DAT_41e62eb8、DAT_41e62eac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc8648
// 地址：0x41dc8648
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * FUN_41dc8648(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  void *__ptr;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_2 == 0) {
    FUN_41dc8574(param_1,param_3,param_3,param_4,param_4);
    puVar4 = (uint *)0x0;
  }
  else {
    if (DAT_41e62eb8 != 0) {
      mcheck_check_all();
    }
    if (0xffffffe6 < param_2) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar3) = 0xc;
      return (uint *)0x0;
    }
    if (param_1 == 0) {
      uVar5 = 0;
      __ptr = (void *)0x0;
    }
    else {
      __ptr = (void *)(param_1 + -0x18);
      uVar5 = *(uint *)(param_1 + -0x18);
      if (DAT_41e62eac != 0) {
        FUN_41dc830c(__ptr);
      }
      puVar4 = *(uint **)(param_1 + -0xc);
      if (puVar4 != (uint *)0x0) {
        uVar1 = *(uint *)(param_1 + -0x10);
        puVar4[2] = uVar1;
        puVar4[1] = puVar4[3] + uVar1 ^ 0xfedabeeb;
      }
      iVar3 = *(int *)(param_1 + -0x10);
      if (iVar3 != 0) {
        *(uint **)(iVar3 + 0xc) = puVar4;
        *(uint *)(iVar3 + 4) = (int)puVar4 + *(int *)(iVar3 + 8) ^ 0xfedabeeb;
        puVar4 = DAT_41e62eb4;
      }
      DAT_41e62eb4 = puVar4;
      if (param_2 < uVar5) {
        memset((void *)(param_1 + param_2),0x95,uVar5 - param_2);
      }
    }
    __free_hook = DAT_41e62ec4;
    __malloc_hook = (undefined1 *)DAT_41e62ec0;
    __memalign_hook = DAT_41e62ebc;
    __realloc_hook = DAT_41e62ec8;
    if (DAT_41e62ec8 == (code *)0x0) {
      puVar2 = realloc(__ptr,param_2 + 0x19);
    }
    else {
      puVar2 = (uint *)(*DAT_41e62ec8)(__ptr,param_2 + 0x19,param_3);
    }
    __free_hook = 0x41dc8575;
    __malloc_hook = &LAB_41dc84a0_1;
    __memalign_hook = 0x41dc83a1;
    __realloc_hook = (code *)0x41dc8649;
    if (puVar2 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar2[2] = 0;
      *puVar2 = param_2;
      puVar4 = DAT_41e62eb4;
      uVar1 = (uint)DAT_41e62eb4 ^ 0xfedabeeb;
      DAT_41e62eb4 = puVar2;
      puVar2[1] = uVar1;
      puVar2[3] = (uint)puVar4;
      if (puVar4 != (uint *)0x0) {
        puVar4[2] = (uint)puVar2;
        puVar4[1] = puVar4[3] + (int)puVar2 ^ 0xfedabeeb;
      }
      puVar2[4] = (uint)puVar2;
      puVar4 = puVar2 + 6;
      puVar2[5] = (uint)puVar2 ^ 0xfedabeeb;
      *(undefined1 *)((int)puVar2 + param_2 + 0x18) = 0xd7;
      if (uVar5 < param_2) {
        memset((void *)((int)puVar2 + uVar5 + 0x18),0x93,param_2 - uVar5);
        return puVar4;
      }
    }
  }
  return puVar4;
}
