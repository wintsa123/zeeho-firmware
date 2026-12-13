// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_41ae6bdc
// 地址：0x41ae6bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ae6bdc(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;

  puVar2 = (uint *)*param_1;
  uVar3 = puVar2[2];
  iVar6 = puVar2[3] - uVar3;
  if (0 < iVar6) {
    puVar1 = puVar2 + uVar3 + 4;
    do {
      puVar4 = puVar1;
      if (puVar2 + puVar2[3] + 4 == puVar4) {
        return 0;
      }
      puVar1 = puVar4 + 1;
    } while (*puVar4 != *param_2);
    iVar5 = (int)puVar4 - (int)(puVar2 + uVar3 + 4);
    if (iVar5 != -4) {
      if ((-1 < iVar5) && (iVar5 >> 2 < iVar6)) {
        if (1 < *puVar2) {
          FUN_41ae6b7a(param_1,puVar2[1]);
        }
        QListData::remove((int)param_1);
      }
      return 1;
    }
  }
  return 0;
}
