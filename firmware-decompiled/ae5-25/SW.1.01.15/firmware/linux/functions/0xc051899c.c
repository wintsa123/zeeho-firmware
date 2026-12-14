// 功能：以指定 bioset 分配空 bio 后执行快速克隆，共享源 bio 的 bvec 数组；分配失败返回空指针。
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
