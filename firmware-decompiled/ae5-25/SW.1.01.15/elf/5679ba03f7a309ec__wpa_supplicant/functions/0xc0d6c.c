// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024f92、FUN_00020a34、FUN_000c0aee、FUN_000caca2、realloc，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c0d6c
// 地址：0xc0d6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c0d6c(int param_1)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r3;
  code *pcVar11;
  int iVar12;
  void *pvVar13;
  undefined4 local_24;
  int local_20;

  if (0 < *(int *)(param_1 + 0x9c0)) {
    FUN_00024f92(&local_24);
    local_24 = local_24 - *(int *)(param_1 + 0x9cc);
    pcVar3 = (char *)(local_20 - *(int *)(param_1 + 0x9d0));
    if ((int)pcVar3 < 0) {
      local_24 = local_24 + -1;
      pcVar3 = "s.tmp" + (int)(pcVar3 + 1);
    }
    pcVar3 = pcVar3 + local_24 * 1000000;
    if ((int)pcVar3 < 0) {
      pcVar3 = pcVar3 + 0x3ff;
    }
    if (1000 < (uint)((int)pcVar3 >> 10)) {
      FUN_00020a34(param_1,2,"SME: SA Query timed out");
      FUN_000c0aee(param_1);
      FUN_000caca2(param_1,2);
      return;
    }
  }
  iVar2 = *(int *)(param_1 + 0x9c0) + 1;
  if ((-1 < iVar2) &&
     (pvVar1 = realloc(*(void **)(param_1 + 0x9c8),iVar2 * 2), pvVar1 != (void *)0x0)) {
    if (*(int *)(param_1 + 0x9c0) == 0) {
      FUN_00024f92(param_1 + 0x9cc);
    }
    iVar12 = *(int *)(param_1 + 0x9c0);
    *(void **)(param_1 + 0x9c8) = pvVar1;
    *(int *)(param_1 + 0x9c0) = iVar12 + 1;
    pvVar13 = (void *)((int)pvVar1 + iVar12 * 2);
    iVar2 = FUN_000250fc(pvVar13,2);
    if (-1 < iVar2) {
      FUN_000256e6(0,0x32400,0xc0d6d,param_1,0);
      FUN_00020a34(param_1,2,"SME: Association SA Query attempt %d",*(undefined4 *)(param_1 + 0x9c0)
                  );
      uVar5 = (uint)*(byte *)(param_1 + 0xe1);
      uVar6 = (uint)*(byte *)(param_1 + 0xe0);
      puVar7 = (undefined4 *)(uint)*(byte *)(param_1 + 0xdf);
      uVar8 = (uint)*(byte *)(param_1 + 0xde);
      uVar9 = (uint)*(byte *)(param_1 + 0xdd);
      FUN_00020a34(param_1,2,"SME: Sending SA Query Request to %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(param_1 + 0xdc),uVar9,uVar8,puVar7,uVar6,uVar5);
      FUN_00020888(2,"SME: SA Query Transaction ID",pvVar13);
      uVar4 = param_1 + 0x44;
      local_24 = CONCAT22(*(undefined2 *)((int)pvVar1 + iVar12 * 2),8);
      uVar10 = param_1 + 0xdc;
      pcVar11 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
      if (pcVar11 != (code *)0x0) {
        uVar6 = 4;
        puVar7 = &local_24;
        uVar5 = 0;
        uVar8 = uVar10;
        iVar2 = (*pcVar11)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,
                           uVar10,uVar4,uVar10,puVar7,4,0);
        uVar10 = extraout_r3;
        uVar9 = uVar4;
        if (-1 < iVar2) {
          return;
        }
      }
      FUN_00020a34(param_1,3,"SME: Failed to send SA Query Request",uVar10,uVar9,uVar8,puVar7,uVar6,
                   uVar5);
      return;
    }
    FUN_000204c8(2,"Could not generate SA Query ID");
  }
  FUN_000c0aee(param_1);
  return;
}
