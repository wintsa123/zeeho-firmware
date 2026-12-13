// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_00010fa0
// 地址：0x10fa0
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fa0(uint *param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  pvVar1 = realloc((void *)param_1[1],(param_2 + 1) * 8);
  uVar5 = *param_1;
  *param_1 = param_2 + 1;
  param_1[1] = (uint)pvVar1;
  if ((int)uVar5 < (int)param_2) {
    uVar3 = uVar5;
    do {
      FUN_00010f90(param_1,uVar3,~uVar3);
      uVar4 = uVar3 + 1;
      FUN_00010f80(param_1,uVar4,-uVar3);
      uVar3 = uVar4;
    } while (param_2 != uVar4);
  }
  iVar2 = FUN_00010e08(param_1,1);
  FUN_00010f90(param_1,-iVar2,-uVar5);
  FUN_00010f80(param_1,uVar5,iVar2);
  thunk_FUN_00010f90(param_1,param_2,0xffffffff);
  FUN_00010f80(param_1,1,-param_2);
  *(uint *)(param_1[1] + 4) = *param_1;
  return 1;
}
