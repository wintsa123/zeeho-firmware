// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000143ec
// 地址：0x143ec
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000143ec(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;

  FUN_000134c6(&local_20);
  puVar3 = DAT_0002a1f4;
  puVar4 = (undefined4 *)*DAT_0002a1f4;
  while ((undefined4 **)puVar3 != &DAT_0002a1f4) {
    iVar1 = puVar3[2] - local_20;
    iVar2 = puVar3[3] - local_1c;
    if ((int)puVar3[3] < local_1c) {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1000000;
    }
    FUN_0001521c(3,"ELOOP: remaining timeout: %d.%06d eloop_data=%p user_data=%p handler=%p",iVar1,
                 iVar2,puVar3[4],puVar3[5],puVar3[6]);
    FUN_00013c96(puVar3);
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00013d68(&DAT_0002a1c4);
  FUN_00013d68(&DAT_0002a1d4);
  FUN_00013d68(&DAT_0002a1e4);
  free(DAT_0002a200);
  return;
}
