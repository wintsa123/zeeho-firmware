// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_00011e30
// 地址：0x11e30
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00011e30(uint param_1,int param_2,uint param_3,int param_4,undefined4 param_5,undefined4 param_6
            )

{
  int iVar1;
  double dVar2;
  double dVar3;

  iVar1 = (param_4 - param_2) - (uint)(param_3 < param_1);
  if ((iVar1 < 0) && (param_2 == 0)) {
    iVar1 = iVar1 + 1;
  }
  dVar2 = (double)FUN_0008f9b4(param_3 - param_1,iVar1);
  dVar3 = (double)FUN_0008f9b4(param_5,param_6);
  return SUB84((dVar2 / dVar3) * 100.0,0);
}
