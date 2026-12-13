// 功能：功能未能确认；可见对 __memzero、sg_init_table 的调用。
// 名称：__sg_alloc_table
// 地址：0xc0538134
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__sg_alloc_table(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,code *param_6
                )

{
  int iVar1;

  __memzero(param_1,0xc,param_3,param_4,param_4);
  if (param_2 != 0) {
    if (param_2 <= param_3) {
      if ((param_4 == 0) && (param_4 = (*param_6)(param_2,param_5), param_4 == 0)) {
        return 0xfffffff4;
      }
      sg_init_table(param_4,param_2);
      *param_1 = param_4;
      iVar1 = (param_2 + 0xfffffff) * 0x10;
      param_1[1] = param_2 + param_1[2];
      param_1[2] = param_2 + param_1[2];
      *(uint *)(param_4 + iVar1) = *(uint *)(param_4 + iVar1) & 0xfffffffe | 2;
      return 0;
    }
    if (DAT_c08347d3 == '\0') {
      DAT_c08347d3 = '\x01';
      warn_slowpath_null("lib/scatterlist.c",0x11f);
    }
  }
  return 0xffffffea;
}
