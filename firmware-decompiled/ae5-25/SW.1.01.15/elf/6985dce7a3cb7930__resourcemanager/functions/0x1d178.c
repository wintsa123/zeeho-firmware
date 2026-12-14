// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、operator_new、FUN_0001a348、FUN_0001d128、FUN_0001aaac，使用字符串 "resource exception"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d178
// 地址：0x1d178
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d178(undefined4 param_1,int param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  void *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  String8 aSStack_28 [4];
  undefined1 local_24;

  local_30 = 0;
  uStack_2c = 0;
  android::String8::String8(aSStack_28);
  local_24 = 0;
  if (*(char *)(param_2 + 0x54) == '\0') {
    pvVar1 = operator_new(0x38);
    FUN_0001a348();
    FUN_0001d128(auStack_3c,pvVar1);
    *(undefined4 *)((int)pvVar1 + 4) = 1;
    *(undefined4 *)((int)pvVar1 + 0x18) = *param_3;
    *(undefined4 *)((int)pvVar1 + 0x1c) = param_3[1];
    uVar3 = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)((int)pvVar1 + 0x20) = param_3[2];
    local_38 = pvVar1;
    FUN_0001aaac(auStack_34,auStack_3c);
    FUN_00022eb4(uVar3,3,&local_38);
    FUN_0001ab9c(auStack_34);
    FUN_000224e6((int)pvVar1 + 8);
    if (*(char *)(param_2 + 0x54) == '\0') {
      puVar2 = (undefined4 *)((int)pvVar1 + 0x24);
    }
    else {
      FUN_00020bbc(*(undefined4 *)(param_2 + 4),"resource exception");
      puVar2 = &local_30;
    }
    FUN_00017cbe(param_1,puVar2);
    FUN_0001ab9c(auStack_3c);
  }
  else {
    FUN_00020bbc(*(undefined4 *)(param_2 + 4),"resource exception");
    FUN_00017cbe(param_1,&local_30);
  }
  android::String8::~String8(aSStack_28);
  return param_1;
}
