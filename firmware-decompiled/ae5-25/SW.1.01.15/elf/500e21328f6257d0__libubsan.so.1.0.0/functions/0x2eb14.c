// 功能：功能未能确认；可见调用方 __asan_cplus_demangle_type。
// 名称：FUN_0002eb14
// 地址：0x2eb14
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002eb14(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;

  cVar1 = *param_1;
  if (cVar1 == 'K' || (cVar1 == 'V' || cVar1 == 'r')) {
    return 1;
  }
  if (cVar1 != 'D') {
    return 0;
  }
  iVar2 = (byte)param_1[1] - 0x77;
  uVar3 = (byte)param_1[1] & 0xdf;
  bVar6 = 0x4e < uVar3;
  bVar4 = uVar3 == 0x4f;
  if (!bVar4) {
    bVar6 = iVar2 != 0;
  }
  bVar5 = iVar2 == 1;
  if (!bVar6 || (bVar4 || bVar5)) {
    iVar2 = 1;
  }
  if (bVar6 && (!bVar4 && !bVar5)) {
    iVar2 = 0;
  }
  return iVar2;
}
