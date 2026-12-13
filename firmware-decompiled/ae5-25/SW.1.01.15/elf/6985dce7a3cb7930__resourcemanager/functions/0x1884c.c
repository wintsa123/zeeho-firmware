// 功能：功能未能确认；可见对 android::Mutex::lock、android::String8::String8 的调用。
// 名称：FUN_0001884c
// 地址：0x1884c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001884c(int param_1,undefined4 param_2)

{
  Mutex *local_44;
  int local_40;
  String8 aSStack_3c [4];
  int *local_38;
  undefined1 auStack_34 [16];

  FUN_000145a8(auStack_34,"SResourceManager","disassociate",1);
  local_44 = (Mutex *)(param_1 + 0x98);
  android::Mutex::lock(local_44);
  FUN_000194b8(&local_40,param_1 + 4,param_2);
  if (local_40 != 0) {
    android::String8::String8(aSStack_3c,(String8 *)(local_40 + 0x14));
    FUN_0001dc18(&local_38,param_1 + 0x60,aSStack_3c);
    FUN_0001941c(param_1 + 4,param_2);
    (**(code **)(*local_38 + 0x18))();
    FUN_00018370(&local_38);
    android::String8::~String8(aSStack_3c);
  }
  else {
    FUN_00020bbc("SResourceManager","disassociate resource fail,resource role already exist");
  }
  FUN_00014974(&local_40);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_44);
  FUN_00014600(auStack_34);
  return local_40 != 0;
}
