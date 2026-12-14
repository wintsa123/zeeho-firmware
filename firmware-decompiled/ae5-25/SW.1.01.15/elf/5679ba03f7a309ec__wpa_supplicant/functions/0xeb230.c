// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、strerror、FUN_000204c8，使用字符串 "Could not add bridge %s: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000eb230
// 地址：0xeb230
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eb230(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = ioctl(param_1,0x89a0,param_2);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pcVar3 = strerror(iVar1);
    FUN_000204c8(2,"Could not add bridge %s: %s",param_2,pcVar3);
    uVar4 = 0xffffffff;
    *piVar2 = iVar1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
