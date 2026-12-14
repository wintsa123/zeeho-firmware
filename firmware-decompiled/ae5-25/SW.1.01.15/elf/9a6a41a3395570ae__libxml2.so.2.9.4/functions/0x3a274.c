// 功能：实现 xmlParsePITarget：解析输入并执行相应处理流程；调用 xmlParseName、FUN_00036bac、FUN_00035ac8、xmlStrEqual、FUN_00037560，使用字符串 "XML declaration allowed only at the start of …"，并访问全局量 DAT_000f26b4，根据条件分支处理。
// 名称：xmlParsePITarget
// 地址：0x3a274
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * xmlParsePITarget(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;

  pbVar1 = (byte *)xmlParseName();
  if (pbVar1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if ((((*pbVar1 & 0xdf) == 0x58) && ((pbVar1[1] & 0xdf) == 0x4d)) && ((pbVar1[2] & 0xdf) == 0x4c))
  {
    if (pbVar1[2] == 0x6c && (*pbVar1 == 0x78 && pbVar1[1] == 0x6d)) {
      if (pbVar1[3] == 0) {
        FUN_00036bac(param_1,0x40,"XML declaration allowed only at the start of the document\n");
        return pbVar1;
      }
    }
    else if (pbVar1[3] == 0) {
      FUN_00035ac8(param_1,0x40);
      return pbVar1;
    }
    pcVar3 = "xml-stylesheet";
    puVar4 = &DAT_000f26b4;
    do {
      iVar2 = xmlStrEqual(pbVar1,pcVar3);
      if (iVar2 != 0) {
        return pbVar1;
      }
      pcVar3 = (char *)*puVar4;
      puVar4 = puVar4 + 1;
    } while (pcVar3 != (char *)0x0);
    FUN_00037560(param_1,0x40,"xmlParsePITarget: invalid name prefix \'xml\'\n",0,0);
  }
  iVar2 = xmlStrchr(pbVar1,0x3a);
  if (iVar2 == 0) {
    return pbVar1;
  }
  FUN_00036314(param_1,0xcd,"colons are forbidden from PI names \'%s\'\n",pbVar1,0,0);
  return pbVar1;
}
