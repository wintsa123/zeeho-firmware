// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0008e9f4、FUN_0005f732、FUN_0005f7c8、FUN_0005f884，操作全局量 LAB_00066296，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065f4a
// 地址：0x65f4a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00065f4a(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  iVar1 = FUN_0008f194(param_1,param_3);
  if (iVar1 != 0) {
    iVar1 = FUN_0008e9f4(param_2,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    return 1;
  }
  iVar1 = FUN_0008f194(param_1,param_4);
  if (iVar1 != 0) {
    iVar1 = FUN_0008e9f4(param_2,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    return 1;
  }
  if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_14 = param_5, param_5 == 0)) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  uVar2 = FUN_0005f884(param_5);
  uVar3 = FUN_0005f884(param_5);
  iVar1 = FUN_0005f884(param_5);
  uVar4 = FUN_0005f884(param_5);
  uVar5 = FUN_0005f884(param_5);
  uVar6 = FUN_0005f884(param_5);
  uVar7 = FUN_0005f884(param_5);
  iVar8 = FUN_0005f884(param_5);
  if (iVar8 != 0) {
    if (*(int *)(param_3 + 0x40) == 0) {
      iVar9 = FUN_0008eda8(param_1,param_3,uVar2,uVar3,param_5);
    }
    else {
      iVar9 = FUN_0002e0ee(uVar2,param_3 + 4);
      if (iVar9 == 0) goto LAB_00066296;
      iVar9 = FUN_0002e0ee(uVar3,param_3 + 0x18);
    }
    if (iVar9 != 0) {
      if (*(int *)(param_4 + 0x40) == 0) {
        iVar9 = FUN_0008eda8(param_1,param_4,iVar1,uVar4,param_5);
      }
      else {
        iVar9 = FUN_0002e0ee(iVar1,param_4 + 4);
        if (iVar9 == 0) goto LAB_00066296;
        iVar9 = FUN_0002e0ee(uVar4,param_4 + 0x18);
      }
      if (iVar9 != 0) {
        iVar9 = FUN_0002e502(uVar2,iVar1);
        if (iVar9 == 0) {
          iVar8 = FUN_0002e502(uVar3,uVar4);
          if ((iVar8 != 0) || (*(int *)(iVar1 + 4) == 0)) {
            iVar1 = FUN_0008ead0(param_1,param_2);
            if (iVar1 != 0) {
              local_18 = 1;
            }
            goto LAB_00066296;
          }
          iVar8 = (**(code **)(*param_1 + 0x88))(param_1,uVar7,uVar4,iVar1,param_5);
          if ((((iVar8 == 0) || (iVar8 = FUN_0008c6c2(uVar7,uVar7,iVar1), iVar8 == 0)) ||
              (iVar8 = (**(code **)(*param_1 + 0x84))(param_1,uVar5,uVar7,param_5), iVar8 == 0)) ||
             (iVar8 = FUN_0008c6c2(uVar5,uVar5,uVar7), iVar8 == 0)) goto LAB_00066296;
          iVar8 = FUN_0008c6c2(uVar5,uVar5,param_1 + 0x1d);
        }
        else {
          iVar9 = FUN_0008c6c2(iVar8,uVar2,iVar1);
          if ((((iVar9 == 0) || (iVar9 = FUN_0008c6c2(uVar7,uVar3,uVar4), iVar9 == 0)) ||
              ((iVar9 = (**(code **)(*param_1 + 0x88))(param_1,uVar7,uVar7,iVar8,param_5),
               iVar9 == 0 ||
               ((iVar9 = (**(code **)(*param_1 + 0x84))(param_1,uVar5,uVar7,param_5), iVar9 == 0 ||
                (iVar9 = FUN_0008c6c2(uVar5,uVar5,param_1 + 0x1d), iVar9 == 0)))))) ||
             (iVar9 = FUN_0008c6c2(uVar5,uVar5,uVar7), iVar9 == 0)) goto LAB_00066296;
          iVar8 = FUN_0008c6c2(uVar5,uVar5,iVar8);
        }
        if (((((iVar8 != 0) && (iVar1 = FUN_0008c6c2(uVar6,iVar1,uVar5), iVar1 != 0)) &&
             (iVar1 = (**(code **)(*param_1 + 0x80))(param_1,uVar6,uVar6,uVar7,param_5), iVar1 != 0)
             ) && ((iVar1 = FUN_0008c6c2(uVar6,uVar6,uVar5), iVar1 != 0 &&
                   (iVar1 = FUN_0008c6c2(uVar6,uVar6,uVar4), iVar1 != 0)))) &&
           (iVar1 = FUN_0008ecb4(param_1,param_2,uVar5,uVar6,param_5), iVar1 != 0)) {
          local_18 = 1;
        }
      }
    }
  }
LAB_00066296:
  FUN_0005f82e(param_5);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}
