// 功能：实现 dlsym：处理相关业务逻辑；调用 FUN_421c0f5c，操作全局量 LAB_421c0bbc_1，根据条件分支处理，返回处理结果。
// 名称：dlsym
// 地址：0x421c0bd0
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dlsym(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14;

  if (_DAT_831fbaac == 0) {
    uVar2 = (**(code **)(_dlfcn_hook + 8))();
    return uVar2;
  }
  local_20 = param_1;
  uStack_1c = param_2;
  (*_DAT_831fc8c0)(0x831fc58c);
  iVar1 = FUN_421c0f5c(&LAB_421c0bbc_1,&local_20);
  if (iVar1 != 0) {
    local_14 = 0;
  }
  (*_DAT_831fc8c4)(0x831fc58c);
  return local_14;
}
