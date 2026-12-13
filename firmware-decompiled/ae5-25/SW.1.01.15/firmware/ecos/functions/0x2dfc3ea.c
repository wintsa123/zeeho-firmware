// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0xb30 处的操作。
// 名称：FUN_ram_02dfc3ea
// 地址：0x2dfc3ea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfc3ea(int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == (int *)0x0) {
    pcVar2 = "[%s], pstParser = NULL, line = %d\n";
    uVar5 = 0x1ff5;
LAB_ram_02dfc426:
    FUN_ram_02e6869e(pcVar2,"H264_CheckStartCodeReplace",uVar5);
    return;
  }
  iVar3 = param_1[3];
  if (iVar3 == 0xd8) {
    pcVar2 = "[%s], pAVILocalVar = NULL, line = %d\n";
    uVar5 = 0x1ffb;
    goto LAB_ram_02dfc426;
  }
  *(undefined4 *)(iVar3 + 0xb30) = 0;
  iVar4 = FUN_ram_02d8b4b2(iVar3 + 0x538);
  if (iVar4 != 5) {
    return;
  }
  pcVar2 = (char *)(param_1[1] + *param_1);
  cVar1 = *(char *)(iVar3 + 0xb39);
  if (cVar1 == '\x02') {
LAB_ram_02dfc486:
    *(undefined4 *)(iVar3 + 0xb30) = 0;
    return;
  }
  if (cVar1 == '\x03') {
    if (((*pcVar2 == '\0') && (pcVar2[1] == '\0')) && (pcVar2[2] == '\x01')) {
      *(undefined4 *)(iVar3 + 0xb30) = 0;
      return;
    }
  }
  else {
    if (cVar1 != '\x04') goto LAB_ram_02dfc486;
    if ((((*pcVar2 == '\0') && (pcVar2[1] == '\0')) && (pcVar2[2] == '\0')) && (pcVar2[3] == '\x01')
       ) {
      uVar5 = 0;
      goto LAB_ram_02dfc480;
    }
  }
  uVar5 = 1;
LAB_ram_02dfc480:
  *(undefined4 *)(iVar3 + 0xb30) = uVar5;
  return;
}
