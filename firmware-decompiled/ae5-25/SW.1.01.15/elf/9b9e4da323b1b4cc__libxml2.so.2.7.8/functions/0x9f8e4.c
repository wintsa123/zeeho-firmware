// 功能：实现 xmlGetFeaturesList：查询、读取或获取所需数据；操作全局量 DAT_000d5df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlGetFeaturesList
// 地址：0x9f8e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlGetFeaturesList(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((param_1 != (uint *)0x0) && (param_2 != 0)) {
    if (999 < *param_1) {
      return 0xffffffff;
    }
    if (0x2a < (int)*param_1) {
      *param_1 = 0x2a;
    }
    uVar1 = *param_1;
    puVar2 = &DAT_000d5df8;
    for (iVar3 = 0; iVar3 < (int)uVar1; iVar3 = iVar3 + 1) {
      *(undefined4 *)(param_2 + iVar3 * 4) = *puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  return 0x2a;
}
