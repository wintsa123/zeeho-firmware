// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。
// 名称：FUN_0001bb28
// 地址：0x1bb28
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001bb28(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 local_420 [2];
  undefined4 local_418;
  undefined1 auStack_414 [1020];

  puVar4 = DAT_000e3574;
  iVar1 = FUN_0001baa4(auStack_414,0x3fc);
  snprintf((char *)local_420,5,"%04x",iVar1);
  local_418 = local_420[0];
  if (puVar4 != &DAT_000e3520) {
    do {
      iVar2 = FUN_00012ba0();
      iVar5 = *(int *)(puVar4 + 0x14);
      memcpy((void *)(iVar2 + 0x24),&local_418,iVar1 + 4U);
      pcVar3 = *(code **)(iVar5 + 0x40);
      *(size_t *)(iVar2 + 4) = iVar1 + 4U;
      (*pcVar3)(iVar5,iVar2);
      puVar4 = *(undefined **)(puVar4 + 0x54);
    } while (puVar4 != &DAT_000e3520);
  }
  return;
}
