// 功能：实现 xmlSchemaValidateListSimpleTypeFacet：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x3f1、0x726。
// 名称：xmlSchemaValidateListSimpleTypeFacet
// 地址：0xa6d4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaValidateListSimpleTypeFacet(int *param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *param_1;
  if (iVar1 == 0x3f1) {
    if (*(uint *)(param_1[8] + 8) != param_3) {
      if (param_4 == (uint *)0x0) {
        return 0x726;
      }
      *param_4 = *(uint *)(param_1[8] + 8);
      return 0x726;
    }
  }
  else if (iVar1 == 0x3f3) {
    if (param_3 < *(uint *)(param_1[8] + 8)) {
      if (param_4 == (uint *)0x0) {
        return 0x727;
      }
      *param_4 = *(uint *)(param_1[8] + 8);
      return 0x727;
    }
  }
  else {
    if (iVar1 != 0x3f2) {
      return 0xffffffff;
    }
    if (*(uint *)(param_1[8] + 8) < param_3) {
      if (param_4 == (uint *)0x0) {
        return 0x728;
      }
      *param_4 = *(uint *)(param_1[8] + 8);
      return 0x728;
    }
  }
  return 0;
}
