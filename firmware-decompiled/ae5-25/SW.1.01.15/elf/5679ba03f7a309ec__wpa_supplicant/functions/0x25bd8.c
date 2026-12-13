// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00025bd8
// 地址：0x25bd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00025bd8(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;

  FUN_00024f92(&local_20);
  puVar3 = DAT_001724a4;
  puVar4 = (undefined4 *)*DAT_001724a4;
  while ((undefined4 **)puVar3 != &DAT_001724a4) {
    iVar1 = puVar3[2] - local_20;
    pcVar2 = (char *)(puVar3[3] - local_1c);
    if ((int)puVar3[3] < local_1c) {
      iVar1 = iVar1 + -1;
      pcVar2 = "s.tmp" + (int)(pcVar2 + 1);
    }
    FUN_000204c8(3,"ELOOP: remaining timeout: %d.%06d eloop_data=%p user_data=%p handler=%p",iVar1,
                 pcVar2,puVar3[4],puVar3[5],puVar3[6]);
    FUN_00025482(puVar3);
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00025554(&DAT_00172474);
  FUN_00025554(&DAT_00172484);
  FUN_00025554(&DAT_00172494);
  free(DAT_001724b0);
  return;
}
