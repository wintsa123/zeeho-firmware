// 功能：功能未能确认；函数体调用了 FUN_0001b114、FUN_00090168。
// 名称：FUN_0006c478
// 地址：0x6c478
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c478(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined *puVar5;

  if ((param_4 != 0) || (iVar1 = FUN_0001b114(param_1,2), iVar1 == 0)) {
    iVar1 = FUN_00090168(param_1);
  }
  iVar2 = FUN_00099060(param_2);
  if (iVar2 == 0) {
    puVar5 = &DAT_000bb754;
  }
  else if ((param_4 == 0) &&
          (puVar3 = (undefined4 *)FUN_000873ec(iVar2,param_3), puVar3 != (undefined4 *)0x0)) {
    puVar5 = (undefined *)*puVar3;
  }
  else {
    FUN_00099510(iVar2);
    puVar5 = (undefined *)FUN_00080724();
  }
  uVar4 = FUN_000974ee("%s:%s",iVar1,puVar5);
  FUN_0008603c(iVar1);
  return uVar4;
}
