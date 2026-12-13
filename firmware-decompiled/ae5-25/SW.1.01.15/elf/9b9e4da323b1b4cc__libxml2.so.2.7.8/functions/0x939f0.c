// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：FUN_000939f0
// 地址：0x939f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000939f0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000928bc(param_2,param_5,param_6);
  if (iVar1 == 0) {
    return;
  }
  if (param_1[10] == 0) {
    param_1[10] = param_2;
  }
  if (param_4 != 0) {
    param_3 = param_4;
  }
  if (param_1[3] == 0) {
    uVar2 = param_1[1];
  }
  else {
    uVar2 = 0;
  }
  param_1[4] = param_1[4] + 1;
  __xmlRaiseError(param_1[3],uVar2,*param_1,0,param_3,0x13,param_2,2,0,0,param_5,param_6,0,0,0,iVar1
                  ,param_5,param_6);
  (*xmlFree)(iVar1);
  return;
}
