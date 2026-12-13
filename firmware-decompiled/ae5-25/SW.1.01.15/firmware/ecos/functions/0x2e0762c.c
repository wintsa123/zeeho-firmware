// 功能：功能未能确认；检查 uVar3 与掩码 3 按位与的结果是否为零。
// 名称：FUN_ram_02e0762c
// 地址：0x2e0762c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 *
FUN_ram_02e0762c(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = FUN_ram_02e07a60(param_4,param_5);
  if ((iVar1 == 0) ||
     (puVar2 = (undefined4 *)FUN_ram_02e07a92(iVar1,0x38), puVar2 == (undefined4 *)0x0)) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_ram_02d10b6c(puVar2,0,0x38);
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    uVar3 = FUN_ram_02e07a92(iVar1);
    if ((uVar3 & 3) != 0) {
      FUN_ram_02e07a92(iVar1,4 - (uVar3 & 3));
    }
    iVar4 = FUN_ram_02e07a92(iVar1,4);
    puVar2[2] = iVar4;
    if (iVar4 != 0) {
      iVar1 = FUN_ram_02e07a92(iVar1,0x2800);
      puVar2[1] = iVar1;
      if (iVar1 != 0) {
        *puVar2 = param_4;
        puVar2[7] = param_2;
        puVar2[8] = param_3;
        puVar2[9] = param_1;
        uVar5 = (*param_3)(param_1,0,2);
        puVar2[10] = uVar5;
        (*(code *)puVar2[8])(puVar2[9],0,0,(code *)puVar2[8]);
        puVar2[0xb] = 0;
        return puVar2;
      }
    }
  }
  FUN_ram_02e07616(puVar2);
  return (undefined4 *)0x0;
}
