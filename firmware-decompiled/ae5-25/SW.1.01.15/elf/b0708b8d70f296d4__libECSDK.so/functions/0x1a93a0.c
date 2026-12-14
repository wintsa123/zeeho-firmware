// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recv、__errno_location、FUN_0019adfc、FUN_001a9238，使用字符串 "Recv failure: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a93a0
// 地址：0x1a93a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ssize_t FUN_001a93a0(int *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  sVar1 = recv(param_1[param_2 + 0x69],param_3,param_4,0);
  *param_5 = 0;
  if (sVar1 != -1) {
    return sVar1;
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  if (iVar4 == 4 || iVar4 == 0xb) {
    *param_5 = 0x51;
    return -1;
  }
  iVar5 = *param_1;
  uVar3 = FUN_0019adfc(iVar4,auStack_98,0x80);
  FUN_001a9238(iVar5,"Recv failure: %s",uVar3);
  *(int *)(*param_1 + 0xc1c) = iVar4;
  *param_5 = 0x38;
  return -1;
}
