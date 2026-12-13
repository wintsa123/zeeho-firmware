// 功能：功能未能确认；可见对 open64、fcntl64 的调用。
// 名称：FUN_0001660c
// 地址：0x1660c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_0001660c(undefined4 param_1,char *param_2)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_418 [1028];

  FUN_00016428();
  __fd = open64(param_2,0);
  if (-1 < __fd) {
    iVar1 = fcntl64(__fd,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    do {
      iVar1 = FUN_00016360(__fd,auStack_418,0x400);
      if (iVar1 < 1) break;
      FUN_000163d8(param_1,auStack_418,iVar1);
    } while (0x3ff < iVar1);
    close(__fd);
  }
  FUN_000163d8(param_1,"\n",1);
  return;
}
