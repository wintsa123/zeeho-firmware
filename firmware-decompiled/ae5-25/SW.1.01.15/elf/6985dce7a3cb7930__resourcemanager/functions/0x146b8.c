// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::SortedVectorImpl、FUN_000145a8、android::RefBase::incStrong、android::RefBase::decStrong、FUN_00014600，使用字符串 "ArbitrationMachine"，并访问全局量 PTR_FUN_000141e8_1_0003d7fc，根据条件分支处理。
// 名称：FUN_000146b8
// 地址：0x146b8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000146b8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;

  *param_1 = param_2;
  param_1[1] = 0;
  puVar3 = param_1;
  uStack_24 = param_2;
  puStack_20 = param_3;
  uStack_1c = param_4;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 2),0x10,0);
  param_1[2] = &PTR_FUN_000141e8_1_0003d7fc;
  FUN_000145a8(&uStack_24,"ArbitrationMachine","ArbitrationMachine",1,puVar3);
  piVar2 = (int *)*param_3;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[1] = piVar2;
  FUN_00014600(&uStack_24);
  return param_1;
}
