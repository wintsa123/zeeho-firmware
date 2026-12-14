// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012920、FUN_000149c0、FUN_00013168、memset、time，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000140e0
// 地址：0x140e0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000140e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *__s;
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  time_t tVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar13;
  undefined4 *puVar12;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined8 local_250;
  undefined4 local_248;
  uint local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined4 auStack_230 [2];
  byte abStack_228 [4];
  int aiStack_224 [7];
  undefined4 auStack_206 [118];

  local_238 = 0xff;
  local_250._0_4_ = param_2;
  local_248 = param_3;
  iVar6 = FUN_00012920(param_1,&local_240,&local_23c,auStack_230);
  iVar3 = local_240;
  if (iVar6 == 0) {
    if (local_23c == 0) {
      iVar6 = FUN_000149c0(auStack_230);
      iVar6 = FUN_00013168(param_1,iVar3,&local_238,(iVar6 + 0xeU) / 0xf + 2);
      uVar4 = local_238;
      iVar3 = local_240;
      if (iVar6 == 0) {
        iVar7 = FUN_000149c0(auStack_230);
        local_244 = (iVar7 + 0xeU) / 0xf;
        iVar16 = local_244 + 2;
        iVar2 = iVar16 * -0x20;
        __s = &local_250 + iVar16 * -4 + 1;
        memset(__s,0,0x40);
        *(undefined1 *)(&local_250 + iVar16 * -4 + 1) = 0x85;
        *(char *)((int)auStack_230 + iVar2 + -0x17) = (char)local_244 + '\x01';
        *(short *)((int)&local_250 + (iVar16 * -8 + 3) * 4) = (short)local_248;
        tVar8 = time((time_t *)0x0);
        FUN_000145a0(tVar8,(int)auStack_230 + iVar2 + -0xe,&local_250 + iVar16 * -4 + 2,
                     auStack_230 + iVar16 * -8 + -1);
        uVar5 = *(undefined2 *)((int)auStack_230 + iVar2 + -0xe);
        abStack_228[iVar2 + 3] = (byte)iVar7;
        *(undefined2 *)((int)auStack_230 + iVar2 + -10) = uVar5;
        *(undefined2 *)((int)auStack_230 + iVar2 + -6) =
             *(undefined2 *)((int)auStack_230 + iVar2 + -10);
        *(undefined2 *)(auStack_230 + iVar16 * -8 + -3) =
             *(undefined2 *)(&local_250 + iVar16 * -4 + 2);
        *(undefined2 *)(auStack_230 + iVar16 * -8 + -2) =
             *(undefined2 *)(auStack_230 + iVar16 * -8 + -3);
        *(undefined1 *)((int)auStack_230 + iVar2 + -3) =
             *(undefined1 *)(auStack_230 + iVar16 * -8 + -1);
        abStack_228[iVar2] = 0xc0;
        abStack_228[iVar2 + 1] = 1;
        uVar5 = FUN_00014b30(param_1,auStack_230,iVar7);
        puVar14 = auStack_206 + iVar16 * -8;
        puVar15 = auStack_230;
        aiStack_224[iVar16 * -8 + 4] = 0;
        *(undefined2 *)(aiStack_224 + iVar16 * -8) = uVar5;
        for (iVar6 = 0; iVar6 < (int)local_244; iVar6 = iVar6 + 1) {
          *(undefined1 *)((int)puVar14 + -2) = 0xc1;
          *(undefined1 *)((int)puVar14 + -1) = 0;
          puVar10 = puVar14;
          puVar12 = puVar15;
          do {
            puVar13 = puVar12 + 1;
            puVar11 = puVar10 + 1;
            *puVar10 = *puVar12;
            puVar10 = puVar11;
            puVar12 = puVar13;
          } while (puVar13 != puVar15 + 7);
          puVar14 = puVar14 + 8;
          puVar15 = (undefined4 *)((int)puVar15 + 0x1e);
          *(undefined2 *)puVar11 = *(undefined2 *)puVar13;
        }
        uVar5 = FUN_00014ad6(__s,iVar16);
        *(undefined2 *)((int)auStack_230 + iVar2 + -0x16) = uVar5;
        (&local_250)[iVar16 * -4] = uVar4;
        iVar6 = FUN_000135a8(param_1,iVar3,__s,iVar16);
        if (iVar6 == 0) {
          piVar9 = (int *)FUN_000133b4();
          if (piVar9 == (int *)0x0) {
            iVar6 = -0xc;
          }
          else {
            *(undefined8 *)(piVar9 + 8) = uVar4;
            memcpy(piVar9 + 0x10,auStack_230,iVar7 << 1);
            FUN_000133dc(piVar9,__s);
            iVar6 = aiStack_224[iVar16 * -8 + 4];
            *(undefined8 *)(piVar9 + 0xc) = *(undefined8 *)(aiStack_224 + iVar16 * -8 + 5);
            piVar9[10] = iVar6;
            piVar9[6] = iVar6;
            bVar1 = abStack_228[iVar2 + 1];
            *piVar9 = iVar3;
            *(byte *)((int)piVar9 + 0x2f) =
                 *(byte *)((int)piVar9 + 0x2f) & 0xfe | (byte)((bVar1 & 3) >> 1);
            iVar6 = *(int *)(iVar3 + 4);
            if (iVar6 != 0) {
              *(int **)(iVar6 + 0xc) = piVar9;
              piVar9[2] = iVar6;
            }
            *(int **)(iVar3 + 4) = piVar9;
            FUN_00013cec(local_240);
            iVar6 = FUN_00013b28(param_1,local_240);
          }
        }
      }
      FUN_000135f4(param_1,local_240);
    }
    else {
      iVar6 = -0x11;
      FUN_000135f4(param_1);
      FUN_000135f4(param_1,local_240);
    }
  }
  return iVar6;
}
