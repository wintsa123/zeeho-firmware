// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000209ec、FUN_0000f8bc、FUN_00020a0e、FUN_00020a24，操作全局量 DAT_0003da84、LAB_0000f994，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f8cc
// 地址：0xf8cc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000f8cc(uint *param_1,int *param_2,uint param_3,int param_4,undefined *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_5 == (undefined *)0x0) {
    param_5 = &DAT_0003da84;
  }
  if (param_1 == (uint *)0x0) {
    if (((param_3 != 0) && (iVar2 = FUN_000209ec(param_5), iVar2 != 0)) && (-1 < *(char *)*param_2))
    goto LAB_0000f994;
    iVar2 = 0;
    for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + iVar3) {
      bVar1 = *(byte *)(*param_2 + uVar4);
      if ((int)((uint)bVar1 << 0x18) < 0) {
        iVar3 = FUN_0000f8bc(0,*param_2 + uVar4,param_3 - uVar4,param_5);
        if ((iVar3 == -1) || (iVar3 == -2)) goto LAB_0000f994;
        if (iVar3 == 0) goto LAB_0000f946;
      }
      else {
        if (bVar1 == 0) goto LAB_0000f95c;
        iVar3 = 1;
      }
      iVar2 = iVar2 + 1;
    }
  }
  else {
    if (((param_3 != 0) && (iVar2 = FUN_000209ec(param_5), iVar2 != 0)) && (-1 < *(char *)*param_2))
    {
LAB_0000f994:
      FUN_00020a0e(0x54,param_5);
      return;
    }
    uVar4 = 0;
    for (iVar2 = 0; (iVar3 = *param_2, uVar4 < param_3 && (iVar2 != param_4)); iVar2 = iVar2 + 1) {
      if ((int)((uint)*(byte *)(iVar3 + uVar4) << 0x18) < 0) {
        iVar3 = FUN_0000f8bc(param_1,iVar3 + uVar4,param_3 - uVar4,param_5);
        if (iVar3 == -1) {
          *param_2 = uVar4 + *param_2;
          goto LAB_0000f994;
        }
        if (iVar3 == -2) {
          iVar2 = 0x54;
          *param_2 = param_3 + *param_2;
          goto LAB_0000f94a;
        }
        if (iVar3 == 0) goto LAB_0000f946;
      }
      else {
        *param_1 = (uint)*(byte *)(iVar3 + uVar4);
        if (*(char *)(*param_2 + uVar4) == '\0') goto LAB_0000f95c;
        iVar3 = 1;
      }
      uVar4 = uVar4 + iVar3;
      param_1 = param_1 + 1;
    }
    *param_2 = uVar4 + iVar3;
  }
LAB_0000f94a:
  FUN_00020a24(iVar2,param_5);
  return;
LAB_0000f946:
  *param_2 = 0;
  goto LAB_0000f94a;
LAB_0000f95c:
  *param_2 = 0;
  goto LAB_0000f94a;
}
