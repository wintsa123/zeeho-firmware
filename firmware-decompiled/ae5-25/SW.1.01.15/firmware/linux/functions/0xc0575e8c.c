// 功能：图形驱动系统接口依据调试区域掩码和级别分派诊断输出。
// 名称：gckOS_DebugTraceZone
// 地址：0xc0575e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_DebugTraceZone(uint param_1,uint param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 *apuStack_14 [2];
  undefined4 uStack_4;

  if ((_DAT_c0849778 < param_1) || ((param_2 & _DAT_c084977c) == 0)) {
    return;
  }
  cVar1 = *param_3;
  apuStack_14[0] = &uStack_4;
  iVar2 = 0;
  if (cVar1 != '\0') {
    iVar2 = 0;
    pcVar3 = param_3;
    do {
      bVar4 = cVar1 == '%';
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (bVar4) {
        iVar2 = iVar2 + 1;
      }
    } while (cVar1 != '\0');
    iVar2 = iVar2 << 2;
  }
  uStack_4 = param_4;
  _Print(iVar2,0,param_3,apuStack_14);
  return;
}
