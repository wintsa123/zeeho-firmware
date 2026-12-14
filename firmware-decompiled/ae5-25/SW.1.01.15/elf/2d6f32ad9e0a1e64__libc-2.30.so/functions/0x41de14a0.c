// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e02a7c、malloc、coprocessor_movefromRt、__close_nocancel，操作全局量 LAB_41de14f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41de14a0
// 地址：0x41de14a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41de14a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  size_t __size;
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_2 == 0) && (iVar3 = FUN_41e02a7c(param_1,2,1,param_4,param_4), iVar3 < 0)) {
LAB_41de14f6:
    puVar1 = (undefined4 *)0x0;
  }
  else {
    __size = 0x8020;
    uVar2 = 0x8000;
    if (param_4 != 0) {
      uVar2 = *(uint *)(param_4 + 0x38);
      if (uVar2 < 0x8000) {
        uVar2 = 0x8000;
      }
      if (0xfffff < uVar2) {
        uVar2 = 0x100000;
      }
      __size = uVar2 + 0x20;
    }
    puVar1 = malloc(__size);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0x2000;
      puVar1 = malloc(0x2020);
      if (puVar1 == (undefined4 *)0x0) {
        if (param_2 != 0) {
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
          __close_nocancel(param_1);
          *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
          return (undefined4 *)0x0;
        }
        goto LAB_41de14f6;
      }
    }
    *puVar1 = param_1;
    puVar1[1] = 0;
    puVar1[2] = uVar2;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
  }
  return puVar1;
}
