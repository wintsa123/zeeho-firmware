// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190、FUN_41012e90、FUN_41011c70，操作全局量 DAT_41029954，根据条件分支处理，包含循环遍历。
// 名称：FUN_410118fc
// 地址：0x410118fc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_410118fc(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_160;
  int iStack_15c;
  undefined4 auStack_13c [70];

  if (param_3 < 0x10d) {
    puVar9 = auStack_13c;
  }
  else {
    puVar9 = param_2;
  }
  uVar2 = FUN_41011190(param_1,puVar9);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
    return -1;
  }
  puVar10 = (undefined4 *)((int)puVar9 + uVar2);
  puVar8 = param_2;
  if (puVar9 < puVar10) {
    local_160 = -1;
    iStack_15c = -1;
    do {
      uVar5 = *puVar9;
      iVar6 = puVar9[1];
      uVar7 = (uint)*(ushort *)(puVar9 + 4);
      iVar3 = puVar9[2];
      iVar4 = puVar9[3];
      uVar2 = uVar7 - 5 & 0xfffffffc;
      uVar1 = *(undefined1 *)((int)puVar9 + 0x12);
      FUN_41012e90((int)puVar8 + 0xb,(int)puVar9 + 0x13,uVar7 - 0x13);
      puVar9 = (undefined4 *)((int)puVar9 + uVar7);
      *puVar8 = uVar5;
      puVar8[1] = iVar3;
      if ((iVar6 != 0) || (iVar3 >> 0x1f != iVar4)) {
        if (iStack_15c == -1 && local_160 == -1) {
          iVar3 = -1;
          DAT_41029954 = 0x4b;
        }
        else {
          FUN_41011c70(param_1,0,local_160,iStack_15c,0);
          iVar3 = (int)puVar8 - (int)param_2;
        }
        return iVar3;
      }
      *(short *)(puVar8 + 2) = (short)uVar2;
      *(undefined1 *)((int)puVar8 + 10) = uVar1;
      puVar8 = (undefined4 *)((int)puVar8 + uVar2);
      local_160 = iVar3;
      iStack_15c = iVar4;
    } while (puVar9 < puVar10);
  }
  return (int)puVar8 - (int)param_2;
}
