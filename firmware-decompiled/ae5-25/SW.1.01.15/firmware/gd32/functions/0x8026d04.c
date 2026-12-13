// 功能：功能未能确认；可见将 0 写入 _DAT_200057de 的操作。
// 名称：FUN_08026d04
// 地址：0x8026d04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08026d04(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;

  iVar2 = FUN_08026bc4();
  if (iVar2 == 1) {
    bVar3 = 0;
    do {
      cVar1 = *(char *)(bVar3 + 0x2000577c);
      if (cVar1 != '\0') {
        _DAT_200057de = 0;
        if (cVar1 == '\x01') {
          DAT_200057d0 = 2;
        }
        else if (cVar1 == '\x02') {
          DAT_200057d0 = 3;
        }
        else if (cVar1 == '\x03') {
          DAT_200057d0 = 4;
        }
        else if (cVar1 == '\x04') {
          DAT_200057d0 = 5;
        }
        DAT_200057d2 = 0;
        DAT_20005788 = bVar3;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x16a8,"old-%s:start to save",*(undefined4 *)((uint)bVar3 * 4 + 0x200001e0));
        return;
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < 2);
  }
  return;
}
