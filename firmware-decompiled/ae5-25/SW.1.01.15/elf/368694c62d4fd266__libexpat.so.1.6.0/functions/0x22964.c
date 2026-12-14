// 功能：实现 XmlInitUnknownEncoding：初始化、分配或创建对象并建立所需关联；调用 XmlUtf8Encode，操作全局量 UNK_00035a77、UNK_00035be7，根据条件分支处理，包含循环遍历。
// 名称：XmlInitUnknownEncoding
// 地址：0x22964
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int XmlInitUnknownEncoding(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined *puVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  uint uVar12;

  puVar8 = (undefined1 *)(param_1 + -1);
  puVar3 = &UNK_00035a77;
  do {
    puVar3 = puVar3 + 1;
    puVar8 = puVar8 + 1;
    *puVar8 = *puVar3;
  } while (puVar3 != &UNK_00035be7);
  iVar7 = 0;
  pcVar9 = "";
  while (iVar7 = iVar7 + 1, iVar7 != 0x80) {
    pcVar4 = pcVar9 + 1;
    cVar6 = *pcVar9;
    pcVar9 = pcVar4;
    if ((cVar6 != '\x1c' && cVar6 != '\0') && (*(int *)(param_2 + iVar7 * 4) != iVar7)) {
      return 0;
    }
  }
  puVar10 = (undefined4 *)(param_2 + -4);
  pcVar9 = (char *)(param_1 + 0x4c);
  puVar11 = (undefined2 *)(param_1 + 0x178);
  iVar7 = param_1;
  do {
    puVar10 = puVar10 + 1;
    pcVar4 = (char *)*puVar10;
    if (pcVar4 == (char *)0xffffffff) {
      *pcVar9 = '\x01';
      *puVar11 = 0xffff;
      *(undefined1 *)(iVar7 + 0x378) = 1;
      *(undefined1 *)(iVar7 + 0x379) = 0;
    }
    else if ((int)pcVar4 < 0) {
      if ((int)pcVar4 < -4) {
        return 0;
      }
      *pcVar9 = '\x03' - (char)pcVar4;
      *(undefined1 *)(iVar7 + 0x378) = 0;
      *puVar11 = 0;
    }
    else if ((int)pcVar4 < 0x80) {
      cVar6 = (&DAT_00035ac4)[(int)pcVar4];
      if (pcVar9 + (-0x4c - param_1) != pcVar4 && (cVar6 != '\x1c' && cVar6 != '\0')) {
        return 0;
      }
      *pcVar9 = cVar6;
      *(char *)(iVar7 + 0x379) = (char)pcVar4;
      *(undefined1 *)(iVar7 + 0x378) = 1;
      if (pcVar4 == (char *)0x0) {
        pcVar4 = (char *)0xffff;
      }
      *puVar11 = (short)pcVar4;
    }
    else {
      iVar1 = (int)pcVar4 >> 8;
      if ((int)pcVar4 < 0xe000) {
        if ((0xd7 < iVar1) || ((iVar1 == 0 && ((&DAT_00035ac4)[(int)pcVar4] == '\0')))) {
LAB_00022b3a:
          *pcVar9 = '\0';
          *puVar11 = 0xffff;
          *(undefined1 *)(iVar7 + 0x379) = 0;
          *(undefined1 *)(iVar7 + 0x378) = 1;
          goto joined_r0x00022a64;
        }
      }
      else if (iVar1 == 0xff) {
        if (pcVar4 + -0xfffe < (char *)0x2) goto LAB_00022b3a;
      }
      else if (0xffff < (int)pcVar4) {
        return 0;
      }
      uVar12 = ((uint)pcVar4 & 0xff) >> 5;
      uVar5 = 1 << ((uint)pcVar4 & 0x1f);
      if ((uVar5 & *(uint *)(&DAT_00024430 + (uVar12 + (uint)(byte)(&DAT_00024a30)[iVar1] * 8) * 4))
          == 0) {
        if ((uVar5 & *(uint *)(&DAT_00024430 + (uVar12 + (uint)(byte)(&DAT_00024930)[iVar1] * 8) * 4
                              )) == 0) {
          cVar6 = '\x1c';
        }
        else {
          cVar6 = '\x1a';
        }
        *pcVar9 = cVar6;
      }
      else {
        *pcVar9 = '\x16';
      }
      uVar2 = XmlUtf8Encode(pcVar4,iVar7 + 0x379);
      *(undefined1 *)(iVar7 + 0x378) = uVar2;
      *puVar11 = (short)pcVar4;
    }
joined_r0x00022a64:
    iVar7 = iVar7 + 4;
    pcVar9 = pcVar9 + 1;
    puVar11 = puVar11 + 1;
    if ((undefined4 *)(param_2 + 0x3fc) == puVar10) {
      *(undefined4 *)(param_1 + 0x174) = param_4;
      *(int *)(param_1 + 0x170) = param_3;
      if (param_3 != 0) {
        *(undefined1 **)(param_1 + 0x14c) = &LAB_0001aeb4_1;
        *(undefined1 **)(param_1 + 0x150) = &LAB_0001aeb4_1;
        *(undefined1 **)(param_1 + 0x154) = &LAB_0001aeb4_1;
        *(undefined1 **)(param_1 + 0x158) = &LAB_0001aef0_1;
        *(undefined1 **)(param_1 + 0x15c) = &LAB_0001aef0_1;
        *(undefined1 **)(param_1 + 0x160) = &LAB_0001aef0_1;
        *(undefined1 **)(param_1 + 0x164) = &LAB_0001af2c_1;
        *(undefined1 **)(param_1 + 0x168) = &LAB_0001af2c_1;
        *(undefined1 **)(param_1 + 0x16c) = &LAB_0001af2c_1;
      }
      *(undefined4 *)(param_1 + 0x3c) = 0x2289d;
      *(undefined1 **)(param_1 + 0x40) = &LAB_0001af7c_1;
      return param_1;
    }
  } while( true );
}
