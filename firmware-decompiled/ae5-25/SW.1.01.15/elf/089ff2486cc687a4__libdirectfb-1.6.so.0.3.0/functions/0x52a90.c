// 功能：实现 dfb_layer_get_primary_context：查询、读取或获取所需数据；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、dfb_layer_create_context、fusion_ref_down、fusion_ref_up，操作全局量 LAB_00052ac2，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_get_primary_context
// 地址：0x52a90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_get_primary_context(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_24;

  iVar2 = *param_1;
  iVar3 = iVar2 + 0x7c;
  iVar1 = fusion_skirmish_prevail(iVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(iVar2 + 0xb0) == 0) {
    fusion_skirmish_dismiss(iVar3);
    iVar1 = dfb_layer_create_context(param_1,1,&local_24);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = fusion_skirmish_prevail(iVar3);
    if (iVar1 != 0) {
      fusion_ref_down(local_24 + 0x20,0);
      return 0x192fa3be;
    }
    if (*(int *)(iVar2 + 0xb0) == 0) {
      *(int *)(iVar2 + 0xb0) = local_24;
      goto LAB_00052ac2;
    }
    fusion_ref_down(local_24 + 0x20,0);
    iVar1 = fusion_ref_up(*(int *)(iVar2 + 0xb0) + 0x20,0);
    if (iVar1 != 0) {
      fusion_skirmish_dismiss(iVar3);
      return 0x192fa3be;
    }
  }
  else {
    iVar1 = fusion_ref_up(*(int *)(iVar2 + 0xb0) + 0x20,0);
    if (iVar1 != 0) {
      fusion_skirmish_dismiss(iVar3);
      return 0x192fa3be;
    }
  }
  local_24 = *(int *)(iVar2 + 0xb0);
LAB_00052ac2:
  if ((param_2 & *(uint *)(iVar2 + 0xac) >> 0x1f) != 0) {
    iVar1 = dfb_layer_activate_context(param_1);
    if (iVar1 != 0) {
      fusion_ref_down(*(int *)(iVar2 + 0xb0) + 0x20,0);
      fusion_skirmish_dismiss(iVar3);
      return iVar1;
    }
    local_24 = *(int *)(iVar2 + 0xb0);
  }
  *param_3 = local_24;
  fusion_skirmish_dismiss(iVar3);
  return 0;
}
