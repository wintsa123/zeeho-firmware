// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_0003d18e、FUN_0002171a、FUN_0004113e、memcpy，使用字符串 "digest.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040f42
// 地址：0x40f42
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040f42(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_00020326(6,0x6e,0x6f,"digest.c",0x112);
    uVar2 = 0;
  }
  else if ((param_2[1] == 0) || (iVar1 = FUN_0003d18e(param_2[1]), iVar1 != 0)) {
    if (*param_1 == *param_2) {
      local_c = param_1[3];
      FUN_0002171a(param_1,4);
    }
    else {
      local_c = 0;
    }
    FUN_0004113e(param_1);
    memcpy(param_1,param_2,0x18);
    if ((param_2[3] != 0) && (*(int *)(*param_1 + 0x44) != 0)) {
      if (local_c == 0) {
        iVar1 = FUN_00029df8(*(undefined4 *)(*param_1 + 0x44),"digest.c",0x12d);
        param_1[3] = iVar1;
        if (param_1[3] == 0) {
          FUN_00020326(6,0x6e,0x41,"digest.c",0x130);
          return 0;
        }
      }
      else {
        param_1[3] = local_c;
      }
      memcpy((void *)param_1[3],(void *)param_2[3],*(size_t *)(*param_1 + 0x44));
    }
    param_1[5] = param_2[5];
    if (param_2[4] != 0) {
      iVar1 = FUN_0004246a(param_2[4]);
      param_1[4] = iVar1;
      if (param_1[4] == 0) {
        FUN_0004113e(param_1);
        return 0;
      }
    }
    if (*(int *)(*param_1 + 0x1c) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    }
  }
  else {
    FUN_00020326(6,0x6e,0x26,"digest.c",0x119);
    uVar2 = 0;
  }
  return uVar2;
}
