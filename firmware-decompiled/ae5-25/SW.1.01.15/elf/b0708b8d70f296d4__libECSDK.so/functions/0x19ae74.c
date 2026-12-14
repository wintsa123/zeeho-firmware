// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_001a1ea8、poll、FUN_001a1ef0，操作全局量 DAT_003710e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019ae74
// 地址：0x19ae74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019ae74(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (param_1 < 0) {
    piVar2 = __errno_location();
    iVar1 = -1;
    *piVar2 = 0x16;
  }
  else {
    FUN_001a1ea8(&local_28);
    iVar1 = param_1;
    while( true ) {
      iVar1 = poll((pollfd *)0x0,0,iVar1);
      if (iVar1 != -1) {
        return -(uint)(iVar1 != 0);
      }
      piVar2 = __errno_location();
      if ((*piVar2 != 0) && (iVar1 = -1, *piVar2 != 4 || DAT_003710e0 != 0)) break;
      FUN_001a1ea8(&local_20);
      iVar1 = FUN_001a1ef0(local_20,uStack_1c,local_28,uStack_24);
      iVar1 = param_1 - iVar1;
      if (iVar1 < 1) {
        return 0;
      }
    }
  }
  return iVar1;
}
