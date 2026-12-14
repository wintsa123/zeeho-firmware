// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_41545400，操作全局量 LAB_41545514，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154542a
// 地址：0x4154542a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154542a(ushort *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_2c [2];

  iVar4 = FUN_4154a2e4(param_2);
  iVar5 = FUN_4154a2fc(param_2,2);
  if (iVar5 == 0) {
    puVar8 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar8 + 2;
    uVar3 = CONCAT11(*puVar8,puVar8[1]);
    *param_1 = uVar3;
    local_2c[0] = iVar5;
    FUN_4154a32c(param_2);
    param_1[2] = 0;
    param_1[3] = 0;
    iVar6 = FUN_415492c2((uint)uVar3 << 4,local_2c);
    iVar5 = local_2c[0];
    *(int *)(param_1 + 2) = iVar6;
    if (local_2c[0] == 0) {
      iVar9 = iVar6 + 4;
      uVar11 = 0;
      iVar10 = iVar9;
      while (uVar13 = uVar11 & 0xffff, uVar13 < uVar3) {
        local_2c[0] = FUN_4154a2fc(param_2,4);
        uVar12 = 0;
        if (local_2c[0] != 0) {
LAB_41545514:
          for (; (uVar12 & 0xffff) < uVar13; uVar12 = uVar12 + 1) {
            FUN_41545400(iVar9);
            iVar9 = iVar9 + 0x10;
          }
          if (iVar6 != 0) {
            FUN_415492fe(iVar6);
          }
          return local_2c[0];
        }
        puVar8 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar8 + 2;
        *(ushort *)(iVar10 + -4) = CONCAT11(*puVar8,puVar8[1]);
        *(undefined1 **)(param_2 + 4) = puVar8 + 4;
        uVar2 = puVar8[2];
        uVar1 = puVar8[3];
        FUN_4154a32c(param_2);
        uVar7 = FUN_4154a2e4(param_2);
        local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar2,uVar1) + iVar4);
        if (local_2c[0] != 0) goto LAB_41545514;
        local_2c[0] = FUN_41544996(iVar10,param_2);
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 0x10;
        if (local_2c[0] != 0) goto LAB_41545514;
        local_2c[0] = FUN_4154a2e8(param_2,uVar7);
      }
    }
  }
  return iVar5;
}
