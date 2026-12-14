// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sendto、send、__errno_location、FUN_0019adfc、FUN_001a9238，使用字符串 "Send failure: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a92c4
// 地址：0x1a92c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a92c4(int *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_98 [132];

  if ((int)((uint)*(byte *)((int)param_1 + 599) << 0x1e) < 0) {
    iVar1 = sendto(param_1[param_2 + 0x69],param_3,param_4,0x20000000,
                   *(sockaddr **)(param_1[0x14] + 0x18),*(socklen_t *)(param_1[0x14] + 0x10));
    *(byte *)((int)param_1 + 599) = *(byte *)((int)param_1 + 599) & 0xfd;
    *param_5 = 0;
  }
  else {
    iVar1 = send(param_1[param_2 + 0x69],param_3,param_4,0x4000);
    *param_5 = 0;
  }
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 0x73 || (iVar4 == 4 || iVar4 == 0xb)) {
      *param_5 = 0x51;
      return 0;
    }
    iVar5 = *param_1;
    uVar3 = FUN_0019adfc(iVar4,auStack_98,0x80);
    FUN_001a9238(iVar5,"Send failure: %s",uVar3);
    *(int *)(*param_1 + 0xc1c) = iVar4;
    *param_5 = 0x37;
  }
  return iVar1;
}
