// 功能：实现 xmlDelEncodingAlias：处理相关业务逻辑；调用 strcmp、memmove，操作全局量 DAT_000d6de8、DAT_000d6de4，根据条件分支处理，包含循环遍历。
// 名称：xmlDelEncodingAlias
// 地址：0x2f0b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDelEncodingAlias(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = DAT_000d6de8;
  if ((param_1 != (char *)0x0) && (DAT_000d6de4 != (undefined4 *)0x0)) {
    puVar3 = DAT_000d6de4;
    iVar4 = 0;
    while (iVar4 < iVar1) {
      iVar2 = strcmp((char *)puVar3[1],param_1);
      if (iVar2 == 0) {
        (*xmlFree)(*puVar3);
        (*xmlFree)(DAT_000d6de4[iVar4 * 2 + 1]);
        DAT_000d6de8 = DAT_000d6de8 + -1;
        memmove(DAT_000d6de4 + iVar4 * 2,DAT_000d6de4 + (iVar4 + 1) * 2,(DAT_000d6de8 - iVar4) * 8);
        return 0;
      }
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + 1;
    }
  }
  return 0xffffffff;
}
