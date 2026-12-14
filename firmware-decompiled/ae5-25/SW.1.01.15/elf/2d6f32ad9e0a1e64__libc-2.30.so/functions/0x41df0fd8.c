// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dee688、FUN_41ded63c、FUN_41ded550、free、FUN_41ded110，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41df0fd8
// 地址：0x41df0fd8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df0fd8(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  void *local_24;

  iVar4 = *(int *)(param_2 + 0x28);
  iVar5 = *(int *)(param_2 + 0x54);
  if (*(int *)(param_2 + 0x68) < iVar4) {
    *(int *)(*(int *)(param_2 + 100) + iVar4 * 4) = param_3;
    *(int *)(param_2 + 0x68) = iVar4;
  }
  else {
    iVar6 = *(int *)(param_2 + 100);
    iVar2 = *(int *)(iVar6 + iVar4 * 4);
    if (iVar2 == 0) {
      *(int *)(iVar6 + iVar4 * 4) = param_3;
    }
    else {
      puVar3 = *(undefined4 **)(iVar2 + 0x28);
      if (param_3 == 0) {
        local_2c = *puVar3;
        uStack_28 = puVar3[1];
        local_24 = (void *)puVar3[2];
        uVar1 = FUN_41dee688(param_2,iVar4 + -1,*(undefined4 *)(param_2 + 0x58));
        param_3 = FUN_41ded63c(param_1,iVar5,&local_2c,uVar1);
        *(int *)(iVar6 + iVar4 * 4) = param_3;
      }
      else {
        iVar6 = *(int *)(param_3 + 0x28);
        iVar2 = FUN_41ded550(&local_2c,iVar6,puVar3);
        *param_1 = iVar2;
        if (iVar2 != 0) {
          return 0;
        }
        uVar1 = FUN_41dee688(param_2,*(int *)(param_2 + 0x28) + -1,*(undefined4 *)(param_2 + 0x58));
        iVar2 = *(int *)(param_2 + 100);
        param_3 = FUN_41ded63c(param_1,iVar5,&local_2c,uVar1);
        *(int *)(iVar2 + iVar4 * 4) = param_3;
        if (iVar6 != 0) {
          free(local_24);
        }
      }
    }
  }
  if (*(int *)(iVar5 + 0x4c) == 0) {
    return param_3;
  }
  if (param_3 != 0) {
    iVar5 = FUN_41ded110(param_2,param_3 + 8,param_3 + 0xc,iVar4);
    *param_1 = iVar5;
    if (iVar5 == 0) {
      if (-1 < (int)((uint)*(byte *)(param_3 + 0x34) << 0x19)) {
        return param_3;
      }
      iVar5 = FUN_41df0b2c(param_2,param_3 + 8,param_3 + 0xc);
      *param_1 = iVar5;
      if (iVar5 == 0) {
        return *(int *)(*(int *)(param_2 + 100) + iVar4 * 4);
      }
    }
  }
  return 0;
}
