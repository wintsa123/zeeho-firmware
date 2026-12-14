// 功能：实现 dladdr：处理相关业务逻辑；调用 _dl_addr，根据条件分支处理。
// 名称：dladdr
// 地址：0x421c10fc
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dladdr(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_831fbaac == 0) {
                    /* WARNING: Could not recover jumptable at 0x421c111a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_dlfcn_hook + 0x14))();
    return;
  }
  _dl_addr(param_1,param_2,0);
  return;
}
