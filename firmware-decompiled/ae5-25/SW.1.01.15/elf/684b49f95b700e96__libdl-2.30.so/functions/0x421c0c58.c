// 功能：实现 dlvsym：处理相关业务逻辑；调用 FUN_421c0f5c，操作全局量 LAB_421c0c44_1，根据条件分支处理，返回处理结果。
// 名称：dlvsym
// 地址：0x421c0c58
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dlvsym(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_1c;

  if (_DAT_831fbaac == 0) {
    uVar2 = (**(code **)(_dlfcn_hook + 0xc))();
    return uVar2;
  }
  local_2c = param_1;
  uStack_28 = param_2;
  local_24 = param_3;
  (*_DAT_831fc8c0)(0x831fc58c);
  iVar1 = FUN_421c0f5c(&LAB_421c0c44_1,&local_2c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  (*_DAT_831fc8c4)(0x831fc58c);
  return local_1c;
}
