// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001955c、FUN_000195dc、FUN_0001d5c0、FUN_00021130、FUN_0001cfe0，操作全局量 LAB_0002421c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000241c8
// 地址：0x241c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000241c8(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  short *psVar1;
  short sVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined8 uVar16;

  if (param_2 == 0) {
    uVar14 = *(undefined4 *)*param_1;
    if (((int)(param_3[9] << 0x16) < 0) && (iVar12 = param_1[0xe], iVar12 != 0)) {
      cVar3 = *(char *)(param_3 + 4);
LAB_0002421c:
      do {
        if ((*(char *)(iVar12 + 0x10) == cVar3) && (*(int *)(iVar12 + 0x24) << 0x16 < 0)) {
          iVar5 = FUN_0001955c(iVar12,param_3);
          if (iVar5 == 0) {
            iVar5 = FUN_0001955c(param_3,iVar12);
            if (iVar5 != 0) {
              psVar1 = (short *)(iVar12 + 0x16);
              uVar4 = *(undefined2 *)(iVar12 + 0x14);
              iVar12 = *(int *)(iVar12 + 0x34);
              *(short *)((int)param_3 + 0x16) = *psVar1 + 1;
              *(undefined2 *)(param_3 + 5) = uVar4;
              if (iVar12 == 0) break;
              goto LAB_0002421c;
            }
          }
          else {
            sVar2 = *(short *)(iVar12 + 0x16);
            *(undefined2 *)(param_3 + 5) = *(undefined2 *)(iVar12 + 0x14);
            *(short *)((int)param_3 + 0x16) = sVar2 + -1;
          }
        }
        iVar12 = *(int *)(iVar12 + 0x34);
      } while (iVar12 != 0);
    }
    uVar16 = FUN_000195dc(param_1 + 0xe,param_3);
    puVar6 = (undefined4 *)uVar16;
    if (puVar6 != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)*puVar6;
      if (puVar15 == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)FUN_0001d5c0(uVar14,(int)((ulonglong)uVar16 >> 0x20),0x48,0);
        *puVar6 = puVar15;
        if (puVar15 == (undefined4 *)0x0) {
          return 7;
        }
        *(undefined2 *)(puVar15 + 10) = 0;
        puVar15[0xc] = puVar15 + 0xe;
        puVar15[9] = 0;
        puVar15[0xd] = 0;
        *(undefined2 *)(puVar15 + 0xb) = 3;
      }
      else {
        iVar12 = puVar15[0xd];
        piVar7 = puVar15 + 0xd;
        while (((iVar12 != 0 && (piVar7 = (int *)FUN_000195dc(piVar7,param_3), piVar7 != (int *)0x0)
                ) && (iVar12 = *piVar7, iVar12 != 0))) {
          *piVar7 = *(int *)(iVar12 + 0x34);
          FUN_00021130(uVar14,iVar12);
          FUN_0001cfe0(uVar14,iVar12);
          iVar12 = *piVar7;
        }
      }
      FUN_000210e8(uVar14,puVar15);
      if ((*(ushort *)(puVar15 + 0xb) < *(ushort *)(param_3 + 10)) &&
         (iVar12 = FUN_00024188(uVar14,puVar15), iVar12 != 0)) {
        uVar14 = 7;
        *(undefined8 *)(puVar15 + 6) = 0;
        *(undefined8 *)(puVar15 + 7) = 0;
      }
      else {
        puVar6 = puVar15;
        puVar11 = param_3;
        do {
          puVar10 = puVar11;
          puVar9 = puVar6;
          puVar11 = puVar10 + 4;
          uVar13 = puVar10[1];
          uVar14 = puVar10[2];
          uVar8 = puVar10[3];
          *puVar9 = *puVar10;
          puVar9[1] = uVar13;
          puVar9[2] = uVar14;
          puVar9[3] = uVar8;
          puVar6 = puVar9 + 4;
        } while (puVar11 != param_3 + 8);
        uVar14 = puVar10[5];
        uVar8 = puVar10[6];
        puVar9[4] = *puVar11;
        puVar9[5] = uVar14;
        puVar9[6] = uVar8;
        memcpy((void *)puVar15[0xc],(void *)param_3[0xc],(uint)*(ushort *)(puVar15 + 10) << 2);
        if ((param_3[9] & 0x400) == 0) {
          uVar14 = 0;
          if ((param_3[9] & 0x4000) != 0) {
            param_3[8] = 0;
            uVar14 = 0;
          }
        }
        else {
          uVar14 = 0;
          *(undefined1 *)(param_3 + 7) = 0;
        }
      }
      if ((int)(puVar15[9] << 0x15) < 0) {
        return uVar14;
      }
      if (puVar15[8] == 0) {
        return uVar14;
      }
      if (*(int *)(puVar15[8] + 0x2c) == 0) {
        puVar15[8] = 0;
        return uVar14;
      }
      return uVar14;
    }
  }
  else if (*(short *)(param_3 + 10) != 0) {
    FUN_000193dc(param_2,(int)*(short *)(param_3 + 5),*param_3,param_3[1],
                 (int)*(short *)(param_3 + 5),(int)*(short *)((int)param_3 + 0x16));
  }
  return 0;
}
