// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// 名称：xmlNewAutomata
// 地址：0x87ad4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewAutomata(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = FUN_00083d30(0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    puVar2 = (undefined4 *)FUN_000831d8();
    *(undefined4 **)(iVar1 + 0x18) = puVar2;
    *(undefined4 **)(iVar1 + 0x10) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_000843f0(iVar1);
      iVar1 = 0;
    }
    else {
      *puVar2 = 1;
      iVar3 = FUN_00083234(iVar1);
      if (iVar3 < 0) {
        FUN_00082ffc(*(undefined4 *)(iVar1 + 0x10));
        FUN_000843f0(iVar1);
        iVar1 = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x4c) = 0;
      }
    }
  }
  return iVar1;
}
