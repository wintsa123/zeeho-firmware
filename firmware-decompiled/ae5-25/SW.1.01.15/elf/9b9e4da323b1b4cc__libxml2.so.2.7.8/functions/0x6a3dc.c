// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006a320，使用字符串 "allocating public ID"，并访问全局量 LAB_0006a42a，根据条件分支处理。
// 名称：FUN_0006a3dc
// 地址：0x6a3dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * FUN_0006a3dc(byte *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  *param_2 = 0;
  uVar5 = (uint)*param_1;
  if ((uVar5 == 0x22) || (uVar5 == 0x27)) {
    param_1 = param_1 + 1;
  }
  else {
    uVar5 = 0x20;
  }
  iVar1 = (*xmlMallocAtomic)(0x32);
  if (iVar1 == 0) {
    FUN_0006a320("allocating public ID");
    return (byte *)0x0;
  }
  iVar4 = 0x32;
  iVar6 = 0;
  do {
    uVar3 = (uint)*param_1;
    if (xmlIsPubidChar_tab[uVar3] == '\0') {
      if (uVar3 != 0x3f) goto LAB_0006a42a;
    }
    else if ((uVar3 == uVar5) ||
            ((uVar5 == 0x20 && (((uVar3 == 0x20 || (uVar3 - 9 < 2)) || (uVar3 == 0xd)))))) {
LAB_0006a42a:
      *(undefined1 *)(iVar1 + iVar6) = 0;
      if (uVar5 == 0x20) {
        uVar5 = *param_1 - 9 & 0xff;
        if ((uVar5 < 0x18) && ((int)((0x800013U >> uVar5) << 0x1f) < 0)) goto LAB_0006a4dc;
      }
      else if (*param_1 == uVar5) {
        param_1 = param_1 + 1;
LAB_0006a4dc:
        *param_2 = iVar1;
        return param_1;
      }
      (*xmlFree)(iVar1);
      return (byte *)0x0;
    }
    iVar2 = iVar1;
    if (iVar4 <= iVar6 + 1) {
      iVar4 = iVar4 << 1;
      iVar2 = (*xmlRealloc)(iVar1,iVar4);
      if (iVar2 == 0) {
        FUN_0006a320("allocating public ID");
        (*xmlFree)(iVar1);
        return (byte *)0x0;
      }
    }
    *(byte *)(iVar2 + iVar6) = *param_1;
    param_1 = param_1 + 1;
    iVar1 = iVar2;
    iVar6 = iVar6 + 1;
  } while( true );
}
