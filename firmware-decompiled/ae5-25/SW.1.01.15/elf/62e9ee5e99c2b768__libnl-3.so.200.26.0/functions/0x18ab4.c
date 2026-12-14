// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_cache_search、nl_object_update、nl_object_put、nl_cache_remove、nl_cache_add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018ab4
// 地址：0x18ab4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018ab4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_2 + 4);
  iVar2 = nl_cache_search(uVar4,param_1);
  uVar1 = extraout_r2;
  if (iVar2 != 0) {
    iVar3 = nl_object_update(iVar2,param_1);
    if (iVar3 == 0) {
      nl_object_put(iVar2);
      return 0;
    }
    nl_cache_remove();
    nl_object_put(iVar2);
    uVar1 = extraout_r2_00;
  }
  uVar1 = nl_cache_add(uVar4,param_1,uVar1,param_4);
  return uVar1;
}
