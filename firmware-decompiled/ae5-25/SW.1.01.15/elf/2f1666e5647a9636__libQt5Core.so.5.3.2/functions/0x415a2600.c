// 功能：QMetaType：检查是否具有 RegisteredComparators。
// 名称：hasRegisteredComparators
// 地址：0x415a2600
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::hasRegisteredComparators(int) */

bool QMetaType::hasRegisteredComparators(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_18;
  int aiStack_14 [2];

  local_18 = param_1;
  iVar1 = FUN_4159f8b8();
  local_18 = param_1;
  aiStack_14[0] = iVar1;
  FUN_4159f6ae(aiStack_14);
  piVar2 = (int *)FUN_415a4eba(iVar1 + 4,&local_18,0);
  iVar3 = *(int *)(iVar1 + 4);
  iVar1 = *piVar2;
  FUN_4159f6cc(aiStack_14);
  return iVar1 != iVar3;
}
