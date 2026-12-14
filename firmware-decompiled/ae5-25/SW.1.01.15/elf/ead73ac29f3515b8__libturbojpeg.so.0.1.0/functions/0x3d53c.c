// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff0000、0x8000、0xf8000000。
// 名称：FUN_0003d53c
// 地址：0x3d53c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003d53c(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = param_1[0x5b];
  uVar4 = *(int *)(iVar6 + 0x10) + -1 + *(int *)(iVar6 + 0xc) & 0xffff0000;
  if ((int)uVar4 < *(int *)(iVar6 + 0xc)) {
    uVar4 = uVar4 + 0x8000;
  }
  uVar4 = uVar4 << (*(uint *)(iVar6 + 0x1c) & 0xff);
  *(uint *)(iVar6 + 0xc) = uVar4;
  if ((uVar4 & 0xf8000000) == 0) {
    iVar2 = *(int *)(iVar6 + 0x20);
    if (iVar2 == 0) {
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
    }
    else if (-1 < iVar2) {
      if (*(int *)(iVar6 + 0x18) != 0) {
        do {
          puVar5 = (undefined4 *)param_1[6];
          puVar3 = (undefined1 *)*puVar5;
          *puVar5 = puVar3 + 1;
          *puVar3 = 0;
          iVar2 = puVar5[1];
          puVar5[1] = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 0x18;
            (*(code *)*puVar5)(param_1);
          }
          iVar2 = *(int *)(iVar6 + 0x18) + -1;
          *(int *)(iVar6 + 0x18) = iVar2;
        } while (iVar2 != 0);
        iVar2 = *(int *)(iVar6 + 0x20);
      }
      puVar5 = (undefined4 *)param_1[6];
      puVar3 = (undefined1 *)*puVar5;
      *puVar5 = puVar3 + 1;
      *puVar3 = (char)iVar2;
      iVar2 = puVar5[1];
      puVar5[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x18;
        (*(code *)*puVar5)(param_1);
      }
    }
    if (*(int *)(iVar6 + 0x14) != 0) {
      iVar2 = *(int *)(iVar6 + 0x18);
      while (iVar2 != 0) {
        puVar5 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar5;
        *puVar5 = puVar3 + 1;
        *puVar3 = 0;
        iVar2 = puVar5[1];
        puVar5[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x18;
          (*(code *)*puVar5)(param_1);
        }
        iVar2 = *(int *)(iVar6 + 0x18) + -1;
        *(int *)(iVar6 + 0x18) = iVar2;
      }
      do {
        puVar5 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar5;
        *puVar5 = puVar3 + 1;
        *puVar3 = 0xff;
        iVar2 = puVar5[1];
        puVar5[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x18;
          (*(code *)*puVar5)(param_1);
        }
        puVar5 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar5;
        *puVar5 = puVar3 + 1;
        *puVar3 = 0;
        iVar2 = puVar5[1];
        puVar5[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x18;
          (*(code *)*puVar5)(param_1);
        }
        iVar2 = *(int *)(iVar6 + 0x14) + -1;
        *(int *)(iVar6 + 0x14) = iVar2;
      } while (iVar2 != 0);
    }
    uVar4 = *(uint *)(iVar6 + 0xc);
  }
  else {
    iVar2 = *(int *)(iVar6 + 0x20);
    if (-1 < iVar2) {
      if (*(int *)(iVar6 + 0x18) != 0) {
        do {
          puVar5 = (undefined4 *)param_1[6];
          puVar3 = (undefined1 *)*puVar5;
          *puVar5 = puVar3 + 1;
          *puVar3 = 0;
          iVar2 = puVar5[1];
          puVar5[1] = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 0x18;
            (*(code *)*puVar5)(param_1);
          }
          iVar2 = *(int *)(iVar6 + 0x18) + -1;
          *(int *)(iVar6 + 0x18) = iVar2;
        } while (iVar2 != 0);
        iVar2 = *(int *)(iVar6 + 0x20);
      }
      puVar5 = (undefined4 *)param_1[6];
      pcVar1 = (char *)*puVar5;
      *puVar5 = pcVar1 + 1;
      *pcVar1 = (char)iVar2 + '\x01';
      iVar2 = puVar5[1];
      puVar5[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x18;
        (*(code *)*puVar5)(param_1);
      }
      if (*(int *)(iVar6 + 0x20) == 0xfe) {
        puVar5 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar5;
        *puVar5 = puVar3 + 1;
        *puVar3 = 0;
        iVar2 = puVar5[1];
        puVar5[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x18;
          (*(code *)*puVar5)(param_1);
        }
      }
      uVar4 = *(uint *)(iVar6 + 0xc);
    }
    iVar2 = *(int *)(iVar6 + 0x14);
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + iVar2;
  }
  if ((uVar4 & 0x7fff800) != 0) {
    if (*(int *)(iVar6 + 0x18) != 0) {
      do {
        puVar5 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar5;
        *puVar5 = puVar3 + 1;
        *puVar3 = 0;
        iVar2 = puVar5[1];
        puVar5[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x18;
          (*(code *)*puVar5)(param_1);
        }
        iVar2 = *(int *)(iVar6 + 0x18) + -1;
        *(int *)(iVar6 + 0x18) = iVar2;
      } while (iVar2 != 0);
      uVar4 = *(uint *)(iVar6 + 0xc);
    }
    puVar5 = (undefined4 *)param_1[6];
    puVar3 = (undefined1 *)*puVar5;
    *puVar5 = puVar3 + 1;
    *puVar3 = (char)((int)uVar4 >> 0x13);
    iVar2 = puVar5[1];
    puVar5[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x18;
      (*(code *)*puVar5)(param_1);
    }
    uVar4 = *(uint *)(iVar6 + 0xc);
    if ((uVar4 & 0x7ffffff) >> 0x13 == 0xff) {
      puVar5 = (undefined4 *)param_1[6];
      puVar3 = (undefined1 *)*puVar5;
      *puVar5 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = puVar5[1];
      puVar5[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x18;
        (*(code *)*puVar5)(param_1);
      }
      uVar4 = *(uint *)(iVar6 + 0xc);
    }
    if ((uVar4 & 0x7f800) != 0) {
      puVar5 = (undefined4 *)param_1[6];
      puVar3 = (undefined1 *)*puVar5;
      *puVar5 = puVar3 + 1;
      *puVar3 = (char)((int)uVar4 >> 0xb);
      iVar2 = puVar5[1];
      puVar5[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar5[3])(param_1), iVar2 == 0)) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x18;
        (*(code *)*puVar5)(param_1);
      }
      if ((*(uint *)(iVar6 + 0xc) & 0x7ffff) >> 0xb == 0xff) {
        puVar5 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar5;
        *puVar5 = puVar3 + 1;
        *puVar3 = 0;
        iVar6 = puVar5[1];
        puVar5[1] = iVar6 + -1;
        if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar5[3])(param_1), iVar6 == 0)) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x18;
                    /* WARNING: Could not recover jumptable at 0x0003d7ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar5)(param_1);
          return;
        }
      }
    }
  }
  return;
}
