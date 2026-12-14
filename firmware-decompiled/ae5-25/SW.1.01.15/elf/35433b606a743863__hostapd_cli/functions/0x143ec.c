// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000134c6、FUN_0001521c、FUN_00013c96、FUN_00013d68、free，使用字符串 "ELOOP: remaining timeout: %d.%06d eloop_data=…"，并访问全局量 DAT_0002a1f4，根据条件分支处理。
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
