// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bdb8、socket、FUN_0003be20、__errno_location、strerror，使用字符串 "RADIUS: socket[PF_INET,SOCK_DGRAM]: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c28e
// 地址：0x3c28e
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c28e(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 4);
  FUN_0003bdb8();
  iVar1 = socket(2,2,0);
  *(int *)(param_1 + 0xc) = iVar1;
  if (-1 < iVar1) {
    FUN_0003be20();
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(3,"RADIUS: socket[PF_INET,SOCK_DGRAM]: %s",pcVar3);
  }
  iVar4 = socket(10,2,0);
  *(int *)(param_1 + 0x14) = iVar4;
  if (iVar4 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(3,"RADIUS: socket[PF_INET6,SOCK_DGRAM]: %s",pcVar3);
    if (-1 >= iVar1) {
      return 0xffffffff;
    }
  }
  FUN_0003bf60(param_1,*(undefined4 *)(iVar5 + 0x14),0,*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x14),0);
  if (((*(int *)(param_1 + 0xc) < 0) ||
      (iVar1 = FUN_00032408(*(int *)(param_1 + 0xc),0x3bb21,param_1,1), iVar1 == 0)) &&
     ((*(int *)(param_1 + 0x14) < 0 ||
      (iVar1 = FUN_00032408(*(int *)(param_1 + 0x14),0x3bb21,param_1,1), iVar1 == 0)))) {
    return 0;
  }
  FUN_000337a0(3,"RADIUS: Could not register read socket for accounting server");
  FUN_0003bdb8(param_1);
  return 0xffffffff;
}
