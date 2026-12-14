// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::Mutex::lock、FUN_0001ec20、FUN_00020bbc、FUN_000201a4，使用字符串 "take"，并访问全局量 LAB_00020318，根据条件分支处理。
// 名称：FUN_00020258
// 地址：0x20258
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00020258(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  Mutex *local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [24];

  FUN_000145a8(auStack_48,param_1[1],"take",1);
  local_50 = (Mutex *)(param_1 + 0x33);
  android::Mutex::lock(local_50);
  uVar4 = *param_3;
  iVar3 = param_1[1];
  iVar1 = FUN_0001ec20(uVar4,iVar3);
  if (iVar1 != 0) {
    FUN_00020bbc(iVar3,"take resource fail,mismatch.[%s][%s]",iVar3,uVar4);
    uVar4 = 0;
    goto LAB_00020318;
  }
  if (*param_2 == 1) {
    iVar1 = FUN_000201a4(param_1,param_2);
    uVar4 = 0;
    if (iVar1 == 0) {
      FUN_00020bbc(param_1[1],"take resource fail, invaild resource holder");
      goto LAB_00020318;
    }
    (**(code **)(*param_1 + 0xc))(param_1,param_2);
    FUN_0001f2d0(auStack_3c,param_1,param_1 + 1);
    pvVar2 = operator_new(0x2c);
    FUN_0001ee80(pvVar2,param_1,param_2,0,auStack_3c);
    FUN_0001f6ca(auStack_4c,pvVar2);
    iVar1 = FUN_00014a64(param_1[0x1b],auStack_4c);
    if (iVar1 == 0) {
      FUN_00020bbc(param_1[1],"take resource fail, arbitration fail");
      FUN_0001a9c8(auStack_4c);
      FUN_000141ac(auStack_3c);
      goto LAB_00020318;
    }
    FUN_0001a9c8(auStack_4c);
    FUN_000141ac(auStack_3c);
  }
  if (param_1[5] != 0) {
    (*(code *)**(undefined4 **)param_1[0x1d])((undefined4 *)param_1[0x1d],param_1 + 5);
  }
  if (param_1[2] != 0) {
    (*(code *)**(undefined4 **)param_1[0x1d])((undefined4 *)param_1[0x1d],param_1 + 2);
  }
  if (param_1[0xb] << 0x1b < 0) {
    FUN_0001f210(param_1,param_2);
  }
  if (param_1[0xb] << 0x1f < 0) {
    FUN_0001f1b0(param_1,param_2);
  }
  FUN_0001ef6a(param_1,param_2);
  uVar4 = 1;
LAB_00020318:
  android::Mutex::Autolock::~Autolock((Autolock *)&local_50);
  FUN_00014600(auStack_48);
  return uVar4;
}
