// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_0001a3f8
// 地址：0x1a3f8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001a3f8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  android::String8::String8((String8 *)(param_1 + 1));
  param_1[2] = 0;
  param_1[3] = -1;
  param_1[4] = -1;
  param_1[5] = 0;
  param_1[6] = -1;
  param_1[7] = -1;
  return param_1;
}
