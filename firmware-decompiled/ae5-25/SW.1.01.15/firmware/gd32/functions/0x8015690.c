// 功能：功能未能确认；检查 bVar1 < 5；调用 0x8017894、0x8014794、0x8013e44；调用方含 0x80157dc、0x80159b4。
// 名称：FUN_08015690
// 地址：0x8015690
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08015690(int param_1,uint param_2)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x5f);
  if (bVar1 < 5) {
    if (bVar1 < 2) {
      if (bVar1 == 1) {
        FUN_08017894(0);
      }
    }
    else {
LAB_080156d2:
      *(undefined1 *)(param_1 + 0x5e) = 0;
      FUN_08017894();
    }
  }
  else if (bVar1 == 0xff) goto LAB_080156d2;
  if (param_2 < 5) {
    if (param_2 < 2) {
      if (param_2 == 1) {
        FUN_08014794(3);
        FUN_08013e44(0xffffff,3);
        *(undefined1 *)(param_1 + 0x5f) = 1;
      }
      goto LAB_080156e2;
    }
  }
  else if (param_2 != 0xff) goto LAB_080156e2;
  *(char *)(param_1 + 0x5f) = (char)param_2;
LAB_080156e2:
  FUN_0801631c(param_2);
  return;
}
