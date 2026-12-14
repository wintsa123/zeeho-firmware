// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002173c、FUN_00020326、FUN_0003d1ec、FUN_0006f41a、FUN_0003d18e，使用字符串 "digest.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040c6e
// 地址：0x40c6e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040c6e(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  int *local_18;

  FUN_0002173c(param_1,2);
  if (((param_1[1] == 0) || (*param_1 == 0)) ||
     ((param_2 != (int *)0x0 && ((param_2 == (int *)0x0 || (*param_2 != *(int *)*param_1)))))) {
    local_18 = param_2;
    if (param_2 == (int *)0x0) {
      if (*param_1 == 0) {
        FUN_00020326(6,0x80,0x8b,"digest.c",0xc2);
        return 0;
      }
    }
    else {
      if (param_1[1] != 0) {
        FUN_0003d1ec(param_1[1]);
      }
      if (param_3 == 0) {
        local_1c = FUN_0006f41a(*param_2);
      }
      else {
        iVar1 = FUN_0003d18e(param_3);
        local_1c = param_3;
        if (iVar1 == 0) {
          FUN_00020326(6,0x80,0x86,"digest.c",0xa3);
          return 0;
        }
      }
      if (local_1c == 0) {
        param_1[1] = 0;
      }
      else {
        local_18 = (int *)FUN_0006f43a(local_1c,*param_2);
        if (local_18 == (int *)0x0) {
          FUN_00020326(6,0x80,0x86,"digest.c",0xb1);
          FUN_0003d1ec(local_1c);
          return 0;
        }
        param_1[1] = local_1c;
      }
    }
    if (local_18 != (int *)*param_1) {
      if ((*param_1 != 0) && (*(int *)(*param_1 + 0x44) != 0)) {
        FUN_0002a054(param_1[3]);
      }
      *param_1 = (int)local_18;
      if (((param_1[2] & 0x100U) == 0) && (local_18[0x11] != 0)) {
        param_1[5] = local_18[5];
        iVar1 = FUN_00029df8(local_18[0x11],"digest.c",0xce);
        param_1[3] = iVar1;
        if (param_1[3] == 0) {
          FUN_00020326(6,0x80,0x41,"digest.c",0xd1);
          return 0;
        }
      }
    }
  }
  if (((param_1[4] == 0) ||
      (iVar1 = FUN_00042666(param_1[4],0xffffffff,0xf8,7,0,param_1), 0 < iVar1)) || (iVar1 == -2)) {
    if ((param_1[2] & 0x100U) == 0) {
      uVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
