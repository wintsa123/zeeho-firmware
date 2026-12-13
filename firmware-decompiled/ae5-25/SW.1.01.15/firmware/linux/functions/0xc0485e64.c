// 功能：功能未能确认；可见对 memblock_isolate_range、memblock_merge_regions 的调用。
// 名称：memblock_setclr_flag
// 地址：0xc0485e64
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_setclr_flag(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;

  iVar1 = memblock_isolate_range(&DAT_c0818e58,param_1,param_2,&iStack_20,&iStack_1c);
  if (iVar1 == 0) {
    if (iStack_20 < iStack_1c) {
      iVar2 = iStack_20 * 0xc;
      do {
        while( true ) {
          if (param_3 != 0) break;
          iStack_20 = iStack_20 + 1;
          *(uint *)(&DAT_c0842b74 + iVar2) = *(uint *)(&DAT_c0842b74 + iVar2) & ~param_4;
          iVar2 = iVar2 + 0xc;
          if (iStack_20 == iStack_1c) goto LAB_c0485ec8;
        }
        iStack_20 = iStack_20 + 1;
        *(uint *)(&DAT_c0842b74 + iVar2) = *(uint *)(&DAT_c0842b74 + iVar2) | param_4;
        iVar2 = iVar2 + 0xc;
      } while (iStack_20 != iStack_1c);
    }
LAB_c0485ec8:
    memblock_merge_regions(&DAT_c0818e58);
  }
  return iVar1;
}
