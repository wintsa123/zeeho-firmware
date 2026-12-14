// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、android::VectorImpl::clear、FUN_000171b4、android::VectorImpl::VectorImpl、android::String8::String8，操作全局量 PTR_FUN_00016a88_1_0003dd34、PTR_FUN_00016ac4_1_0003dd5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d7e0
// 地址：0x1d7e0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d7e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  Mutex *local_140;
  int *local_13c;
  String8 aSStack_138 [4];
  undefined1 auStack_134 [4];
  undefined **local_130;
  int local_12c;
  int local_128;
  undefined **local_11c;
  int local_118;
  int local_114;
  undefined **local_108;
  int local_104;
  int local_100;
  undefined **local_f4;
  int local_f0;
  int local_ec;
  undefined **local_e0;
  int local_dc;
  int local_d8;
  String8 aSStack_cc [20];
  VectorImpl aVStack_b8 [20];
  VectorImpl aVStack_a4 [20];
  int *local_90;
  undefined1 auStack_8c [20];
  undefined1 auStack_78 [20];
  int *local_64 [5];
  VectorImpl aVStack_50 [20];
  VectorImpl aVStack_3c [24];

  local_140 = (Mutex *)(param_1 + 8);
  android::Mutex::lock(local_140);
  puVar3 = param_1 + 3;
  android::VectorImpl::clear();
  FUN_000171b4(aVStack_b8,param_2);
  android::VectorImpl::VectorImpl((VectorImpl *)&local_130,aVStack_b8);
  local_130 = &PTR_FUN_00016a88_1_0003dd34;
  for (iVar5 = 0; iVar5 != local_128; iVar5 = iVar5 + 1) {
    android::String8::String8((String8 *)&local_e0,(String8 *)(local_12c + iVar5 * 4));
    android::String8::String8(aSStack_cc,(String8 *)&local_e0);
    android::String8::String8((String8 *)local_64,aSStack_cc);
    piVar2 = operator_new(0x60);
    FUN_0001c88c(piVar2,(String8 *)local_64,*param_1,param_1[1],param_1 + 2);
    local_90 = piVar2;
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    android::String8::~String8((String8 *)local_64);
    local_64[0] = local_90;
    if (local_90 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_90 + -0xc) + (int)local_90));
    }
    FUN_0001d79e(puVar3,aSStack_cc,(String8 *)local_64);
    FUN_0001d66e((String8 *)local_64);
    FUN_0001d654(&local_90);
    android::String8::~String8(aSStack_cc);
    android::String8::~String8((String8 *)&local_e0);
  }
  android::VectorImpl::VectorImpl((VectorImpl *)&local_11c,aVStack_a4);
  local_11c = &PTR_FUN_00016ac4_1_0003dd5c;
  iVar5 = 0;
  while( true ) {
    if (iVar5 == local_114) break;
    FUN_00016e6c((VectorImpl *)local_64,iVar5 * 0x3c + local_118);
    piVar2 = operator_new(0x70);
    FUN_0001e174(piVar2,*param_1,param_1[1],param_1 + 2);
    local_13c = piVar2;
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    android::VectorImpl::VectorImpl((VectorImpl *)&local_108,(VectorImpl *)local_64);
    iVar1 = local_100;
    local_108 = &PTR_FUN_00016998_1_0003dcb0;
    for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
      FUN_00017ac2((String8 *)&local_90,iVar4 * 0x18 + local_104);
      android::String8::String8((String8 *)&local_f4,(String8 *)&local_90);
      FUN_0001705c(aSStack_cc,auStack_8c);
      FUN_0001e350(local_13c,(String8 *)&local_f4,aSStack_cc);
      FUN_0001d6cc(&local_e0,&local_13c);
      FUN_0001d79e(puVar3,(String8 *)&local_f4,&local_e0);
      FUN_0001d66e(&local_e0);
      FUN_000141ac(aSStack_cc);
      android::String8::~String8((String8 *)&local_f4);
      FUN_00016de6((String8 *)&local_90);
    }
    android::VectorImpl::VectorImpl((VectorImpl *)&local_f4,aVStack_50);
    iVar1 = local_ec;
    local_f4 = &PTR_FUN_00016a10_1_0003dcdc;
    for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
      FUN_00017a0c((String8 *)&local_90,iVar4 * 0x2c + local_f0);
      android::String8::String8(aSStack_138,(String8 *)&local_90);
      FUN_0001705c(&local_e0,auStack_78);
      FUN_0001705c(aSStack_cc,auStack_8c);
      FUN_0001e42c(local_13c,aSStack_138,&local_e0,aSStack_cc);
      FUN_0001d6cc(auStack_134,&local_13c);
      FUN_0001d79e(puVar3,aSStack_138,auStack_134);
      FUN_0001d66e(auStack_134);
      FUN_000141ac(aSStack_cc);
      FUN_000141ac(&local_e0);
      android::String8::~String8(aSStack_138);
      FUN_00016e3a(&local_90);
    }
    android::VectorImpl::VectorImpl((VectorImpl *)&local_e0,aVStack_3c);
    iVar1 = local_d8;
    local_e0 = &PTR_FUN_000169d4_1_0003dd08;
    for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
      FUN_0001796c((String8 *)&local_90,iVar4 * 0x18 + local_dc);
      android::String8::String8(aSStack_138,(String8 *)&local_90);
      FUN_0001705c(aSStack_cc,auStack_8c);
      FUN_0001e4f4(local_13c,aSStack_138,aSStack_cc);
      FUN_0001d6cc(auStack_134,&local_13c);
      FUN_0001d79e(puVar3,aSStack_138,auStack_134);
      FUN_0001d66e(auStack_134);
      FUN_000141ac(aSStack_cc);
      android::String8::~String8(aSStack_138);
      FUN_00016e10((String8 *)&local_90);
    }
    FUN_000169d4(&local_e0);
    FUN_00016a10(&local_f4);
    FUN_00016998(&local_108);
    FUN_0001d6b2(&local_13c);
    FUN_00016db4(local_64);
    iVar5 = iVar5 + 1;
  }
  FUN_00016ac4((VectorImpl *)&local_11c);
  FUN_00016a88((VectorImpl *)&local_130);
  FUN_00016ac4(aVStack_a4);
  FUN_00016a88(aVStack_b8);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_140);
  return 1;
}
