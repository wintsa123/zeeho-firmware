// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000228d0、VectorShiftRight、VectorAdd、FUN_00018c78、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b590
// 地址：0x3b590
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003b590(int *param_1,int param_2,int *param_3,uint *param_4)

{
  undefined2 uVar1;
  int iVar2;
  char *__s;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *__s_00;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_54;
  longlong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;

  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x45) != '\0') {
    return;
  }
  uStack_48 = 0;
  local_50 = (ulonglong)*param_4 << 0x20;
  local_40 = 0;
  local_38 = 0;
  puVar8 = *(undefined4 **)(*param_3 + 4);
  if (*(short *)(param_2 + 0x22) < 1) {
    iVar2 = 0;
    iVar11 = 0;
  }
  else {
    uVar13 = 0;
    puVar9 = (undefined1 *)(*(int *)(param_2 + 4) + 0xe);
    iVar11 = 0;
    do {
      uVar10 = *puVar8;
      __s = (char *)FUN_000228d0(&local_50,uVar10,puVar9);
      uVar1 = CONCAT11(*puVar9,*puVar9);
      uVar7 = CONCAT22(uVar1,uVar1);
      uVar14 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x38);
      uVar13 = VectorAdd(uVar13,uVar14,8);
      uVar3 = FUN_00018c78(uVar10);
      puVar9[-1] = (char)uVar3;
      if (__s != (char *)0x0) {
        sVar4 = strlen(__s);
        uVar12 = sVar4 & 0x3fffffff;
        if (uVar12 != 0) {
          __s_00 = *(char **)(puVar9 + -0xe);
          if (__s_00 == (char *)0x0) {
            local_54 = 0;
            uVar3 = uVar12;
          }
          else {
            sVar4 = strlen(__s_00);
            local_54 = sVar4 & 0x3fffffff;
            uVar3 = uVar12 + local_54;
          }
          iVar5 = FUN_0002b960(iVar2,__s_00,uVar3 + 2,(int)(uVar3 + 2) >> 0x1f);
          *(int *)(puVar9 + -0xe) = iVar5;
          if (iVar5 == 0) {
            uVar3 = (uint)(byte)puVar9[-1];
          }
          else {
            memcpy((void *)(iVar5 + local_54 + 1),__s,uVar12 + 1);
            uVar3 = (uint)(byte)puVar9[-1];
            puVar9[1] = puVar9[1] | 4;
          }
        }
      }
      if (uVar3 == 0) {
        puVar9[-1] = 0x41;
      }
      puVar6 = (undefined4 *)FUN_000396cc(param_1,uVar10);
      if ((puVar6 != (undefined4 *)0x0) && (*(int *)(puVar9 + -6) == 0)) {
        uVar7 = FUN_0001d7d8(iVar2,*puVar6);
        *(undefined4 *)(puVar9 + -6) = uVar7;
      }
      iVar11 = iVar11 + 1;
      puVar8 = puVar8 + 5;
      puVar9 = puVar9 + 0x10;
    } while (iVar11 < *(short *)(param_2 + 0x22));
    uVar13 = VectorAdd(uVar13,uVar13,8);
    uVar3 = (uint)uVar13;
    iVar2 = uVar3 * 2;
    iVar11 = (int)((ulonglong)uVar13 >> 0x20) * 2 + (uint)CARRY4(uVar3,uVar3);
  }
  uVar1 = FUN_000178f8(iVar2,iVar11);
  *(undefined2 *)(param_2 + 0x28) = uVar1;
  return;
}
