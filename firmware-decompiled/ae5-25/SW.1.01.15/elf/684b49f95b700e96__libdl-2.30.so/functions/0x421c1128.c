// 功能：实现 dladdr1：处理相关业务逻辑；调用 _dl_addr，根据条件分支处理。
// 名称：dladdr1
// 地址：0x421c1128
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dladdr1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (_DAT_831fbaac == 0) {
                    /* WARNING: Could not recover jumptable at 0x421c1160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_dlfcn_hook + 0x18))();
    return;
  }
  if (param_4 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_3;
    param_3 = 0;
    if (param_4 != 2) {
      uVar1 = 0;
    }
  }
  _dl_addr(param_1,param_2,uVar1,param_3);
  return;
}
