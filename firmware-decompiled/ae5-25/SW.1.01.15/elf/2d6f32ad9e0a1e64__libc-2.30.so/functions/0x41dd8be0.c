// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41dd8be0
// 地址：0x41dd8be0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_41dd8be0(code *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_70;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;

  uVar11 = *param_2;
  uVar12 = param_2[1];
  local_58 = uVar11;
  uStack_54 = uVar12;
  puVar1 = (uint *)(*param_1)(&local_58,param_3);
  if (puVar1 == (uint *)0x0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar4) == 0x4b) {
      uVar2 = uVar11 >> 1 | uVar12 << 0x1f;
      uVar6 = (uVar11 & 1) + uVar2;
      uVar2 = ((int)uVar12 >> 1) + (uint)CARRY4(uVar11 & 1,uVar2);
      if ((uVar6 != 0 || uVar2 != 0) && (uVar12 != uVar2 || uVar11 != uVar6)) {
        uVar9 = 0;
        uVar10 = 0;
        local_70 = 0xffffffff;
        do {
          local_60 = uVar6;
          uStack_5c = uVar2;
          iVar3 = (*param_1)(&local_60,param_3);
          if (iVar3 == 0) {
            uVar11 = uVar6;
            uVar12 = uVar2;
            if (*(int *)((undefined *)0x8 + iVar4) != 0x4b) {
              return (uint *)0x0;
            }
          }
          else {
            local_70 = *param_3;
            uStack_54 = param_3[1];
            uStack_50 = param_3[2];
            uStack_4c = param_3[3];
            local_48 = param_3[4];
            uStack_44 = param_3[5];
            uStack_40 = param_3[6];
            uStack_3c = param_3[7];
            local_38 = param_3[8];
            uStack_34 = param_3[9];
            uStack_30 = param_3[10];
            uVar9 = uVar6;
            uVar10 = uVar2;
            local_58 = local_70;
          }
          uVar7 = uVar9 >> 1 | uVar10 << 0x1f;
          uVar2 = uVar11 >> 1 | uVar12 << 0x1f;
          uVar5 = uVar2 + uVar7;
          uVar8 = (uVar9 | uVar11) & 1;
          uVar6 = uVar8 + uVar5;
          uVar2 = ((int)uVar12 >> 1) + ((int)uVar10 >> 1) + (uint)CARRY4(uVar2,uVar7) +
                  (uint)CARRY4(uVar8,uVar5);
        } while ((uVar12 != uVar2 || uVar11 != uVar6) && (uVar10 != uVar2 || uVar9 != uVar6));
        if (-1 < (int)local_70) {
          *param_2 = uVar9;
          param_2[1] = uVar10;
          *param_3 = local_70;
          param_3[1] = uStack_54;
          param_3[2] = uStack_50;
          param_3[3] = uStack_4c;
          param_3[4] = local_48;
          param_3[5] = uStack_44;
          param_3[6] = uStack_40;
          param_3[7] = uStack_3c;
          param_3[8] = local_38;
          param_3[9] = uStack_34;
          param_3[10] = uStack_30;
          return param_3;
        }
      }
    }
  }
  else {
    *param_2 = uVar11;
    param_2[1] = uVar12;
  }
  return puVar1;
}
