// 功能：实现 dlopen：处理相关业务逻辑；调用 FUN_421c0f5c，操作全局量 DAT_421c0a71，根据条件分支处理，返回处理结果。
// 名称：dlopen
// 地址：0x421c0b0c
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dlopen(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;

  if (_DAT_831fbaac == 0) {
    uVar2 = (*(code *)*_dlfcn_hook)();
    return uVar2;
  }
  local_20 = param_1;
  uStack_1c = param_2;
  iVar1 = FUN_421c0f5c(&DAT_421c0a71,&local_20);
  if (iVar1 == 0) {
    return local_18;
  }
  return 0;
}
