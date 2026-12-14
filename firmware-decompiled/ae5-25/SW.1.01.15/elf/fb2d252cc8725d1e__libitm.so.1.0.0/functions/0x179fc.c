// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00016690、memcpy、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000179fc
// 地址：0x179fc
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000179fc(undefined4 param_1,void *param_2,int param_3,size_t param_4,int param_5)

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

  if (param_4 == 0) {
    return;
  }
  if (param_5 != 7) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar6 = param_4 + 3 >> 2;
    iVar5 = *piVar4;
    iVar7 = uVar6 + 2;
    iVar1 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar7 + iVar1;
    if (*(uint *)(iVar5 + 0x98) < uVar3) {
      FUN_00016690(iVar5 + 0x98,iVar7);
      iVar1 = *(int *)(iVar5 + 0x9c);
      uVar3 = iVar7 + iVar1;
    }
    *(uint *)(iVar5 + 0x9c) = uVar3;
    pvVar2 = memcpy((void *)(*(int *)(iVar5 + 0xa0) + iVar1 * 4),param_2,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    *(void **)((int)pvVar2 + (uVar6 + 1) * 4) = param_2;
  }
  memset(param_2,param_3,param_4);
  return;
}
