// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000dc8c、FUN_0000dca6、FUN_0001304c、FUN_0000d51e，操作全局量 LAB_00012c04、LAB_00012c3e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012b92
// 地址：0x12b92
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined1 * FUN_00012b92(undefined1 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 < 1) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0x16;
    return (undefined1 *)0x0;
  }
  FUN_0000dc8c(param_3);
  iVar3 = param_3[0xc];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0)) {
    *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
  }
  uVar7 = param_2 - 1;
  puVar4 = param_1;
  do {
    if (uVar7 == 0) {
LAB_00012c04:
      *puVar4 = 0;
LAB_00012c3e:
      FUN_0000dca6(param_3);
      return param_1;
    }
    if ((param_3[1] < 1) && (iVar3 = FUN_0001304c(param_3), iVar3 != 0)) {
      if (puVar4 == param_1) {
        FUN_0000dca6(param_3);
        return (undefined1 *)0x0;
      }
      goto LAB_00012c04;
    }
    iVar3 = *param_3;
    uVar8 = param_3[1];
    if (uVar7 < uVar8) {
      uVar5 = uVar7;
    }
    else {
      uVar5 = uVar8;
    }
    iVar2 = FUN_0000d51e(iVar3,10,uVar5);
    if (iVar2 != 0) {
      iVar6 = (iVar2 + 1) - iVar3;
      *param_3 = iVar2 + 1;
      param_3[1] = uVar8 - iVar6;
      FUN_0000d8a4(puVar4,iVar3,iVar6);
      puVar4[iVar6] = 0;
      goto LAB_00012c3e;
    }
    *param_3 = iVar3 + uVar5;
    param_3[1] = uVar8 - uVar5;
    FUN_0000d8a4(puVar4,iVar3,uVar5);
    uVar7 = uVar7 - uVar5;
    puVar4 = puVar4 + uVar5;
  } while( true );
}
