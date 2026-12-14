// 功能：实现 flatten_binder：处理相关业务逻辑；调用 android::flatten_binder、__android_log_print、android::RefBase::getWeakRefs、Parcel::writeObject，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。
// 名称：flatten_binder
// 地址：0x2b5d8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::flatten_binder(android::sp<android::ProcessState> const&, android::sp<android::IBinder>
   const&, android::Parcel*) */

void __thiscall android::flatten_binder(android *this,sp *param_1,sp *param_2,Parcel *param_3)

{
  int iVar1;
  android *local_20;
  undefined4 local_1c;
  sp *local_18;
  Parcel *local_14;

  local_1c = 0x17f;
  if (*(int **)param_1 == (int *)0x0) {
    local_20 = (android *)0x73622a85;
    local_18 = (sp *)0x0;
    local_14 = (Parcel *)0x0;
  }
  else {
    local_20 = this;
    local_18 = param_2;
    local_14 = param_3;
    iVar1 = (**(code **)(**(int **)param_1 + 0x30))();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)param_1 + 0x34))();
      if (iVar1 == 0) {
        __android_log_print(6,"Parcel","null proxy");
        local_18 = (sp *)0x0;
      }
      else {
        local_18 = *(sp **)(iVar1 + 4);
      }
      local_20 = (android *)0x73682a85;
      local_14 = (Parcel *)0x0;
    }
    else {
      local_20 = (android *)0x73622a85;
      local_18 = (sp *)android::RefBase::getWeakRefs();
      local_14 = (Parcel *)iVar1;
    }
  }
  Parcel::writeObject((Parcel *)param_2,(flat_binder_object *)&local_20,false);
  return;
}
