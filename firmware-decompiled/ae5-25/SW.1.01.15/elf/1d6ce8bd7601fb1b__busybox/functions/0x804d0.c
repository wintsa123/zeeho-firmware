// 功能：功能未能确认；函数体调用了 FUN_0008b8ec。
// 名称：FUN_000804d0
// 地址：0x804d0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000804d0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  ushort *puVar7;

  uVar3 = 0xb50;
  puVar7 = &DAT_000a55c4;
  do {
    pcVar6 = &DAT_000bd3e8 + *puVar7;
    iVar1 = FUN_0008b8ec(param_1,pcVar6);
    uVar4 = uVar3 - 0x16a;
    if (-1 < iVar1) goto LAB_00080504;
    uVar3 = uVar4;
    puVar7 = puVar7 + -1;
  } while (uVar4 != 0x16a);
  pcVar6 = "[";
  uVar4 = 0;
LAB_00080504:
  uVar4 = uVar4 >> 3;
  do {
    if (uVar3 >> 3 <= uVar4) {
      return 0xffffffff;
    }
    pcVar5 = (char *)(param_1 + -1);
    while( true ) {
      cVar2 = *pcVar6;
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 != cVar2) break;
      pcVar6 = pcVar6 + 1;
      if (*pcVar5 == '\0') {
        return uVar4;
      }
    }
    pcVar6 = pcVar6 + 1;
    while (cVar2 != '\0') {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}
