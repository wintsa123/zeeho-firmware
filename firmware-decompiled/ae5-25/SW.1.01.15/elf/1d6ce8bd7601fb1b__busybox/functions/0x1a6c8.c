// 功能：功能未能确认；函数体调用了 FUN_0007e96c、FUN_00096d72。
// 名称：FUN_0001a6c8
// 地址：0x1a6c8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0001a6c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  *param_4 = param_2;
  puVar5 = param_4;
  iVar1 = FUN_0007e96c();
  iVar2 = FUN_00096d72(iVar1 + 0x40,param_1,0);
  uVar4 = *param_4;
  *param_4 = 0;
  puVar3 = (undefined4 *)FUN_000986b4();
  if (iVar2 != 0) {
    if (*(uint *)(DAT_000d9a84 + 100) < 0x101) {
      FUN_0009d99a(param_3,iVar2,*(uint *)(DAT_000d9a84 + 100),DAT_000d9a84,puVar5);
      uVar4 = FUN_0007ef1c(iVar1 + 0x40,param_3,uVar4);
      *param_4 = uVar4;
    }
    else {
      *puVar3 = 0x22;
    }
    FUN_0008603c(iVar2);
  }
  return *puVar3;
}
