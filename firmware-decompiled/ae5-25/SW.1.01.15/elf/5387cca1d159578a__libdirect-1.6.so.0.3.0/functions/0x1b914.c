// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001b4a0、FUN_0001b5e0，操作全局量 LAB_0001b950、LAB_0001b948，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b914
// 地址：0x1b914
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001b914(int param_1,uint param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;

  if ((int)param_3 < 0) {
    return 0x192fa3ad;
  }
  do {
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x24);
      if (param_3 + param_2 <= uVar2) goto LAB_0001b950;
      if (*(char *)(param_1 + 0x50) == '\0') break;
      iVar1 = FUN_0001b4a0(param_1);
      if (iVar1 != 0) goto LAB_0001b948;
    }
    iVar1 = FUN_0001b5e0(param_1);
  } while (iVar1 == 0);
LAB_0001b948:
  uVar2 = *(uint *)(param_1 + 0x24);
  if (param_3 <= uVar2) {
LAB_0001b950:
    if (uVar2 - param_3 <= param_2) {
      param_2 = uVar2 - param_3;
    }
    (*direct_memcpy)(param_4,*(int *)(param_1 + 0x20) + param_3,param_2);
    iVar1 = 0;
    if (param_5 != (uint *)0x0) {
      iVar1 = 0;
      *param_5 = param_2;
    }
  }
  return iVar1;
}
