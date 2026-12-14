// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00052a74、strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00052b20
// 地址：0x52b20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00052b20(int *param_1,void *param_2,uint param_3)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  void *__s2;
  char acStack_220 [256];
  char acStack_120 [260];

  if (2 < param_3) {
    uVar2 = *(uint *)(*param_1 + 4);
    if (2 < uVar2) {
      __s2 = *(void **)(*param_1 + 8);
      __n = param_3 - 3;
      iVar1 = memcmp((void *)((int)param_2 + __n),(void *)((uVar2 - 3) + (int)__s2),3);
      if (iVar1 == 0) {
        if ((param_3 == uVar2) && (iVar1 = memcmp(param_2,__s2,__n), iVar1 == 0)) {
          return true;
        }
        iVar1 = FUN_00052a74(acStack_220,param_2,__n);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_00052a74(acStack_120,*(undefined4 *)(*param_1 + 8),
                                 *(int *)(*param_1 + 4) + -3), iVar1 == 0)) {
          iVar1 = strcmp(acStack_220,acStack_120);
          return iVar1 == 0;
        }
      }
    }
  }
  return false;
}
