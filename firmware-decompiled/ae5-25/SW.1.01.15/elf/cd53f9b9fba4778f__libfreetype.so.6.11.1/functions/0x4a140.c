// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a010、FUN_00049fb0、FUN_00050794，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004a140
// 地址：0x4a140
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004a140(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  int local_48;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  int local_30;

  iVar1 = (int)param_3 >> 8;
  iVar7 = *(int *)(param_1 + 0x48) >> 8;
  iVar3 = param_1;
  if (iVar1 < iVar7) {
    iVar3 = iVar7;
  }
  if (iVar1 < iVar7) {
    iVar5 = iVar1;
  }
  else {
    iVar5 = iVar7;
    iVar3 = iVar1;
  }
  if ((iVar5 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x10) <= iVar3)) {
    iVar3 = *(int *)(param_1 + 0x44);
    local_38 = param_3 & 0xff;
    iVar5 = iVar3 - *(int *)(param_1 + 0x48);
    uVar4 = *(uint *)(param_1 + 0x40);
    if (iVar7 == iVar1) {
      FUN_0004a010(param_1,iVar7,uVar4,iVar5,param_2,local_38);
    }
    else {
      local_48 = param_3 - iVar3;
      iVar2 = param_2 - uVar4;
      if (iVar2 == 0) {
        iVar3 = (uVar4 & 0xff) * 2;
        if (local_48 < 0) {
          iVar2 = -1;
          local_38 = local_38 - 0x100;
          local_3c = 0;
        }
        else {
          unaff_r5 = 0x100;
          local_3c = 0x100;
          iVar2 = 1;
        }
        iVar7 = iVar7 + iVar2;
        if (local_48 < 0) {
          unaff_r5 = -0x100;
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (local_3c - iVar5);
        *(int *)(param_1 + 0x20) = (local_3c - iVar5) * iVar3 + *(int *)(param_1 + 0x20);
        FUN_00049fb0(param_1,(int)uVar4 >> 8,iVar7);
        while (iVar1 != iVar7) {
          iVar7 = iVar7 + iVar2;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar3 * unaff_r5;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + unaff_r5;
          FUN_00049fb0(param_1,(int)uVar4 >> 8,iVar7);
        }
        *(uint *)(param_1 + 0x20) = local_38 * iVar3 + *(int *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + local_38;
      }
      else {
        if ((int)(param_3 - iVar3) < 0) {
          local_48 = iVar3 - param_3;
          uVar8 = 0x100;
          local_30 = -1;
          local_40 = 0;
          iVar3 = iVar5;
        }
        else {
          local_30 = 1;
          local_40 = 0x100;
          uVar8 = 0;
          iVar3 = 0x100 - iVar5;
        }
        lVar9 = FUN_00050794(iVar2 * iVar3,local_48);
        if (lVar9 < 0) {
          lVar9 = CONCAT44((int)((ulonglong)lVar9 >> 0x20) + local_48,(int)lVar9 + -1);
        }
        iVar3 = uVar4 + (int)lVar9;
        iVar6 = local_30 + iVar7;
        FUN_0004a010(param_1,iVar7,uVar4,iVar5,iVar3,local_40);
        FUN_00049fb0(param_1,iVar3 >> 8,iVar6);
        if (iVar1 != iVar6) {
          lVar10 = FUN_00050794(iVar2 * 0x100,local_48);
          if (lVar10 < 0) {
            lVar10 = CONCAT44((int)((ulonglong)lVar10 >> 0x20) + local_48,(int)lVar10 + -1);
          }
          local_3c = (int)((ulonglong)lVar10 >> 0x20);
          iVar2 = (int)((ulonglong)lVar9 >> 0x20) - local_48;
          iVar7 = iVar3;
          iVar5 = iVar6;
          do {
            iVar2 = iVar2 + local_3c;
            iVar3 = (int)lVar10;
            if (-1 < iVar2) {
              iVar2 = iVar2 - local_48;
              iVar3 = (int)lVar10 + 1;
            }
            iVar3 = iVar7 + iVar3;
            iVar6 = iVar5 + local_30;
            FUN_0004a010(param_1,iVar5,iVar7,uVar8,iVar3,local_40);
            FUN_00049fb0(param_1,iVar3 >> 8,iVar6);
            iVar7 = iVar3;
            iVar5 = iVar6;
          } while (iVar1 != iVar6);
        }
        FUN_0004a010(param_1,iVar6,iVar3,uVar8,param_2,local_38);
      }
    }
  }
  *(int *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0x44) = param_3;
  *(uint *)(param_1 + 0x48) = param_3 & 0xffffff00;
  return;
}
