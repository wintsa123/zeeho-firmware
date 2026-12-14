// 功能：实现 policy_node_match：检查条件或比较数据并返回判断结果；调用 OBJ_cmp、sk_num、sk_value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：policy_node_match
// 地址：0x215880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool policy_node_match(int param_1,undefined4 *param_2,ASN1_OBJECT *param_3)

{
  int iVar1;
  ASN1_OBJECT *a;
  int iVar2;
  uint *puVar3;

  puVar3 = (uint *)*param_2;
  if (((*(uint *)(param_1 + 0xc) & 0x400) != 0) || (iVar1 = 0, (*puVar3 & 3) == 0)) {
    iVar1 = OBJ_cmp((ASN1_OBJECT *)puVar3[1],param_3);
    return iVar1 == 0;
  }
  do {
    iVar2 = sk_num((_STACK *)puVar3[3]);
    if (iVar2 <= iVar1) {
      return false;
    }
    a = sk_value((_STACK *)puVar3[3],iVar1);
    iVar2 = OBJ_cmp(a,param_3);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  return true;
}
