// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、android::String8::String8、FUN_000194b8、FUN_00020bbc、FUN_00017cbe，使用字符串 "SResourceManager"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000186fc
// 地址：0x186fc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000186fc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int local_50;
  String8 aSStack_4c [4];
  int *local_48;
  undefined1 auStack_44 [12];
  undefined4 local_38;
  undefined4 uStack_34;
  String8 aSStack_30 [4];
  undefined1 local_2c;

  FUN_000145a8(auStack_44,"SResourceManager","getStatus",1);
  local_38 = 0;
  uStack_34 = 0;
  android::String8::String8(aSStack_30);
  local_2c = 0;
  FUN_000194b8(&local_50,param_2 + 4,param_3);
  if (local_50 == 0) {
    FUN_00020bbc("SResourceManager","recover resource fail,resource role not found");
    FUN_00017cbe(param_1,&local_38);
  }
  else {
    android::String8::String8(aSStack_4c,(String8 *)(local_50 + 0x14));
    FUN_0001dc18(&local_48,param_2 + 0x60,aSStack_4c);
    if (local_48 == (int *)0x0) {
      FUN_00020bbc("SResourceManager","untake resource fail,resource not found");
      FUN_00017cbe(param_1,&local_38);
    }
    else {
      (**(code **)(*local_48 + 0x14))(param_1,local_48,param_3,aSStack_4c);
    }
    FUN_00018370(&local_48);
    android::String8::~String8(aSStack_4c);
  }
  FUN_00014974(&local_50);
  android::String8::~String8(aSStack_30);
  FUN_00014600(auStack_44);
  return param_1;
}
