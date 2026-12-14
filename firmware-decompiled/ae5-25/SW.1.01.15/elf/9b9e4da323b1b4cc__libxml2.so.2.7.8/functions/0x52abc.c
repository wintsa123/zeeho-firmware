// 功能：实现 htmlEntityLookup：查询、读取或获取所需数据；调用 xmlStrEqual，操作全局量 DAT_000d3c5c，根据条件分支处理，包含循环遍历。
// 名称：htmlEntityLookup
// 地址：0x52abc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * htmlEntityLookup(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar2 = &DAT_000d3c5c;
  do {
    iVar1 = xmlStrEqual(param_1,puVar2[1]);
    if (iVar1 != 0) {
      return &DAT_000d3c5c + iVar3 * 3;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 3;
  } while (iVar3 != 0xfd);
  return (undefined4 *)0x0;
}
