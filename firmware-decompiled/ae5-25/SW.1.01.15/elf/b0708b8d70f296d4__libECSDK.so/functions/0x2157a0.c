// 功能：实现 level_find_node：查询、读取或获取所需数据；调用 sk_num、sk_value、OBJ_cmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：level_find_node
// 地址：0x2157a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * level_find_node(int param_1,int param_2,ASN1_OBJECT *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  do {
    iVar1 = sk_num(*(_STACK **)(param_1 + 4));
    iVar4 = iVar3 + 1;
    if (iVar1 <= iVar3) {
      return (int *)0x0;
    }
    piVar2 = sk_value(*(_STACK **)(param_1 + 4),iVar3);
    iVar3 = iVar4;
  } while ((piVar2[1] != param_2) ||
          (iVar1 = OBJ_cmp(*(ASN1_OBJECT **)(*piVar2 + 4),param_3), iVar1 != 0));
  return piVar2;
}
