// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00032970
// 地址：0x32970
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00032970(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;

  FUN_00033fae(&local_20);
  puVar3 = DAT_000d0234;
  puVar4 = (undefined4 *)*DAT_000d0234;
  while ((undefined4 **)puVar3 != &DAT_000d0234) {
    iVar1 = puVar3[2] - local_20;
    iVar2 = puVar3[3] - local_1c;
    if ((int)puVar3[3] < local_1c) {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1000000;
    }
    FUN_000337a0(3,"ELOOP: remaining timeout: %d.%06d eloop_data=%p user_data=%p handler=%p",iVar1,
                 iVar2,puVar3[4],puVar3[5],puVar3[6]);
    FUN_0003221a(puVar3);
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_000322ec(&DAT_000d0204);
  FUN_000322ec(&DAT_000d0214);
  FUN_000322ec(&DAT_000d0224);
  free(DAT_000d0240);
  return;
}
