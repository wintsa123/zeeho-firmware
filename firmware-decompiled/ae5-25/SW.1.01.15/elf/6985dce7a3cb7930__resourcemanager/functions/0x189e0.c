// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::Mutex::lock、FUN_00020b68、FUN_000194b8、FUN_0001dc18，使用字符串 "SResourceManager"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000189e0
// 地址：0x189e0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000189e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  Mutex *local_40;
  int *local_3c;
  int local_38;
  undefined1 auStack_34 [16];

  FUN_000145a8(auStack_34,"SResourceManager","associate",1);
  local_40 = (Mutex *)(param_1 + 0x98);
  android::Mutex::lock(local_40);
  FUN_00020b68("SResourceManager","associate ,pid:[%d] obj[%d] index[%d]",param_2[2],*param_2,
               param_2[1]);
  FUN_000194b8(&local_3c,param_1 + 4,param_2);
  if (local_3c == (int *)0x0) {
    FUN_0001dc18(&local_38,param_1 + 0x60,param_3);
    if (local_38 == 0) {
      FUN_00020bbc("SResourceManager","associate resource fail,resource not found");
      uVar2 = 0;
    }
    else {
      piVar1 = operator_new(0x38);
      FUN_00017dcc(piVar1,param_2);
      android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
      if (local_3c != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
      }
      local_3c = piVar1;
      android::String8::setTo((String8 *)(piVar1 + 5));
      uVar2 = FUN_00019570(param_1 + 4,param_2,&local_3c);
    }
    FUN_00018370(&local_38);
  }
  else {
    FUN_00020bbc("SResourceManager","associate resource fail,resource role already exist");
    uVar2 = 0;
  }
  FUN_00014974(&local_3c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_40);
  FUN_00014600(auStack_34);
  return uVar2;
}
