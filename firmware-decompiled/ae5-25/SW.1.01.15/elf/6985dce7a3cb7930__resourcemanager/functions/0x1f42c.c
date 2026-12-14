// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_0001f028、FUN_0001f128、android::String8::~String8，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f42c
// 地址：0x1f42c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001f42c(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int *local_24;
  undefined4 uStack_20;

  iVar2 = *(int *)(param_1 + 0xbc);
  iStack_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
    android::String8::String8
              ((String8 *)&iStack_28,(String8 *)(*(int *)(param_1 + 0xb8) + iVar1 * 0x10));
    FUN_0001f028(&local_24,param_1,&iStack_28);
    (**(code **)(*local_24 + 0x24))(local_24,param_1 + 4,param_2);
    FUN_0001f128(&local_24);
    android::String8::~String8((String8 *)&iStack_28);
  }
  return;
}
