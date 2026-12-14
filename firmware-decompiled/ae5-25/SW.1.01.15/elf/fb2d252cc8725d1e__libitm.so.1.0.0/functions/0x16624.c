// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00016690、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016624
// 地址：0x16624
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016624(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = param_2 + 3 >> 2;
  iVar7 = uVar6 + 2;
  iVar5 = *piVar4;
  iVar1 = *(int *)(iVar5 + 0x9c);
  uVar3 = iVar7 + iVar1;
  if (*(uint *)(iVar5 + 0x98) < uVar3) {
    FUN_00016690(iVar5 + 0x98,iVar7,param_3,*(uint *)(iVar5 + 0x98),param_4);
    iVar1 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar7 + iVar1;
  }
  *(uint *)(iVar5 + 0x9c) = uVar3;
  pvVar2 = memcpy((void *)(*(int *)(iVar5 + 0xa0) + iVar1 * 4),param_1,param_2);
  *(size_t *)((int)pvVar2 + (param_2 + 3 & 0xfffffffc)) = param_2;
  *(void **)((int)pvVar2 + (uVar6 + 1) * 4) = param_1;
  return;
}
