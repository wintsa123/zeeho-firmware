// 功能：功能未能确认；可见对 xmlStrEqual、xmlHashLookup 的调用。
// 名称：xmlXPathNsLookup
// 地址：0x5ca5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlXPathNsLookup(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int iVar4;

  pcVar2 = (char *)0x0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      pcVar2 = (char *)0x0;
    }
    else {
      iVar1 = xmlStrEqual(param_2,&DAT_000a97db);
      if (iVar1 == 0) {
        iVar1 = 0;
        uVar3 = extraout_r2;
        if (*(int *)(param_1 + 0x38) != 0) {
          for (; iVar1 < *(int *)(param_1 + 0x3c); iVar1 = iVar1 + 1) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x38) + iVar1 * 4);
            if ((iVar4 != 0) &&
               (iVar4 = xmlStrEqual(*(undefined4 *)(iVar4 + 0xc),param_2), uVar3 = extraout_r2_00,
               iVar4 != 0)) {
              return *(char **)(*(int *)(*(int *)(param_1 + 0x38) + iVar1 * 4) + 8);
            }
          }
        }
        pcVar2 = (char *)xmlHashLookup(*(undefined4 *)(param_1 + 0x58),param_2,uVar3,param_4);
        return pcVar2;
      }
      pcVar2 = "http://www.w3.org/XML/1998/namespace";
    }
  }
  return pcVar2;
}
