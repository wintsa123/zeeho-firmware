// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_41549306、FUN_415492fe，操作全局量 LAB_41549ec6、LAB_41549f34，根据条件分支处理，包含循环遍历。
// 名称：FUN_41549e4a
// 地址：0x41549e4a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41549e4a(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  uint local_2c;
  int iStack_28;

  local_2c = param_2;
  iStack_28 = param_3;
  uVar7 = FUN_4154a2fc(param_3,2,param_3,param_4,param_1);
  if (uVar7 != 0) {
    return uVar7;
  }
  iVar9 = *(int *)(param_3 + 4);
  *(int *)(param_3 + 4) = iVar9 + 2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar9 + 1);
  FUN_4154a32c(param_3);
  if ((char)param_1[2] == '\x01') {
    local_2c = FUN_4154a2fc(param_3,4);
    if (local_2c != 0) {
      return local_2c;
    }
    puVar10 = *(undefined1 **)(param_3 + 4);
    *(undefined1 **)(param_3 + 4) = puVar10 + 2;
    *(ushort *)(param_1 + 1) = CONCAT11(*puVar10,puVar10[1]);
    *(undefined1 **)(param_3 + 4) = puVar10 + 4;
    uVar7 = (uint)CONCAT11(puVar10[2],puVar10[3]);
    *(ushort *)((int)param_1 + 6) = CONCAT11(puVar10[2],puVar10[3]);
    FUN_4154a32c(param_3);
    if (0xffff < *(ushort *)(param_1 + 1) + uVar7) {
      uVar8 = 0x1570;
      goto LAB_41549ec6;
    }
    *param_1 = 0;
    iVar9 = FUN_415492c2(uVar7 << 1,&local_2c);
    *param_1 = iVar9;
    if (local_2c != 0) {
      return local_2c;
    }
    local_2c = FUN_4154a2fc(param_3,uVar7 << 1);
    uVar11 = 0;
    if (local_2c == 0) {
      do {
        if (uVar7 <= (uVar11 & 0xffff)) {
          FUN_4154a32c(param_3);
          goto LAB_41549f34;
        }
        puVar10 = *(undefined1 **)(param_3 + 4);
        *(undefined1 **)(param_3 + 4) = puVar10 + 2;
        uVar1 = *puVar10;
        uVar3 = puVar10[1];
        *(ushort *)(iVar9 + uVar11 * 2) = CONCAT11(uVar1,uVar3);
        uVar11 = uVar11 + 1;
      } while (CONCAT11(uVar1,uVar3) < param_2);
      local_2c = FUN_41549306(0x1570);
    }
    else if (iVar9 == 0) goto LAB_41549ef6;
LAB_41549f22:
    FUN_415492fe(iVar9);
  }
  else if ((char)param_1[2] == '\x02') {
    local_2c = FUN_4154a2fc(param_3);
    if (local_2c != 0) {
      return local_2c;
    }
    puVar10 = *(undefined1 **)(param_3 + 4);
    *(undefined1 **)(param_3 + 4) = puVar10 + 2;
    uVar1 = *puVar10;
    uVar3 = puVar10[1];
    *(undefined2 *)(param_1 + 1) = 0;
    uVar7 = (uint)CONCAT11(uVar1,uVar3);
    FUN_4154a32c(param_3);
    *param_1 = 0;
    iVar9 = FUN_415492c2(uVar7 * 6,&local_2c);
    *param_1 = iVar9;
    if (local_2c != 0) {
      return local_2c;
    }
    local_2c = FUN_4154a2fc(param_3,uVar7 * 6);
    if (local_2c == 0) {
      for (uVar11 = 0; uVar11 < uVar7; uVar11 = uVar11 + 1 & 0xffff) {
        puVar10 = *(undefined1 **)(param_3 + 4);
        *(undefined1 **)(param_3 + 4) = puVar10 + 2;
        uVar4 = *puVar10;
        uVar1 = puVar10[1];
        iVar12 = iVar9 + uVar11 * 6;
        *(ushort *)(iVar9 + uVar11 * 6) = CONCAT11(uVar4,uVar1);
        *(undefined1 **)(param_3 + 4) = puVar10 + 4;
        uVar5 = puVar10[2];
        uVar3 = puVar10[3];
        *(ushort *)(iVar12 + 2) = CONCAT11(uVar5,uVar3);
        *(undefined1 **)(param_3 + 4) = puVar10 + 6;
        uVar6 = puVar10[4];
        uVar2 = puVar10[5];
        *(ushort *)(iVar12 + 4) = CONCAT11(uVar6,uVar2);
        if ((CONCAT11(uVar5,uVar3) < CONCAT11(uVar4,uVar1)) || (param_2 <= CONCAT11(uVar6,uVar2))) {
          uVar11 = uVar11 - 1 & 0xffff;
          uVar7 = uVar7 - 1 & 0xffff;
        }
      }
      FUN_4154a32c(param_3);
      *(short *)(param_1 + 1) = (short)uVar7;
      goto LAB_41549f34;
    }
    if (iVar9 != 0) goto LAB_41549f22;
  }
  else {
    uVar8 = 0x157f;
LAB_41549ec6:
    local_2c = FUN_41549306(uVar8);
  }
LAB_41549ef6:
  if (local_2c != 0) {
    return local_2c;
  }
LAB_41549f34:
  *(undefined1 *)((int)param_1 + 9) = 1;
  return 0;
}
