// 功能：功能未能确认；可见对 HintPreloadData 的调用。
// 名称：FUN_0000a658
// 地址：0xa658
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

char * FUN_0000a658(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  char *pcVar4;
  char *pcVar5;

  HintPreloadData(param_1);
  HintPreloadData(param_1 + 8);
  puVar2 = param_1;
  do {
    pcVar4 = (char *)((int)puVar2 - (int)param_1);
    if (((uint)puVar2 & 3) == 0) {
      uVar1 = *puVar2;
      puVar3 = puVar2 + 1;
      while (HintPreloadData(puVar3 + 0x10), (uVar1 + 0xfefefeff & 0x80808080 & ~uVar1) == 0) {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
      }
      pcVar5 = (char *)(((int)pcVar4 - (int)(puVar2 + 1)) + (int)puVar3);
      pcVar4 = pcVar5;
      if ((((uVar1 & 0xff) != 0) && (pcVar4 = pcVar5 + 1, (uVar1 & 0xff00) != 0)) &&
         (pcVar4 = pcVar5 + 2, (uVar1 & 0xff0000) != 0)) {
        pcVar4 = pcVar5 + 3;
      }
      return pcVar4;
    }
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
  return pcVar4;
}
