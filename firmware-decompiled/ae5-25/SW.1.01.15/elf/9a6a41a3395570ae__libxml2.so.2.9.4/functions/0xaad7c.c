// 功能：功能未能确认；可见对 xmlRelaxNGFreeValidCtxt、xmlRelaxNGFree 的调用。
// 名称：xmlTextReaderRelaxNGValidateCtxt
// 地址：0xaad7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a8b34) */
/* WARNING: Removing unreachable block (ram,0x000a8b72) */
/* WARNING: Removing unreachable block (ram,0x000a8b7e) */
/* WARNING: Removing unreachable block (ram,0x000a8b8c) */
/* WARNING: Removing unreachable block (ram,0x000a8b92) */
/* WARNING: Removing unreachable block (ram,0x000a8b9e) */
/* WARNING: Removing unreachable block (ram,0x000a8bb2) */
/* WARNING: Removing unreachable block (ram,0x000a8bbc) */

undefined4
xmlTextReaderRelaxNGValidateCtxt(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((param_2 == 0) || ((*param_1 == 0 && (param_1[5] != 0)))) {
    if (param_1[0x1e] != 0) {
      if (param_1[0x1f] == 0) {
        xmlRelaxNGFreeValidCtxt();
      }
      param_1[0x1e] = 0;
    }
    param_1[0x1f] = 0;
    if (param_1[0x1d] != 0) {
      xmlRelaxNGFree();
      param_1[0x1d] = 0;
    }
    uVar1 = 0;
    if (param_2 != 0) {
      param_1[0x1e] = param_2;
      param_1[0x1f] = 1;
      if (param_1[0x1b] != 0) {
        xmlRelaxNGSetValidErrors(param_1[0x1e],&LAB_000a87d0_1,&LAB_000a8730_1,param_1,param_4);
      }
      if (param_1[0x30] != 0) {
        xmlRelaxNGSetValidStructuredErrors(param_1[0x1e],&LAB_000a8878_1,param_1);
      }
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[2] = 2;
      return 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
