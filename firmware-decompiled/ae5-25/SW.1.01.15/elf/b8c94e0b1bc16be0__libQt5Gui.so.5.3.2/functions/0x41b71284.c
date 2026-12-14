// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b71230、__aeabi_idivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b71284
// 地址：0x41b71284
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b71284(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  int local_40;

  uVar8 = param_3 & 0xff;
  iVar5 = (int)param_5 >> 8;
  if (param_4 == param_6) {
    FUN_41b71230(param_1,iVar5,param_2);
    return;
  }
  iVar2 = param_6 - param_4;
  iVar4 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  if ((int)param_3 >> 8 == iVar5) {
    *(int *)(param_1 + 0x24) = iVar2 + iVar6;
    *(uint *)(param_1 + 0x20) = iVar2 * (uVar8 + (param_5 & 0xff)) + iVar4;
  }
  else {
    iVar9 = param_5 - param_3;
    if (iVar9 < 0) {
      iVar9 = param_3 - param_5;
      local_40 = -1;
      iVar3 = 0;
      uVar1 = uVar8;
    }
    else {
      local_40 = 1;
      iVar3 = 0x100;
      uVar1 = 0x100 - uVar8;
    }
    lVar10 = __aeabi_idivmod(uVar1 * iVar2,iVar9);
    iVar7 = (int)((ulonglong)lVar10 >> 0x20);
    iVar2 = (int)lVar10;
    if (lVar10 < 0) {
      iVar2 = iVar2 + -1;
    }
    *(int *)(param_1 + 0x24) = iVar6 + iVar2;
    if (lVar10 < 0) {
      iVar7 = iVar7 + iVar9;
    }
    iVar6 = ((int)param_3 >> 8) + local_40;
    *(uint *)(param_1 + 0x20) = iVar2 * (uVar8 + iVar3) + iVar4;
    FUN_41b71230(param_1,iVar6,param_2);
    param_4 = param_4 + iVar2;
    if (iVar5 != iVar6) {
      iVar7 = iVar7 - iVar9;
      lVar10 = __aeabi_idivmod(((param_6 - param_4) + iVar2) * 0x100,iVar9);
      if (lVar10 < 0) {
        lVar10 = CONCAT44((int)((ulonglong)lVar10 >> 0x20) + iVar9,(int)lVar10 + -1);
      }
      do {
        iVar7 = iVar7 + (int)((ulonglong)lVar10 >> 0x20);
        if (-1 < iVar7) {
          iVar2 = (int)lVar10 + 1;
        }
        else {
          iVar2 = (int)lVar10;
        }
        param_4 = param_4 + iVar2;
        iVar6 = iVar6 + local_40;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar2 * 0x100;
        if (-1 < iVar7) {
          iVar7 = iVar7 - iVar9;
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar2;
        FUN_41b71230(param_1,iVar6,param_2);
      } while (iVar5 != iVar6);
    }
    *(int *)(param_1 + 0x24) = (param_6 - param_4) + *(int *)(param_1 + 0x24);
    *(uint *)(param_1 + 0x20) =
         (param_6 - param_4) * (((param_5 & 0xff) + 0x100) - iVar3) + *(int *)(param_1 + 0x20);
  }
  return;
}
