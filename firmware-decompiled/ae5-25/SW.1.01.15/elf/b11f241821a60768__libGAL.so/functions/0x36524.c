// 功能：功能未能确认；可见对 gcoOS_Allocate、gcoOS_Free 的调用。
// 名称：gcoOS_AtomConstruct
// 地址：0x36524
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_AtomConstruct(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  iVar1 = gcoOS_Allocate(0,4,&local_14);
  if (iVar1 < 0) {
    if (local_14 != (undefined4 *)0x0) {
      gcoOS_Free(0);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
    *local_14 = 0;
    *param_2 = local_14;
  }
  return iVar1;
}
