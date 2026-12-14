// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、__errno_location、FUN_00046d4c、FUN_00020e30，使用字符串 "Could not set TCP_NODELAY: %s"，根据条件分支处理。
// 名称：FUN_0001b67c
// 地址：0x1b67c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001b67c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_10c;
  undefined1 auStack_108 [256];

  local_10c = 1;
  iVar1 = setsockopt(param_2,6,1,&local_10c,4);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00046d4c(*piVar2,auStack_108,0x100);
    FUN_00020e30(param_1,"Could not set TCP_NODELAY: %s",uVar3);
    return;
  }
  return;
}
