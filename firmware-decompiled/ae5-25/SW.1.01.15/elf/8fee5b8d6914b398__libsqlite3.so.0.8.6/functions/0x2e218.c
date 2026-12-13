// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0002e218
// 地址：0x2e218
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002e218(undefined4 param_1,int param_2,size_t param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_4;
  if ((uVar2 - 1 & uVar2) == 0) {
    if (uVar2 == 0) {
      iVar1 = FUN_0002b920(param_1,param_2,param_3,(int)param_3 >> 0x1f);
    }
    else {
      iVar1 = param_3 * uVar2 * 2;
      iVar1 = FUN_0002b920(param_1,param_2,iVar1,iVar1 >> 0x1f);
    }
    if (iVar1 == 0) {
      *param_5 = 0xffffffff;
      return param_2;
    }
  }
  else {
    iVar1 = param_2;
  }
  memset((void *)(param_3 * uVar2 + iVar1),0,param_3);
  *param_5 = uVar2;
  *param_4 = *param_4 + 1;
  return iVar1;
}
