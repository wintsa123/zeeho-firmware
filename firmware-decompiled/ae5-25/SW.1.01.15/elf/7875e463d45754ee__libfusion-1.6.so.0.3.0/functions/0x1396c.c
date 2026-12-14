// 功能：实现 fusion_arena_get_shared_field：查询、读取或获取所需数据；调用 fusion_skirmish_prevail、fusion_hash_lookup、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_arena_get_shared_field
// 地址：0x1396c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_arena_get_shared_field(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fusion_skirmish_prevail(param_1 + 0x14);
  if (iVar1 != 0) {
    return 0x192fa3a9;
  }
  iVar1 = fusion_hash_lookup(*(undefined4 *)(param_1 + 0x94),param_2);
  fusion_skirmish_dismiss(param_1 + 0x14);
  if (iVar1 == 0) {
    uVar2 = 0x192fa3c6;
  }
  else {
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
