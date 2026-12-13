// 功能：功能未能确认；可见对 __isoc99_fscanf 的调用。
// 名称：gcoOS_FscanfI
// 地址：0x35d38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_FscanfI(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = __isoc99_fscanf(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff9;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
