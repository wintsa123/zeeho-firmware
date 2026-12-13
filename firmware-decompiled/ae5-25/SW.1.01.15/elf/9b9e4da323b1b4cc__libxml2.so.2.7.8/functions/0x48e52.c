// 功能：功能未能确认；可见对 xmlCharEncOutFunc、xmlBufferShrink 的调用。
// 名称：xmlOutputBufferFlush
// 地址：0x48e52
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlOutputBufferFlush
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;

  if ((param_1 == (undefined4 *)0x0) || (param_1[7] != 0)) {
    return -1;
  }
  if (((param_1[5] != 0) && (param_1[3] != 0)) &&
     (iVar1 = xmlCharEncOutFunc(param_1[3],param_1[5],param_1[4],param_4,param_4), iVar1 < 0)) {
    FUN_00047c90(0x608,0);
    param_1[7] = 0x608;
    return -1;
  }
  puVar3 = (undefined4 *)param_1[5];
  pcVar4 = (code *)param_1[1];
  iVar1 = 0;
  if ((puVar3 == (undefined4 *)0x0) || (param_1[3] == 0)) {
    if (pcVar4 == (code *)0x0) goto LAB_00048ea4;
    iVar1 = (*pcVar4)(*param_1,*(undefined4 *)param_1[4],((undefined4 *)param_1[4])[1]);
    if (iVar1 < 0) goto LAB_00048ec6;
    uVar2 = param_1[4];
  }
  else {
    if (pcVar4 == (code *)0x0) goto LAB_00048ea4;
    iVar1 = (*pcVar4)(*param_1,*puVar3,puVar3[1]);
    if (iVar1 < 0) {
LAB_00048ec6:
      FUN_00047c90(0x609,0);
      param_1[7] = 0x609;
      return iVar1;
    }
    uVar2 = param_1[5];
  }
  xmlBufferShrink(uVar2,iVar1);
LAB_00048ea4:
  param_1[6] = param_1[6] + iVar1;
  return iVar1;
}
