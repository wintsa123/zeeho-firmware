// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::Mutex::lock、FUN_00020b68、operator_new、FUN_0001f69c，使用字符串 "ResourceCluster"，读写参数对象字段。
// 名称：FUN_0001e42c
// 地址：0x1e42c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001e42c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  Mutex *local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];

  FUN_000145a8(auStack_34,"ResourceCluster","addIntegratedResource",1);
  local_3c = (Mutex *)(param_1 + 0x50);
  android::Mutex::lock(local_3c);
  FUN_00020b68("ResourceCluster","add root resource : %s",*param_2);
  pvVar1 = operator_new(0xec);
  FUN_0001f69c(pvVar1,0x11,param_2,param_4,param_3,*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),param_1 + 0x38,param_1 + 0x28,param_1 + 0x2c);
  FUN_0001e238(auStack_38,pvVar1);
  FUN_0001e30e(param_1 + 0x3c,param_2,auStack_38);
  FUN_0001e254(auStack_38);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  FUN_00014600(auStack_34);
  return;
}
