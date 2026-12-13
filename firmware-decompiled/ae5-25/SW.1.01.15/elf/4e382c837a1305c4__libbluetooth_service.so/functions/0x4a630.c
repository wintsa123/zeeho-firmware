// 功能：构造 BTApplicationDeathRecipient 对象。
// 名称：BTApplicationDeathRecipient
// 地址：0x4a630
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient(int, spbt::BnBlueTooth*,
   android::IBinder*) */

BTApplicationDeathRecipient * __thiscall
spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient
          (BTApplicationDeathRecipient *this,int param_1,BnBlueTooth *param_2,IBinder *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000000;

  iVar2 = *(int *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 8);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(BnBlueTooth **)(this + 4) = param_2;
  *(IBinder **)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = in_stack_00000000;
  __android_log_print(3,"IBlueTooth","%s %d:","BTApplicationDeathRecipient",0x13f,param_1,param_2);
  return this;
}
