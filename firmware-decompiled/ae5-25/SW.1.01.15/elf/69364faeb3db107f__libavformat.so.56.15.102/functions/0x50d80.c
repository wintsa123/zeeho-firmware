// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f404、FUN_00050840、avio_seek、FUN_0004ef58、FUN_0004fa10，操作全局量 DAT_000dfd88、DAT_000dfc20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050d80
// 地址：0x50d80
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00050d80(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  uint local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  if (param_1[0x6c] == 0) {
    uVar2 = param_1[0x43];
    piVar7 = param_1 + 0x68;
    if (uVar2 == 0) {
      iVar1 = FUN_0004f404(param_1,*(undefined4 *)(*param_1 + 0x10),4,local_48);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = 1 << (iVar1 * 7 & 0xffU) | local_48[0];
      param_1[0x43] = uVar2;
    }
    iVar1 = FUN_00050840(param_1,&DAT_000dfd88,uVar2,piVar7);
    if (iVar1 == 1) {
      if (param_1[0x67] != 0 || param_1[0x66] != 0) {
        lVar10 = avio_seek(*(undefined4 *)(*param_1 + 0x10),*param_1,0,0,1);
        iVar1 = param_1[1];
        if (0 < iVar1) {
          uVar2 = (param_1 + iVar1 * 4)[1];
          uVar5 = (uint)((ulonglong)(lVar10 - *(longlong *)(param_1 + (iVar1 + -1) * 4 + 2)) >> 0x20
                        );
          bVar9 = uVar2 <= uVar5;
          if (uVar5 == uVar2) {
            bVar9 = (uint)param_1[iVar1 * 4] <=
                    (uint)(lVar10 - *(longlong *)(param_1 + (iVar1 + -1) * 4 + 2));
          }
          if ((bVar9) || (param_1[0x43] != 0)) {
            param_1[1] = iVar1 + -1;
          }
        }
      }
      FUN_0004ef58(&DAT_000dfc20,piVar7);
      *piVar7 = 0;
      param_1[0x69] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[0x6a] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[0x6b] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[0x65] = 0;
      lVar10 = avio_seek(*(undefined4 *)(*param_1 + 0x10),*param_1,0,0,1);
      uVar2 = param_1[0x43];
      param_1[0x5e] = 0;
      *(longlong *)(param_1 + 0x66) = lVar10;
      if (uVar2 == 0) {
        iVar1 = FUN_0004f404(param_1,*(undefined4 *)(*param_1 + 0x10),4,local_48);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar2 = 1 << (iVar1 * 7 & 0xffU) | local_48[0];
        param_1[0x43] = uVar2;
      }
      else {
        *(longlong *)(param_1 + 0x66) = lVar10 + -4;
      }
      iVar1 = FUN_00050840(param_1,&DAT_000dfe90,uVar2,piVar7);
      if (iVar1 == 1) {
        uVar2 = param_1[0x43];
        if (uVar2 == 0) {
          iVar1 = FUN_0004f404(param_1,*(undefined4 *)(*param_1 + 0x10),4,local_48);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = 1 << (iVar1 * 7 & 0xffU) | local_48[0];
          param_1[0x43] = uVar2;
        }
        iVar1 = FUN_00050840(param_1,&DAT_000dfd88,uVar2,piVar7);
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = param_1[0x6a];
    if (iVar1 <= param_1[0x65]) {
      return 0;
    }
    param_1[0x65] = iVar1;
    puVar4 = (undefined8 *)((iVar1 + -1) * 0x48 + param_1[0x6b]);
    if (*(int *)(puVar4 + 3) < 1) {
      return 0;
    }
    if (*(int *)((int)puVar4 + 0x1c) == 0) {
      return 0;
    }
    if (*(int *)(puVar4 + 2) == 0 && *(int *)((int)puVar4 + 0x14) == 0) {
      *puVar4 = 0;
    }
    iVar1 = FUN_0004fa10(param_1);
    return iVar1;
  }
  avio_seek(*(undefined4 *)(*param_1 + 0x10),*param_1,0,0,1);
  uVar2 = param_1[0x43];
  param_1[0x5e] = 0;
  if (uVar2 == 0) {
    iVar1 = FUN_0004f404(param_1,*(undefined4 *)(*param_1 + 0x10),4,local_48);
    if (iVar1 < 0) goto LAB_00050df6;
    uVar2 = 1 << (iVar1 * 7 & 0xffU) | local_48[0];
    param_1[0x43] = uVar2;
  }
  iVar1 = FUN_00050840(param_1,&DAT_000dff20,uVar2,&local_40);
LAB_00050df6:
  if (0 < local_38) {
    iVar8 = 0;
    iVar3 = local_38;
    iVar6 = iStack_34;
    do {
      if ((0 < *(int *)(iVar6 + 0x18)) && (*(int *)(iVar6 + 0x1c) != 0)) {
        iVar1 = FUN_0004fa10(param_1);
        iVar3 = local_38;
      }
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x48;
    } while (iVar8 < iVar3);
  }
  FUN_0004ef58(&DAT_000dfc20,&local_40);
  return iVar1;
}
