// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007b4a4，使用字符串 "allocating public ID"，并访问全局量 LAB_0007b680，根据条件分支处理。
// 名称：FUN_0007b570
// 地址：0x7b570
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * FUN_0007b570(byte *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  *param_2 = 0;
  uVar7 = (uint)*param_1;
  if ((uVar7 == 0x22) || (uVar7 == 0x27)) {
    param_1 = param_1 + 1;
  }
  else {
    uVar7 = 0x20;
  }
  iVar1 = (*xmlMallocAtomic)(0x32);
  if (iVar1 == 0) {
    FUN_0007b4a4("allocating public ID");
    return (byte *)0x0;
  }
  iVar3 = 0x32;
  iVar6 = 0;
  do {
    bVar4 = *param_1;
    uVar5 = (uint)bVar4;
    if (xmlIsPubidChar_tab[uVar5] == '\0') {
      if (uVar5 != 0x3f) {
        *(undefined1 *)(iVar1 + iVar6) = 0;
        if (uVar7 != 0x20) goto LAB_0007b680;
        goto LAB_0007b644;
      }
    }
    else {
      if (uVar5 == uVar7 && uVar7 != 0x20) {
        *(undefined1 *)(iVar1 + iVar6) = 0;
LAB_0007b680:
        if (*param_1 != uVar7) goto LAB_0007b65c;
        param_1 = param_1 + 1;
        goto LAB_0007b68a;
      }
      if (((uVar7 == 0x20) && (uVar5 = uVar5 - 9 & 0xff, uVar5 < 0x18)) &&
         ((~(0x800013U >> uVar5) & 1) == 0)) {
        *(undefined1 *)(iVar1 + iVar6) = 0;
LAB_0007b644:
        if ((0x17 < (byte)(*param_1 - 9)) ||
           (-1 < (int)((0x800013U >> (uint)(byte)(*param_1 - 9)) << 0x1f))) {
LAB_0007b65c:
          (*xmlFree)(iVar1);
          return (byte *)0x0;
        }
LAB_0007b68a:
        *param_2 = iVar1;
        return param_1;
      }
    }
    iVar2 = iVar1;
    if (iVar3 <= iVar6 + 1) {
      iVar3 = iVar3 << 1;
      iVar2 = (*xmlRealloc)(iVar1);
      if (iVar2 == 0) {
        FUN_0007b4a4("allocating public ID");
        (*xmlFree)(iVar1);
        return (byte *)0x0;
      }
      bVar4 = *param_1;
    }
    *(byte *)(iVar2 + iVar6) = bVar4;
    param_1 = param_1 + 1;
    iVar6 = iVar6 + 1;
    iVar1 = iVar2;
  } while( true );
}
