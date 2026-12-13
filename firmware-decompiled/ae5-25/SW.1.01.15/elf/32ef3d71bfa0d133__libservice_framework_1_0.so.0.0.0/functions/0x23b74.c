// 功能：析构 MultiProcessNotifierDeathRecipient 对象。
// 名称：~MultiProcessNotifierDeathRecipient
// 地址：0x23b74
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023b14) */
/* WARNING: Removing unreachable block (ram,0x00023b02) */
/* WARNING: Removing unreachable block (ram,0x00023b0a) */
/* WARNING: Removing unreachable block (ram,0x00023af2) */
/* accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient() */

MultiProcessNotifierDeathRecipient * __thiscall
accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient
          (MultiProcessNotifierDeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(4,0,"%s enter","~MultiProcessNotifierDeathRecipient",this,0);
  __android_log_print(4,0,"%s out [0x%p]","~MultiProcessNotifierDeathRecipient",this);
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
