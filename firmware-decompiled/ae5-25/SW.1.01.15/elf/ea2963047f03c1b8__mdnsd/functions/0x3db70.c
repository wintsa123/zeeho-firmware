// 功能：功能未能确认；函数体调用了 FUN_0003d748、FUN_0003d76e。
// 名称：FUN_0003db70
// 地址：0x3db70
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003db70(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(short *)(param_3 + 0x270) == 0xc) &&
     (iVar1 = FUN_0003d748(param_2,param_3 + 0x170), iVar1 != 0)) {
    uVar2 = FUN_0003d76e(0,0,0,iVar1 + 4);
    *(undefined4 *)(param_3 + 0x44) = uVar2;
    FUN_000174d6(param_1,iVar1);
    return;
  }
  return;
}
