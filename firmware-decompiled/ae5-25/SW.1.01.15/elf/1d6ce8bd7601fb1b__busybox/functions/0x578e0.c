// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099778、FUN_0009bffc、FUN_0009c074、FUN_0009c0b8、FUN_00053b2c，操作全局量 DAT_000d9a5c、DAT_000d9b30，根据条件分支处理，包含循环遍历。
// 名称：FUN_000578e0
// 地址：0x578e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000578e0(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  uint local_a4;
  undefined1 auStack_a0 [132];

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  if (param_1 == 2) {
    do {
      iVar3 = DAT_000d9a5c;
      bVar9 = DAT_000d9b30 == 0;
      *(undefined4 *)(DAT_000d9a5c + 0x30) = 0;
      if (bVar9) {
        uVar5 = 1;
      }
      else {
        uVar5 = 3;
      }
      iVar2 = FUN_00099778(0xffffffff,&local_a4,uVar5);
      if (iVar2 != 0) goto LAB_00057974;
      FUN_0009bffc(auStack_a0);
      FUN_0009c074(2,auStack_a0);
      while ((*(int *)(iVar3 + 0x30) == 0 && (*(int *)(iVar3 + 0x34) == 0))) {
        FUN_0009c0b8(auStack_a0);
      }
      FUN_0009c074(2,auStack_a0,0);
      iVar2 = 0;
    } while (*(int *)(iVar3 + 0x30) != 0);
  }
  else {
    param_1 = param_1 ^ 1;
    if (DAT_000d9b30 != 0) {
      param_1 = param_1 | 2;
    }
    iVar2 = FUN_00099778(0xffffffff,&local_a4,param_1);
LAB_00057974:
    if (0 < iVar2) {
      for (iVar3 = DAT_000d9b88; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
        if (*(char *)(iVar3 + 0x18) != '\x02') {
          iVar6 = 0;
          piVar4 = *(int **)(iVar3 + 0xc);
          piVar7 = piVar4 + *(int *)(iVar3 + 0x14) * 3;
          cVar1 = '\x02';
          do {
            if (*piVar4 == iVar2) {
              piVar4[1] = local_a4;
              iVar6 = iVar3;
            }
            uVar8 = piVar4[1];
            if (uVar8 == 0xffffffff) {
              cVar1 = '\0';
            }
            else if ((cVar1 != '\0') &&
                    (0x7f00 < (int)((uVar8 * 0x10000 + (uVar8 & 0xffff)) * 0x100) >> 0x10)) {
              *(uint *)(iVar3 + 0x10) = uVar8;
              cVar1 = '\x01';
            }
            piVar4 = piVar4 + 3;
          } while (piVar4 < piVar7);
          if (iVar6 != 0) {
            if (((cVar1 != '\0') &&
                (*(byte *)(iVar6 + 0x19) = *(byte *)(iVar6 + 0x19) | 0x10,
                *(char *)(iVar6 + 0x18) != cVar1)) &&
               (*(char *)(iVar6 + 0x18) = cVar1, cVar1 == '\x01')) {
              FUN_00053b2c(iVar6,0);
            }
            FUN_0005551c();
            if (iVar6 != param_2) {
              return iVar2;
            }
            iVar3 = FUN_00055b48(auStack_a0,local_a4,1);
            if (iVar3 == 0) {
              return iVar2;
            }
            auStack_a0[iVar3] = 10;
            auStack_a0[iVar3 + 1] = 0;
            FUN_00057884(auStack_a0);
            return iVar2;
          }
        }
      }
      if ((int)((local_a4 * 0x10000 + (local_a4 & 0xffff)) * 0x100) >> 0x10 < 0x7f01) {
        DAT_000d9bb8 = DAT_000d9bb8 + -1;
      }
    }
  }
  FUN_0005551c();
  return iVar2;
}
