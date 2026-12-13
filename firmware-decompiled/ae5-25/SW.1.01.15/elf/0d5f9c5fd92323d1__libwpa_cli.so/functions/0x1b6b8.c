// 功能：功能未能确认；可见对 os_get_reltime、wpa_printf 的调用。
// 名称：eloop_destroy
// 地址：0x1b6b8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_destroy(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;

  os_get_reltime(&local_20);
  puVar3 = DAT_000343b0;
  puVar4 = (undefined4 *)*DAT_000343b0;
  while ((undefined4 **)puVar3 != &DAT_000343b0) {
    iVar1 = puVar3[2] - local_20;
    iVar2 = puVar3[3] - local_1c;
    if ((int)puVar3[3] < local_1c) {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1000000;
    }
    wpa_printf(3,"ELOOP: remaining timeout: %d.%06d eloop_data=%p user_data=%p handler=%p",iVar1,
               iVar2,puVar3[4],puVar3[5],puVar3[6]);
    FUN_0001ae86(puVar3);
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_0001af58(&DAT_00034380);
  FUN_0001af58(&DAT_00034390);
  FUN_0001af58(&DAT_000343a0);
  free(DAT_000343bc);
  return;
}
