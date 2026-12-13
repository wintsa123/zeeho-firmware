// 功能：构造 MultiProcessNotifierDeathRecipient 对象。
// 名称：MultiProcessNotifierDeathRecipient
// 地址：0x2399c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifierDeathRecipient::MultiProcessNotifierDeathRecipient(accessory::MultiProcessNotifyDistributionManager*,
   int) */

MultiProcessNotifierDeathRecipient * __thiscall
accessory::MultiProcessNotifierDeathRecipient::MultiProcessNotifierDeathRecipient
          (MultiProcessNotifierDeathRecipient *this,MultiProcessNotifyDistributionManager *param_1,
          int param_2)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  __android_log_print(4,0,"%s enter","MultiProcessNotifierDeathRecipient",this,param_1,param_2);
  *(int *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = in_r3;
  __android_log_print(4,0,"%s out [0x%p]","MultiProcessNotifierDeathRecipient",this);
  return this;
}
