// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f0a0、FUN_0008f194、FUN_0008e9f4、FUN_0005f732、FUN_0005f7c8，操作全局量 LAB_000a3ab2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a35ec
// 地址：0xa35ec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a35ec(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  code *pcVar10;
  int *piVar11;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  if (param_3 == param_4) {
    uVar1 = FUN_0008f0a0(param_1,param_2,param_3,param_5);
    return uVar1;
  }
  iVar2 = FUN_0008f194(param_1,param_3);
  if (iVar2 != 0) {
    uVar1 = FUN_0008e9f4(param_2,param_4);
    return uVar1;
  }
  iVar2 = FUN_0008f194(param_1,param_4);
  if (iVar2 != 0) {
    uVar1 = FUN_0008e9f4(param_2,param_3);
    return uVar1;
  }
  pcVar9 = *(code **)(*param_1 + 0x80);
  pcVar10 = *(code **)(*param_1 + 0x84);
  piVar11 = param_1 + 0x12;
  if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_14 = param_5, param_5 == 0)) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  puVar3 = (undefined4 *)FUN_0005f884(param_5);
  uVar1 = FUN_0005f884(param_5);
  uVar4 = FUN_0005f884(param_5);
  uVar5 = FUN_0005f884(param_5);
  uVar6 = FUN_0005f884(param_5);
  iVar2 = FUN_0005f884(param_5);
  iVar7 = FUN_0005f884(param_5);
  if (iVar7 != 0) {
    if (*(int *)(param_4 + 0x40) == 0) {
      iVar8 = (*pcVar10)(param_1,puVar3,param_4 + 0x2c,param_5);
      if (((iVar8 == 0) || (iVar8 = (*pcVar9)(param_1,uVar1,param_3 + 4,puVar3,param_5), iVar8 == 0)
          ) || (iVar8 = (*pcVar9)(param_1,puVar3,puVar3,param_4 + 0x2c,param_5), iVar8 == 0))
      goto LAB_000a3ab2;
      iVar8 = (*pcVar9)(param_1,uVar4,param_3 + 0x18,puVar3,param_5);
    }
    else {
      iVar8 = FUN_0002e0ee(uVar1,param_3 + 4);
      if (iVar8 == 0) goto LAB_000a3ab2;
      iVar8 = FUN_0002e0ee(uVar4,param_3 + 0x18);
    }
    if (iVar8 != 0) {
      if (*(int *)(param_3 + 0x40) == 0) {
        iVar8 = (*pcVar10)(param_1,puVar3,param_3 + 0x2c,param_5);
        if (((iVar8 == 0) ||
            (iVar8 = (*pcVar9)(param_1,uVar5,param_4 + 4,puVar3,param_5), iVar8 == 0)) ||
           (iVar8 = (*pcVar9)(param_1,puVar3,puVar3,param_3 + 0x2c,param_5), iVar8 == 0))
        goto LAB_000a3ab2;
        iVar8 = (*pcVar9)(param_1,uVar6,param_4 + 0x18,puVar3,param_5);
      }
      else {
        iVar8 = FUN_0002e0ee(uVar5,param_4 + 4);
        if (iVar8 == 0) goto LAB_000a3ab2;
        iVar8 = FUN_0002e0ee(uVar6,param_4 + 0x18);
      }
      if (((iVar8 != 0) && (iVar8 = FUN_0008a482(iVar2,uVar1,uVar5,piVar11), iVar8 != 0)) &&
         (iVar8 = FUN_0008a482(iVar7,uVar4,uVar6,piVar11), iVar8 != 0)) {
        if (*(int *)(iVar2 + 4) == 0) {
          if (*(int *)(iVar7 + 4) == 0) {
            FUN_0005f82e(param_5);
            local_18 = FUN_0008f0a0(param_1,param_2,param_3,param_5);
            param_5 = 0;
          }
          else {
            FUN_0002e2f2(param_2 + 0x2c,0);
            *(undefined4 *)(param_2 + 0x40) = 0;
            local_18 = 1;
          }
        }
        else {
          iVar8 = FUN_0008a402(uVar1,uVar1,uVar5,piVar11);
          if ((iVar8 != 0) && (iVar8 = FUN_0008a402(uVar4,uVar4,uVar6,piVar11), iVar8 != 0)) {
            if ((*(int *)(param_3 + 0x40) == 0) || (*(int *)(param_4 + 0x40) == 0)) {
              if (*(int *)(param_3 + 0x40) == 0) {
                if (*(int *)(param_4 + 0x40) == 0) {
                  iVar8 = (*pcVar9)(param_1,puVar3,param_3 + 0x2c,param_4 + 0x2c,param_5);
                }
                else {
                  iVar8 = FUN_0002e0ee(puVar3,param_3 + 0x2c);
                }
              }
              else {
                iVar8 = FUN_0002e0ee(puVar3,param_4 + 0x2c);
              }
              if (iVar8 == 0) goto LAB_000a3ab2;
              iVar8 = (*pcVar9)(param_1,param_2 + 0x2c,puVar3,iVar2,param_5);
            }
            else {
              iVar8 = FUN_0002e0ee(param_2 + 0x2c,iVar2);
            }
            if (iVar8 != 0) {
              *(undefined4 *)(param_2 + 0x40) = 0;
              iVar8 = (*pcVar10)(param_1,puVar3,iVar7,param_5);
              if ((((((iVar8 != 0) && (iVar8 = (*pcVar10)(param_1,uVar6,iVar2,param_5), iVar8 != 0))
                    && (iVar8 = (*pcVar9)(param_1,uVar5,uVar1,uVar6,param_5), iVar8 != 0)) &&
                   (((iVar8 = FUN_0008a482(param_2 + 4,puVar3,uVar5,piVar11), iVar8 != 0 &&
                     (iVar8 = FUN_0008a5ba(puVar3,param_2 + 4,piVar11), iVar8 != 0)) &&
                    ((iVar8 = FUN_0008a482(puVar3,uVar5,puVar3,piVar11), iVar8 != 0 &&
                     ((iVar7 = (*pcVar9)(param_1,puVar3,puVar3,iVar7,param_5), iVar7 != 0 &&
                      (iVar7 = (*pcVar9)(param_1,iVar2,uVar6,iVar2,param_5), iVar7 != 0)))))))) &&
                  (iVar2 = (*pcVar9)(param_1,uVar1,uVar4,iVar2,param_5), iVar2 != 0)) &&
                 ((iVar2 = FUN_0008a482(puVar3,puVar3,uVar1,piVar11), iVar2 != 0 &&
                  (((((int)puVar3[1] < 1 || ((*(uint *)*puVar3 & 1) == 0)) ||
                    (iVar2 = FUN_0002d698(puVar3,puVar3,piVar11), iVar2 != 0)) &&
                   (iVar2 = FUN_0002f3d0(param_2 + 0x18,puVar3), iVar2 != 0)))))) {
                local_18 = 1;
              }
            }
          }
        }
      }
    }
  }
LAB_000a3ab2:
  if (param_5 != 0) {
    FUN_0005f82e(param_5);
  }
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}
