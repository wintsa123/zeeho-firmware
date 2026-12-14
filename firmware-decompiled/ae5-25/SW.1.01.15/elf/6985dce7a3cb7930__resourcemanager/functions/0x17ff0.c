// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、FUN_00017e82、pthread_mutex_init、FUN_000145a8、android::String8::String8，使用字符串 "SResourceManager"，并访问全局量 DAT_0003d550，根据条件分支处理。
// 名称：FUN_00017ff0
// 地址：0x17ff0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00017ff0(int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  String8 aSStack_30 [4];
  undefined1 auStack_2c [16];

  piVar1 = param_3;
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x2c));
    piVar1 = (int *)&DAT_0003d550;
  }
  FUN_00017e82(param_1,piVar1 + 1,param_4,param_5);
  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_FUN_0001817c_1_0003df18;
  }
  *param_1 = (int)ppuVar3;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[3];
    puVar4 = ppuVar3[-3];
  }
  else {
    puVar4 = (undefined *)0xb0;
    ppuVar2 = &PTR_LAB_00018184_1_0003df3c;
  }
  *(undefined ***)((int)param_1 + (int)puVar4) = ppuVar2;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x26),(pthread_mutexattr_t *)0x0);
  FUN_000145a8(auStack_2c,"SResourceManager","SResourceManager",1);
  android::String8::String8(aSStack_30,"/usr/local/etc/resourcemanager/resource_config.xml");
  FUN_0001d7e0(param_1 + 0x18,aSStack_30);
  android::String8::~String8(aSStack_30);
  FUN_00014600(auStack_2c);
  return param_1;
}
