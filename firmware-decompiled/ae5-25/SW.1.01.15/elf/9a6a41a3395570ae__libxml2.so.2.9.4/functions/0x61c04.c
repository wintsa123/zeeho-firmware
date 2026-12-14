// 功能：实现 htmlIsBooleanAttr：检查条件或比较数据并返回判断结果；调用 xmlStrcasecmp，使用字符串 "checked"，并访问全局量 PTR_s_compact_000f5d4c，根据条件分支处理。
// 名称：htmlIsBooleanAttr
// 地址：0x61c04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlIsBooleanAttr(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined **ppuVar3;

  pcVar1 = "checked";
  ppuVar3 = &PTR_s_compact_000f5d4c;
  do {
    iVar2 = xmlStrcasecmp(pcVar1,param_1);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar1 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
  } while (pcVar1 != (char *)0x0);
  return 0;
}
