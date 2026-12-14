// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String16::String16、FUN_00017c7a、android::String16::~String16、FUN_00019784、android::String8::append，使用字符串 "all"，并访问全局量 LAB_000182ca，根据条件分支处理。
// 名称：FUN_00018214
// 地址：0x18214
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00018214(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int local_1c;

  local_1c = param_2;
  if (*(int *)(param_2 + 8) == 1) {
    puVar2 = *(undefined4 **)(param_2 + 4);
    android::String16::String16((String16 *)&local_1c,"all");
    iVar1 = FUN_00017c7a(*puVar2,local_1c);
    android::String16::~String16((String16 *)&local_1c);
    if (iVar1 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 4);
      android::String16::String16((String16 *)&local_1c,"role");
      iVar1 = FUN_00017c7a(*puVar2,local_1c);
      android::String16::~String16((String16 *)&local_1c);
      if (iVar1 != 0) {
        FUN_00019784(param_1 + 4,param_2,param_3);
        return;
      }
      puVar2 = *(undefined4 **)(param_2 + 4);
      android::String16::String16((String16 *)&local_1c,"res");
      iVar1 = FUN_00017c7a(*puVar2,local_1c);
      android::String16::~String16((String16 *)&local_1c);
      if (iVar1 == 0) goto LAB_000182ca;
    }
    else {
      FUN_00019784(param_1 + 4,param_2,param_3);
      android::String8::append(param_3);
    }
    FUN_0001dd9c(param_1 + 0x60,param_2,param_3);
  }
  else {
LAB_000182ca:
    android::String8::append(param_3);
  }
  return;
}
