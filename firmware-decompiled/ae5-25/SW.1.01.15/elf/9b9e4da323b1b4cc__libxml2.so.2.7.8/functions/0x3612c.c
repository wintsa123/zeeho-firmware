// 功能：实现 xmlParsePITarget：解析输入并执行相应处理流程；调用 xmlParseName、FUN_00033ec8、FUN_0003282c、xmlStrEqual、FUN_00033e40，使用字符串 "XML declaration allowed only at the start of …"，根据条件分支处理，返回处理结果。
// 名称：xmlParsePITarget
// 地址：0x3612c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlParsePITarget(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = param_1;
  pbVar2 = (byte *)xmlParseName();
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if ((((*pbVar2 & 0xdf) == 0x58) && ((pbVar2[1] & 0xdf) == 0x4d)) &&
     (bVar1 = pbVar2[2], (bVar1 & 0xdf) == 0x4c)) {
    if (((*pbVar2 == 0x78) && (pbVar2[1] == 0x6d)) && (bVar1 == 0x6c)) {
      if (pbVar2[3] == 0) {
        FUN_00033ec8(param_1,0x40,"XML declaration allowed only at the start of the document\n");
        return pbVar2;
      }
    }
    else if (pbVar2[3] == 0) {
      FUN_0003282c(param_1,0x40,0,bVar1,uVar4,param_2,param_3);
      return pbVar2;
    }
    iVar3 = xmlStrEqual(pbVar2,"xml-stylesheet");
    if (iVar3 != 0) {
      return pbVar2;
    }
    FUN_00033e40(param_1,0x40,"xmlParsePITarget: invalid name prefix \'xml\'\n",0);
  }
  iVar3 = xmlStrchr(pbVar2,0x3a);
  if (iVar3 != 0) {
    FUN_00033052(param_1,0xcd,"colon are forbidden from PI names \'%s\'\n",pbVar2,0,0);
  }
  return pbVar2;
}
