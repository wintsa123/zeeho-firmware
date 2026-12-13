// 功能：功能未能确认；可见对 capable、proc_doulongvec_minmax 的调用。
// 名称：mmap_min_addr_handler
// 地址：0xc0504580
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
mmap_min_addr_handler
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0) || (iVar1 = capable(0x11), iVar1 != 0)) {
    uVar2 = proc_doulongvec_minmax(param_1,param_2,param_3,param_4,param_5);
    _DAT_c0845ec0 = 0x1000;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
