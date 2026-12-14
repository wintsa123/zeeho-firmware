// 功能：实现 htmlIsScriptAttribute：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，操作全局量 DAT_000d3c14，根据条件分支处理，包含循环遍历。
// 名称：htmlIsScriptAttribute
// 地址：0x52a82
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlIsScriptAttribute(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (((param_1 != (char *)0x0) && (*param_1 == 'o')) && (param_1[1] == 'n')) {
    iVar3 = 0;
    puVar2 = &DAT_000d3c14;
    do {
      iVar1 = xmlStrEqual(param_1,*puVar2);
      if (iVar1 != 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 != 0x12);
  }
  return 0;
}
