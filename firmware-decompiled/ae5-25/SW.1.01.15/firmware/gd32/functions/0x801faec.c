// 功能：功能未能确认；引用 0x20001938、0x2000193a；检查 local_11[0] != 0。
// 名称：FUN_0801faec
// 地址：0x801faec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801faec(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 local_12;
  byte local_11 [5];

  FUN_0801f09a();
  FUN_0801f0bc(0);
  FUN_0801f0bc(3);
  iVar1 = FUN_0801fa6c(local_11,&local_12);
  if (local_11[0] != 0) {
    if ((local_11[0] & 1) != 0) {
      FUN_0801f0bc(0);
      FUN_0801f0bc(3);
      FUN_0801f1cc(local_12);
      iVar1 = FUN_0801f868();
      if (iVar1 == 0) {
        puVar4 = &DAT_20001938;
        uVar5 = (uint)DAT_2000193a;
        puVar2 = (undefined1 *)(param_1 + -1);
        do {
          puVar2 = puVar2 + 1;
          *puVar2 = puVar4[3];
          puVar4 = puVar4 + uVar5;
        } while ((undefined1 *)(param_1 + 3) != puVar2);
        if (DAT_2000193a == 0) {
          iVar1 = 0;
        }
        else {
          bVar3 = 0;
          do {
            bVar3 = bVar3 + 1;
          } while (bVar3 < DAT_2000193a);
        }
      }
    }
    if ((local_11[0] & 2) != 0) {
      FUN_0801f0bc(0);
      FUN_0801f0bc(3);
      FUN_0801f252(local_12);
      iVar1 = FUN_0801f8d4();
      if (iVar1 == 0) {
        iVar1 = FUN_0801f964();
        if (iVar1 == 0) {
          iVar1 = FUN_0801f9f8();
          FUN_0801f0bc(0);
        }
        else {
          FUN_0801f0bc(0);
        }
      }
      else {
        FUN_0801f0bc(0);
      }
    }
  }
  return iVar1;
}
