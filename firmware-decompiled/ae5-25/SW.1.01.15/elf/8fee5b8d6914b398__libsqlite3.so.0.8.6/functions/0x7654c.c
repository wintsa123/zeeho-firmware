// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000760f8、FUN_00022510、VectorSignedToFloat、FUN_000225fc、sqlite3_free，操作全局量 LAB_00076736，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007654c
// 地址：0x7654c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007654c(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 local_b8;
  int local_b0;
  int local_a8;
  int local_9c;
  int local_98;
  undefined4 uStack_94;
  float local_90 [5];
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int local_68;
  undefined4 uStack_64;
  float local_60 [5];
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  iVar1 = FUN_000760f8(param_1,param_2,1,0,0,&local_9c);
  local_a8 = iVar1;
  if (iVar1 == 0) {
    local_b0 = 0;
    do {
      local_a8 = iVar1;
      if (*(int *)(param_1 + 0x18) - param_3 <= local_b0) goto LAB_00076736;
      local_b8 = 0;
      uVar6 = (uint)CONCAT11(*(undefined1 *)(*(int *)(local_9c + 0x18) + 2),
                             *(undefined1 *)(*(int *)(local_9c + 0x18) + 3));
      if (uVar6 != 0) {
        dVar13 = 0.0;
        uVar5 = 0;
        dVar12 = 0.0;
        do {
          FUN_00022510(param_1,local_9c,uVar5,&local_98);
          uVar7 = (uint)*(byte *)(param_1 + 0x14);
          dVar11 = 1.0;
          local_68 = local_98;
          uStack_64 = uStack_94;
          local_60[0] = local_90[0];
          local_60[1] = local_90[1];
          local_60[2] = local_90[2];
          local_60[3] = local_90[3];
          local_60[4] = local_90[4];
          uStack_4c = uStack_7c;
          local_48 = local_78;
          uStack_44 = uStack_74;
          uStack_40 = uStack_70;
          uStack_3c = uStack_6c;
          if (uVar7 != 0) {
            iVar2 = 0;
            piVar4 = &local_68;
            do {
              if (*(char *)(param_1 + 0x15) == '\0') {
                dVar9 = (double)(float)piVar4[3];
                dVar8 = (double)(float)piVar4[2];
              }
              else {
                dVar9 = (double)VectorSignedToFloat(piVar4[3],(byte)(in_fpscr >> 0x16) & 3);
                dVar8 = (double)VectorSignedToFloat(piVar4[2],(byte)(in_fpscr >> 0x16) & 3);
              }
              iVar2 = iVar2 + 2;
              piVar4 = piVar4 + 2;
              dVar11 = dVar11 * (dVar9 - dVar8);
            } while (iVar2 < (int)(uVar7 * 2));
          }
          FUN_000225fc(uVar7,*(char *)(param_1 + 0x15),&local_68,param_2);
          iVar2 = (uint)*(byte *)(param_1 + 0x14) * 2;
          if (*(byte *)(param_1 + 0x14) == 0) {
            dVar8 = 1.0 - dVar11;
            dVar11 = 1.0;
          }
          else {
            iVar3 = 0;
            dVar8 = 1.0;
            piVar4 = &local_68;
            do {
              if (*(char *)(param_1 + 0x15) == '\0') {
                dVar10 = (double)(float)piVar4[3];
                dVar9 = (double)(float)piVar4[2];
              }
              else {
                dVar10 = (double)VectorSignedToFloat(piVar4[3],(byte)(in_fpscr >> 0x16) & 3);
                dVar9 = (double)VectorSignedToFloat(piVar4[2],(byte)(in_fpscr >> 0x16) & 3);
              }
              iVar3 = iVar3 + 2;
              piVar4 = piVar4 + 2;
              dVar8 = dVar8 * (dVar10 - dVar9);
            } while (iVar3 < iVar2);
            iVar3 = 0;
            dVar8 = dVar8 - dVar11;
            dVar11 = 1.0;
            piVar4 = &local_98;
            do {
              if (*(char *)(param_1 + 0x15) == '\0') {
                dVar10 = (double)(float)piVar4[3];
                dVar9 = (double)(float)piVar4[2];
              }
              else {
                dVar10 = (double)VectorSignedToFloat(piVar4[3],(byte)(in_fpscr >> 0x16) & 3);
                dVar9 = (double)VectorSignedToFloat(piVar4[2],(byte)(in_fpscr >> 0x16) & 3);
              }
              iVar3 = iVar3 + 2;
              piVar4 = piVar4 + 2;
              dVar11 = dVar11 * (dVar10 - dVar9);
            } while (iVar3 < iVar2);
          }
          if (((uVar5 == 0) || (in_fpscr = in_fpscr & 0xfffffff, dVar8 < dVar12)) ||
             ((dVar8 == dVar12 && (dVar11 < dVar13)))) {
            local_b8 = CONCAT44(uStack_94,local_98);
            dVar12 = dVar8;
            dVar13 = dVar11;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != uVar6);
      }
      local_b0 = local_b0 + 1;
      sqlite3_free(0);
      local_a8 = FUN_000760f8(param_1,local_9c,(undefined4)local_b8,local_b8._4_4_,local_9c,
                              &local_68);
      FUN_000764cc(param_1,local_9c);
      local_9c = local_68;
    } while (local_a8 == 0);
  }
LAB_00076736:
  *param_4 = local_9c;
  return local_a8;
}
