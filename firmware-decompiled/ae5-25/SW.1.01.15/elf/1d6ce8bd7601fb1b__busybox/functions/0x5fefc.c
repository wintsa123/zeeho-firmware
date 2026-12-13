// 功能：功能未能确认；可见返回表达式 iVar2 - param_3。
// 名称：FUN_0005fefc
// 地址：0x5fefc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005fefc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_3;
  puVar1 = (undefined4 *)FUN_000986b4();
  *puVar1 = 0;
  iVar2 = FUN_000996fa(param_1,param_2,param_3,0,param_4,0x10,iVar2);
  if (iVar2 - param_3 != 0) {
    FUN_000977ac("sendto");
  }
  return iVar2 - param_3;
}
