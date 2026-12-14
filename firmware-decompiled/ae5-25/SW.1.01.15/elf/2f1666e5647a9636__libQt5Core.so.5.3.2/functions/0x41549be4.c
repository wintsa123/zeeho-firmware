// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_415492fe、FUN_41549306，操作全局量 LAB_41549c96，根据条件分支处理，包含循环遍历。
// 名称：FUN_41549be4
// 地址：0x41549be4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41549be4(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int local_24;

  local_24 = param_2;
  iVar6 = FUN_4154a2fc(param_2,2,param_3,param_4,param_1);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = *(int *)(param_2 + 4);
  *(int *)(param_2 + 4) = iVar6 + 2;
  *param_1 = *(char *)(iVar6 + 1);
  FUN_4154a32c(param_2);
  if (*param_1 == '\x01') {
    local_24 = FUN_4154a2fc(param_2,2);
    if (local_24 != 0) {
      return local_24;
    }
    puVar8 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar8 + 2;
    uVar3 = CONCAT11(*puVar8,puVar8[1]);
    *(ushort *)(param_1 + 8) = uVar3;
    FUN_4154a32c(param_2);
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    iVar9 = (uint)uVar3 << 1;
    iVar6 = FUN_415492c2(iVar9,&local_24);
    *(int *)(param_1 + 4) = iVar6;
    if (local_24 != 0) {
      return local_24;
    }
    local_24 = FUN_4154a2fc(param_2,iVar9);
    if (local_24 == 0) {
      for (uVar10 = 0; (uVar10 & 0xffff) < (uint)uVar3; uVar10 = uVar10 + 1) {
        puVar8 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar8 + 2;
        *(ushort *)(iVar6 + uVar10 * 2) = CONCAT11(*puVar8,puVar8[1]);
      }
LAB_41549c96:
      local_24 = 0;
      FUN_4154a32c(param_2);
      return 0;
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_415492fe();
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
  }
  else {
    if (*param_1 != '\x02') {
      iVar6 = FUN_41549306(0x157f);
      return iVar6;
    }
    local_24 = FUN_4154a2fc(param_2);
    if (local_24 != 0) {
      return local_24;
    }
    puVar8 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar8 + 2;
    uVar3 = CONCAT11(*puVar8,puVar8[1]);
    *(ushort *)(param_1 + 8) = uVar3;
    FUN_4154a32c(param_2);
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    iVar6 = (uint)uVar3 * 6;
    puVar7 = (ushort *)FUN_415492c2(iVar6,&local_24);
    *(ushort **)(param_1 + 4) = puVar7;
    if (local_24 != 0) {
      return local_24;
    }
    local_24 = FUN_4154a2fc(param_2,iVar6);
    if (local_24 == 0) {
      uVar10 = 0;
      do {
        if ((uint)uVar3 <= (uVar10 & 0xffff)) goto LAB_41549c96;
        puVar8 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar8 + 2;
        uVar4 = CONCAT11(*puVar8,puVar8[1]);
        *puVar7 = uVar4;
        *(undefined1 **)(param_2 + 4) = puVar8 + 4;
        uVar5 = CONCAT11(puVar8[2],puVar8[3]);
        puVar7[1] = uVar5;
        *(undefined1 **)(param_2 + 4) = puVar8 + 6;
        uVar2 = puVar8[4];
        uVar1 = puVar8[5];
        puVar7[2] = CONCAT11(uVar2,uVar1);
        if ((uint)uVar5 < (uint)uVar4) break;
        uVar10 = uVar10 + 1;
        puVar7 = puVar7 + 3;
      } while ((int)(((uint)uVar5 - (uint)uVar4) + (uint)CONCAT11(uVar2,uVar1)) < 0x10000);
      local_24 = FUN_41549306(0x1570);
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_415492fe();
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
  }
  return local_24;
}
