// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：_M_construct<char*>
// 地址：0x19440
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void std::__cxx11::string::_M_construct<char*>(char*, char*, std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char*>(uint *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 *__dest;
  uint extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_r6;
  int iVar14;
  int unaff_r7;
  int iVar15;
  undefined4 unaff_pc;
  int iStack_18;
  uint local_14;

  if (param_3 != 0 && param_2 == (undefined1 *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    *(char *)(iStack_18 + 0x15) = (char)unaff_r6;
    iVar9 = *(int *)(iStack_18 + 0x44);
    *(int *)(iVar9 + 0x14) = unaff_r6;
    *(char *)(iStack_18 + 0xd) = (char)iVar9;
    *(char *)(unaff_r6 + 9) = (char)iVar9;
    *(int *)(unaff_r6 + 0x54) = iVar9 << 1;
    iVar10 = iVar9 + 0x30;
    *(undefined4 *)(iVar9 + 0x70) = 0x75;
    iVar11 = *(int *)(iVar9 + 0x70);
    *(int *)(iVar11 + 0x44) = iVar10;
    *(char *)(iVar9 + 0x44) = (char)iVar11;
    *(char *)(*(int *)(iVar9 + 0x70) + 0x15) = (char)iVar10;
    iVar11 = *(int *)(iVar9 + 0x70);
    *(int *)(iVar9 + 0x90) = iVar11;
    uVar3 = (undefined1)(extraout_r1 >> 0x14);
    *(undefined1 *)(iVar11 + 0xd) = uVar3;
    *(int *)(iVar9 + 0x70) = unaff_r7 << 1;
    *(char *)(iVar9 + 0x41) = (char)extraout_r1;
    *(char *)(iVar11 + 0xd) = (char)extraout_r1;
    iVar11 = *(int *)(iVar10 * 2 + 0x44);
    iVar14 = *(int *)(iVar11 + 0x74);
    *(undefined1 *)(iVar11 + 0xd) = uVar3;
    iVar15 = *(int *)(iVar11 + 100);
    *(int *)(iVar9 + 100) = iVar11;
    uVar7 = *(undefined4 *)(iVar14 + 0x74);
    *(undefined1 *)(iVar9 + 0x39) = 0x74;
    *(undefined4 *)(iVar14 + 0x14) = *(undefined4 *)(iVar9 + 0x54);
    iVar15 = iVar15 + -0x79;
    *(undefined4 *)(iVar11 + 0x54) = uVar7;
    bVar1 = *(byte *)(iVar9 + 0x31);
    uVar12 = (uint)bVar1;
    *(undefined1 *)(uVar12 + 0xd) = 0x74;
    *(char *)(iVar14 + 0xd) = (char)iVar10;
    uVar3 = (undefined1)uVar7;
    *(undefined1 *)(iVar9 + 0x39) = uVar3;
    *(uint *)(iVar9 + 0x44) = uVar12;
    *(int *)(iVar14 + 0x54) = iVar10;
    *(undefined1 *)(iVar9 + 0x3c) = 0x79;
    *(uint *)(iVar14 + 0x24) = uVar12;
    *(undefined4 *)(iVar9 + 0x80) = 0x79;
    *(byte *)(uVar12 + 1) = bVar1;
    uVar8 = (uint)*(byte *)(iVar14 + 5);
    *(uint *)(uVar8 + 0x34) = uVar12;
    *(byte *)(uVar8 + 9) = bVar1;
    uVar7 = *(undefined4 *)(iVar14 + 0x74);
    *(undefined1 *)(uVar8 + 9) = uVar3;
    *(uint *)(uVar8 + 0x14) = uVar12;
    *(uint *)(iVar14 + 0x54) = uVar8;
    *(undefined1 *)(uVar8 + 0xc) = 0x74;
    *(uint *)(iVar14 + 0x24) = uVar12;
    *(undefined4 *)(uVar8 + 0x50) = 0x74;
    *(byte *)(uVar12 + 1) = bVar1;
    uVar8 = (uint)*(byte *)(iVar14 + 5);
    *(undefined4 *)(uVar8 + 0x10) = 0x74;
    uVar3 = (undefined1)uVar7;
    *(undefined1 *)(iVar14 + 9) = uVar3;
    *(undefined4 *)(uVar8 + 0x50) = 0x74;
    *(undefined1 *)(iVar14 + 9) = uVar3;
    *(char *)(uVar12 + 9) = (char)iVar15;
    *(undefined4 *)(uVar8 + 0x14) = uVar7;
    sVar2 = *(short *)(uVar8 + uVar12);
    uVar3 = (undefined1)sVar2;
    *(undefined1 *)(iVar14 + 0x11) = uVar3;
    uVar7 = *(undefined4 *)(iVar14 + 0x14);
    *(int *)(uVar12 + 0x74) = iVar14;
    cVar4 = (char)uVar7 + -0x3a;
    *(int *)(sVar2 + 0x34) = iVar15;
    *(undefined1 *)(iVar14 + 0x11) = uVar3;
    *(char *)(iVar14 + 0x15) = cVar4;
    *(undefined1 *)(uVar8 + 0x11) = uVar3;
    iVar13 = *(int *)(iVar14 + 0x44);
    *(int *)(*(int *)(iVar13 + 0x74) + 0x14) = *(int *)(iVar13 + 0x74);
    iVar14 = *(int *)(iVar13 + 0x14);
    iVar15 = iVar14 * 2;
    *(int *)(iVar15 + 0x50) = iVar13;
    uVar8 = *(uint *)(iVar13 + 0x74);
    *(char *)(iVar13 + 0xd) = cVar4;
    *(undefined4 *)(iVar15 + 0x10) = 0x61;
    *(char *)(uVar8 + 9) = cVar4;
    uVar3 = *(undefined1 *)(iVar15 + 5);
    *(char *)(iVar13 + 0xd) = cVar4;
    uVar7 = *(undefined4 *)(iVar15 + 0x24);
    *(int *)(iVar15 + 0x34) = iVar13;
    *(char *)(uVar8 + 9) = (char)*(undefined4 *)(iVar15 + 0x70);
    *(undefined1 *)(iVar15 + 0xd) = uVar3;
    *(char *)(iVar13 + 0xd) = (char)uVar7;
    *(undefined1 *)(iVar15 + 0xc) = 0x65;
    *(char *)(uVar8 + 9) = (char)iVar15;
    iVar9 = *(int *)(iVar13 + 100);
    *(char *)(iVar15 + 9) = (char)iVar13;
    uVar7 = *(undefined4 *)(uVar8 + 0x74);
    uVar3 = (undefined1)iVar9;
    *(undefined1 *)(iVar15 + 0x11) = uVar3;
    *(undefined4 *)(iVar15 + 0x14) = uVar7;
    sVar2 = *(short *)(iVar15 + iVar13);
    *(char *)(uVar8 + 0x11) = (char)sVar2;
    iVar10 = *(int *)(uVar8 + 0x14);
    *(uint *)(iVar13 + 0x74) = uVar8;
    iVar10 = iVar10 + -0x3a;
    *(undefined1 *)(iVar15 + 1) = uVar3;
    *(int *)(uVar8 + 0x54) = iVar15;
    *(uint *)(iVar13 + 0x44) = uVar8;
    iVar11 = sVar2 + 0x4e;
    *(uint *)(iVar13 + 0x54) = uVar8;
    uVar8 = iVar9 + 0x62U | uVar8;
    *(char *)(uVar8 + 0xd) = (char)iVar10;
    *(undefined4 *)(uVar8 + 0x24) = *(undefined4 *)(iVar13 + 100);
    *(int *)(iVar13 + 0x54) = iVar10;
    *(char *)(iVar15 + 0x11) = (char)iVar11;
    iVar14 = iVar14 * 4;
    VectorTableLookup(iVar15,unaff_pc,1);
    iVar9 = VectorTableLookup(iVar11 * 2,unaff_pc,1);
    iVar9 = iVar11 - iVar9;
    uVar5 = (undefined2)(iVar11 * 2);
    if (iVar9 != 0) {
      *(undefined2 *)(iVar9 + 8) = uVar5;
    }
    uVar6 = (undefined2)iVar9;
    *(undefined2 *)(iVar9 + 0x20) = uVar6;
    if (iVar9 != 0) {
      *(undefined2 *)(iVar9 + 8) = uVar5;
    }
    *(undefined2 *)(iVar9 + 0x20) = uVar6;
    sVar2 = (short)iVar11;
    *(short *)(iVar9 + 8) = sVar2 * 0x1000;
    *(short *)(iVar14 + 4) = sVar2;
    *(undefined2 *)(iVar9 + 8) = 0;
    *(short *)(iVar14 + 4) = sVar2;
    if (iVar9 != 0) {
      *(undefined2 *)(iVar9 + 8) = 0;
    }
    *(undefined2 *)(iVar9 + 0x20) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar8 = param_3 - (int)param_2;
  local_14 = uVar8;
  if (uVar8 < 0x10) {
    __dest = (undefined1 *)*param_1;
    if (uVar8 == 1) {
      *__dest = *param_2;
      param_1[1] = 1;
      *(undefined1 *)(*param_1 + 1) = 0;
      return;
    }
    if (uVar8 == 0) {
      param_1[1] = 0;
      *__dest = 0;
      return;
    }
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = local_14;
    *param_1 = (uint)__dest;
  }
  memcpy(__dest,param_2,uVar8);
  param_1[1] = local_14;
  *(undefined1 *)(*param_1 + local_14) = 0;
  return;
}
