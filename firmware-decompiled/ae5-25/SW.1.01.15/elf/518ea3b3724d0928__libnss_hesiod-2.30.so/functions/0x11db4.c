// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_000111e0、FUN_000113dc、FUN_000111ac、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011db4
// 地址：0x11db4
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011db4(undefined4 param_1,undefined4 param_2,char *param_3,int param_4,void *param_5,
            uint param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar8;
  int *piVar7;
  char *__s;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_2c [2];

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *piVar1;
  iVar2 = FUN_000111e0(local_2c);
  if (iVar2 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    piVar3 = (int *)FUN_000113dc(local_2c[0],param_1,param_2);
    piVar7 = piVar3;
    if (piVar3 == (int *)0x0) {
      iVar2 = *piVar1;
      FUN_000111ac(local_2c[0]);
      uVar5 = 0;
      if (iVar2 != 2) {
        uVar5 = 0xffffffff;
      }
      *piVar1 = iVar6;
    }
    else {
      while( true ) {
        piVar8 = piVar7 + 1;
        __s = (char *)*piVar7;
        sVar4 = strlen(__s);
        if (param_6 < sVar4 + 1) {
          FUN_0001129c(local_2c[0],piVar3);
          FUN_000111ac(local_2c[0]);
          *param_7 = 0x22;
          return 0xfffffffe;
        }
        memcpy(param_5,__s,sVar4 + 1);
        iVar2 = FUN_00011c00(param_5,param_4,param_5,param_6,param_7);
        if (iVar2 == -1) {
          FUN_0001129c(local_2c[0],piVar3);
          FUN_000111ac(local_2c[0]);
          return 0xfffffffe;
        }
        if ((0 < iVar2) &&
           ((param_3 == (char *)0x0 ||
            (iVar2 = strcasecmp(*(char **)(param_4 + 0xc),param_3), iVar2 == 0)))) break;
        piVar7 = piVar8;
        if (*piVar8 == 0) {
          FUN_0001129c(local_2c[0],piVar3);
          FUN_000111ac(local_2c[0]);
          *piVar1 = iVar6;
          return 0;
        }
      }
      FUN_0001129c(local_2c[0],piVar3);
      FUN_000111ac(local_2c[0]);
      uVar5 = 1;
    }
  }
  return uVar5;
}
