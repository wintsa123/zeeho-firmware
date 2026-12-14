// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplicationPrivate::gammaTables、FUN_41b6d046、FUN_41b814c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6d154
// 地址：0x41b6d154
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6d154(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  int local_4c;

  iVar4 = QGuiApplicationPrivate::gammaTables(QGuiApplicationPrivate::self);
  if ((iVar4 != 0) && (param_4 >> 0x18 != 0)) {
    uVar1 = *(undefined1 *)(iVar4 + ((param_4 & 0xffffff) >> 0x10));
    uVar2 = *(undefined1 *)(iVar4 + ((param_4 & 0xffff) >> 8));
    uVar3 = *(undefined1 *)(iVar4 + (param_4 & 0xff));
    if (param_9 == 0) {
      uVar6 = *(uint *)(param_1 + 0x20);
      iVar9 = *(int *)(param_1 + 0x28) + uVar6 * param_3 + param_2 * 4;
      while (bVar13 = param_7 != 0, param_7 = param_7 + -1, bVar13) {
        for (iVar10 = 0; iVar10 < param_6; iVar10 = iVar10 + 1) {
          iVar5 = *(int *)(param_5 + iVar10 * 4);
          if (iVar5 == -1) {
            *(uint *)(iVar9 + iVar10 * 4) = param_4;
          }
          else if (iVar5 != -0x1000000) {
            FUN_41b6d046(iVar9 + iVar10 * 4,iVar5,uVar1,uVar2,uVar3,iVar4,iVar4 + 0x100);
          }
        }
        iVar9 = iVar9 + (uVar6 & 0xfffffffc);
        param_5 = param_5 + param_8 * 4;
      }
    }
    else {
      iVar9 = param_7 + param_3;
      if (*(int *)(param_1 + 0x1c) <= (int)(param_7 + param_3)) {
        iVar9 = *(int *)(param_1 + 0x1c);
      }
      uVar6 = param_3 & ~((int)param_3 >> 0x1f);
      FUN_41b814c8(param_9);
      local_4c = param_5 + param_2 * -4 + param_8 * (uVar6 - param_3) * 4;
      for (; (int)uVar6 < iVar9; uVar6 = uVar6 + 1) {
        piVar12 = (int *)(*(int *)(param_9 + 4) + uVar6 * 8);
        iVar10 = *(int *)(param_1 + 0x20) * uVar6 + *(int *)(param_1 + 0x28);
        for (iVar5 = 0; iVar5 < *piVar12; iVar5 = iVar5 + 1) {
          iVar7 = piVar12[1];
          iVar8 = (int)*(short *)(iVar7 + iVar5 * 8);
          iVar11 = (uint)*(ushort *)(iVar7 + iVar5 * 8 + 2) + iVar8;
          iVar7 = param_2;
          if (param_2 < iVar8) {
            iVar7 = iVar8;
          }
          if (param_6 + param_2 <= iVar11) {
            iVar11 = param_6 + param_2;
          }
          for (; iVar7 < iVar11; iVar7 = iVar7 + 1) {
            iVar8 = *(int *)(local_4c + iVar7 * 4);
            if (iVar8 == -1) {
              *(uint *)(iVar10 + iVar7 * 4) = param_4;
            }
            else if (iVar8 != -0x1000000) {
              FUN_41b6d046(iVar10 + iVar7 * 4,iVar8,uVar1,uVar2,uVar3,iVar4,iVar4 + 0x100);
            }
          }
        }
        local_4c = local_4c + param_8 * 4;
      }
    }
  }
  return;
}
