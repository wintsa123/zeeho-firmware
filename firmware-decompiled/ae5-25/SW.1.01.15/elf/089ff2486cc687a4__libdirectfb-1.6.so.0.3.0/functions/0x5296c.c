// 功能：实现 dfb_layer_get_active_context：查询、读取或获取所需数据；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、fusion_ref_up，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_get_active_context
// 地址：0x5296c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_layer_get_active_context(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_1;
  iVar3 = iVar2 + 0x7c;
  iVar1 = fusion_skirmish_prevail(iVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(iVar2 + 0xac);
  if (iVar1 < 0) {
    fusion_skirmish_dismiss(iVar3);
    return 0x192fa3c1;
  }
  iVar4 = *(int *)(*(int *)(iVar2 + 0x9c) + iVar1 * 4);
  iVar1 = fusion_ref_up(iVar4 + 0x20,0,*(int *)(iVar2 + 0x9c),iVar1,param_4);
  if (iVar1 == 0) {
    *param_2 = iVar4;
    fusion_skirmish_dismiss(iVar3);
    return 0;
  }
  fusion_skirmish_dismiss(iVar3);
  return 0x192fa3be;
}
