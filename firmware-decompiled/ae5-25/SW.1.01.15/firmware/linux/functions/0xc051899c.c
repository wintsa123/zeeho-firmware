// 功能：功能未能确认；可见对 bio_alloc_bioset、__bio_clone_fast 的调用。
// 名称：bio_clone_fast
// 地址：0xc051899c
// 组件：Linux
// 反编译器：Ghidra 12.2

int bio_clone_fast(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = bio_alloc_bioset(param_2,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    __bio_clone_fast(iVar1,param_1);
  }
  return iVar1;
}
