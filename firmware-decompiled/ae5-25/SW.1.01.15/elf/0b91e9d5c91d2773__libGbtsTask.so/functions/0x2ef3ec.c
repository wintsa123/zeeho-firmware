// 功能：实现 sbc_encode：转换、编码或序列化数据；调用 sbc_get_codesize、sbc_get_frame_length、memset、sbc_init_primitives、__stack_chk_fail，操作全局量 LAB_002ef5d2、LAB_002ef5f4，根据条件分支处理，包含循环遍历。
// 名称：sbc_encode
// 地址：0x2ef3ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encode(int param_1,int param_2,uint param_3,int param_4,uint param_5,undefined4 *param_6)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0 || param_1 == 0) {
    iVar4 = -5;
    goto LAB_002ef5d2;
  }
  piVar9 = *(int **)(param_1 + 0xc);
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (*piVar9 == 0) {
    *(undefined1 *)(piVar9 + 4) = *(undefined1 *)(param_1 + 4);
    piVar9[5] = (uint)*(byte *)(param_1 + 7);
    if (*(char *)(param_1 + 7) == '\0') {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(piVar9 + 6) = uVar2;
    piVar9[7] = (uint)*(byte *)(param_1 + 8);
    *(undefined1 *)(piVar9 + 8) = *(undefined1 *)(param_1 + 6);
    if (*(char *)(param_1 + 6) == '\0') {
      uVar2 = 4;
    }
    else {
      uVar2 = 8;
    }
    *(undefined1 *)((int)piVar9 + 0x21) = uVar2;
    *(undefined1 *)((int)piVar9 + 0x11) = *(undefined1 *)(param_1 + 5);
    if ((char)piVar9[1] == '\0') {
      *(char *)((int)piVar9 + 0x12) = (*(char *)(param_1 + 5) + '\x01') * '\x04';
    }
    else {
      *(undefined1 *)((int)piVar9 + 0x12) = 0xf;
    }
    *(undefined1 *)((int)piVar9 + 0x22) = *(undefined1 *)(param_1 + 9);
    uVar3 = sbc_get_codesize(param_1);
    *(undefined2 *)(piVar9 + 9) = uVar3;
    uVar2 = sbc_get_frame_length(param_1);
    *(undefined1 *)((int)piVar9 + 0x26) = uVar2;
    iVar4 = piVar9[1];
    memset(piVar9 + 0x418,0,0x520);
    piVar9[0x414] = (uint)*(byte *)((int)piVar9 + 0x21) * -9 + 0x148 & 0xfffffff8;
    if ((char)iVar4 == '\0') {
      *(undefined1 *)(piVar9 + 0x415) = 4;
    }
    else {
      *(undefined1 *)(piVar9 + 0x415) = 1;
    }
    sbc_init_primitives(piVar9 + 0x414);
    *piVar9 = 1;
    if (param_3 < *(ushort *)(piVar9 + 9)) {
      iVar4 = 0;
      goto LAB_002ef5d2;
    }
  }
  else {
    if (*(char *)((int)piVar9 + 0x22) != *(char *)(param_1 + 9)) {
      uVar2 = sbc_get_frame_length(param_1);
      *(undefined1 *)((int)piVar9 + 0x26) = uVar2;
      *(undefined1 *)((int)piVar9 + 0x22) = *(undefined1 *)(param_1 + 9);
    }
    if (param_3 < *(ushort *)(piVar9 + 9)) {
      iVar4 = 0;
      goto LAB_002ef5d2;
    }
  }
  if ((param_4 == 0) || (param_5 < *(byte *)((int)piVar9 + 0x26))) {
    iVar4 = -0x1c;
    goto LAB_002ef5d2;
  }
  if (*(byte *)((int)piVar9 + 0x21) == 8) {
    if (*(char *)(param_1 + 10) == '\x01') {
      iVar4 = 0x1594;
    }
    else {
      iVar4 = 0x1590;
    }
    pcVar10 = *(code **)((int)piVar9 + iVar4);
  }
  else {
    if (*(char *)(param_1 + 10) == '\x01') {
      iVar4 = 0x158c;
    }
    else {
      iVar4 = 0x1588;
    }
    pcVar10 = *(code **)((int)piVar9 + iVar4);
  }
  piVar12 = piVar9 + 4;
  piVar8 = piVar9 + 0x414;
  iVar4 = (*pcVar10)(piVar9[0x414],param_2,piVar9 + 0x418,
                     (uint)*(byte *)((int)piVar9 + 0x21) * (uint)*(byte *)((int)piVar9 + 0x12),
                     (char)piVar9[6]);
  cVar6 = *(char *)((int)piVar9 + 0x21);
  piVar9[0x414] = iVar4;
  if (cVar6 == '\x04') {
    uVar14 = (uint)*(byte *)(piVar9 + 6);
    if (uVar14 == 0) {
      uVar7 = (uint)*(byte *)((int)piVar9 + 0x12);
      iVar11 = uVar7 << 2;
      goto LAB_002ef5f4;
    }
    uVar7 = (uint)*(byte *)((int)piVar9 + 0x12);
    iVar13 = 0;
    while( true ) {
      iVar11 = uVar7 * 4;
      iVar4 = (int)piVar8 +
              (iVar4 + (uint)*(byte *)(piVar9 + 0x415) * -4 + iVar11 + iVar13 * 0x148 + 8) * 2;
      if (uVar7 != 0) {
        iVar11 = 0;
        do {
          (*(code *)piVar9[0x560])(piVar8,iVar4,piVar12 + (iVar13 + iVar11 * 2 + 3) * 8,0x10);
          uVar7 = (uint)*(byte *)((int)piVar9 + 0x12);
          iVar11 = iVar11 + (uint)*(byte *)(piVar9 + 0x415);
          iVar4 = iVar4 + (uint)*(byte *)(piVar9 + 0x415) * -8;
        } while (iVar11 < (int)uVar7);
        uVar14 = (uint)*(byte *)(piVar9 + 6);
        iVar11 = uVar7 << 2;
      }
      iVar13 = iVar13 + 1;
      if ((int)uVar14 <= iVar13) break;
      iVar4 = *piVar8;
    }
LAB_002ef632:
    cVar6 = *(char *)((int)piVar9 + 0x21);
    if (piVar9[5] == 3) goto LAB_002ef63c;
LAB_002ef5fa:
    (*(code *)piVar9[0x566])(piVar9 + 0x1c,piVar9 + 0xc,uVar7,(char)piVar9[6],cVar6);
    uVar5 = (*(code *)piVar9[0x56d])(param_4,piVar12,param_5,0);
  }
  else {
    if (cVar6 == '\b') {
      uVar14 = (uint)*(byte *)(piVar9 + 6);
      if (uVar14 != 0) {
        uVar7 = (uint)*(byte *)((int)piVar9 + 0x12);
        iVar13 = 0;
        while( true ) {
          iVar11 = uVar7 * 8;
          iVar4 = (int)piVar8 +
                  (iVar4 + (uint)*(byte *)(piVar9 + 0x415) * -8 + iVar11 + iVar13 * 0x148 + 8) * 2;
          if (uVar7 != 0) {
            iVar11 = 0;
            do {
              (*(code *)piVar9[0x561])(piVar8,iVar4,piVar12 + (iVar13 + iVar11 * 2 + 3) * 8,0x10);
              uVar7 = (uint)*(byte *)((int)piVar9 + 0x12);
              iVar11 = iVar11 + (uint)*(byte *)(piVar9 + 0x415);
              iVar4 = iVar4 + (uint)*(byte *)(piVar9 + 0x415) * -0x10;
            } while (iVar11 < (int)uVar7);
            uVar14 = (uint)*(byte *)(piVar9 + 6);
            iVar11 = uVar7 << 3;
          }
          iVar13 = iVar13 + 1;
          if ((int)uVar14 <= iVar13) break;
          iVar4 = *piVar8;
        }
        goto LAB_002ef632;
      }
      uVar7 = (uint)*(byte *)((int)piVar9 + 0x12);
      iVar11 = uVar7 << 3;
    }
    else {
      uVar7 = (uint)*(byte *)((int)piVar9 + 0x12);
      iVar11 = -5;
    }
LAB_002ef5f4:
    if (piVar9[5] != 3) goto LAB_002ef5fa;
LAB_002ef63c:
    uVar5 = (*(code *)piVar9[0x567])(piVar9 + 0x1c,piVar9 + 0xc,uVar7,cVar6);
    uVar5 = (*(code *)piVar9[0x56d])(param_4,piVar12,param_5,uVar5);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = uVar5;
  }
  iVar4 = iVar11 * (uint)*(byte *)(piVar9 + 6) * 2;
LAB_002ef5d2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
