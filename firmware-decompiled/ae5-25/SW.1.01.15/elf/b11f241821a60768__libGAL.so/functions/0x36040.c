// 功能：功能未能确认；可见对 __xstat 的调用。
// 名称：gcoOS_Stat
// 地址：0x36040
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Stat(undefined4 param_1,char *param_2,stat *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __xstat(3,param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
