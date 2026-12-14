// 功能：实现 xmlStrcasestr：处理相关业务逻辑；调用 FUN_00081544、xmlStrncasecmp，操作全局量 DAT_000d2228，根据条件分支处理，包含循环遍历。
// 名称：xmlStrcasestr
// 地址：0x81854
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * xmlStrcasestr(byte *param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;

  if (param_2 == (byte *)0x0 || param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar2 = FUN_00081544(param_2);
  pbVar5 = param_1;
  if (iVar2 != 0) {
    uVar3 = (uint)*param_1;
    pbVar5 = (byte *)0x0;
    if (uVar3 != 0) {
      cVar1 = (&DAT_000d2228)[*param_2];
      do {
        if ((&DAT_000d2228)[uVar3] == cVar1) {
          iVar4 = xmlStrncasecmp(param_1,param_2,iVar2);
          pbVar5 = param_1;
          if (iVar4 == 0) break;
        }
        param_1 = param_1 + 1;
        uVar3 = (uint)*param_1;
        pbVar5 = (byte *)0x0;
      } while (uVar3 != 0);
    }
  }
  return pbVar5;
}
