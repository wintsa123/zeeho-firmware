// 功能：功能未能确认；检查条件 param_5 < 1。
// 名称：FUN_00091ed8
// 地址：0x91ed8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00091ed8(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar4 = param_4;
  iVar1 = param_3;
  if (param_3 < param_5) {
    puVar4 = param_2;
    param_2 = param_4;
    iVar1 = param_5;
    param_5 = param_3;
  }
  if (param_5 < 1) {
    FUN_0008a7cc(param_1,param_2,iVar1,0);
    return;
  }
  puVar5 = (undefined4 *)(param_1 + iVar1 * 4);
  uVar2 = FUN_0008a7cc(param_1,param_2,iVar1,*puVar4);
  *(undefined4 *)(param_1 + iVar1 * 4) = uVar2;
  while( true ) {
    if (param_5 == 1) {
      return;
    }
    uVar2 = FUN_0008a688(param_1 + 4,param_2,iVar1,puVar4[1]);
    puVar5[1] = uVar2;
    if (param_5 == 2) {
      return;
    }
    uVar2 = FUN_0008a688(param_1 + 8,param_2,iVar1,puVar4[2]);
    iVar3 = param_1 + 0xc;
    puVar5[2] = uVar2;
    param_1 = param_1 + 0x10;
    if (param_5 == 3) {
      return;
    }
    uVar2 = FUN_0008a688(iVar3,param_2,iVar1,puVar4[3]);
    param_5 = param_5 + -4;
    puVar5[3] = uVar2;
    if (param_5 == 0) break;
    puVar4 = puVar4 + 4;
    uVar2 = FUN_0008a688(param_1,param_2,iVar1,*puVar4);
    puVar5 = puVar5 + 4;
    *puVar5 = uVar2;
  }
  return;
}
