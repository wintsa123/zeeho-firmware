// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b1e4、FUN_000299c4、FUN_0008b934、FUN_0009afda、FUN_00091564，操作全局量 DAT_000d9a80、LAB_0002b36e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b254
// 地址：0x2b254
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002b254(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *local_b4;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [32];
  int local_78 [21];

  puVar5 = (undefined1 *)FUN_0002b1e4(param_1,auStack_98);
  if (param_4 == 0) {
    param_4 = *(int *)(DAT_000d9a80 + 0x34);
  }
  pcVar6 = (char *)FUN_000299c4(param_4);
  iVar7 = FUN_0008b934(param_2);
  uVar11 = 0;
  iVar15 = 0;
  iVar12 = 0;
  iVar9 = 0;
  while( true ) {
    iVar8 = FUN_0009afda(puVar5,pcVar6,10,local_78,uVar11);
    iVar4 = local_78[1];
    iVar3 = local_78[0];
    if (iVar8 != 0) break;
    iVar15 = iVar15 + 1;
    iVar8 = iVar9 + local_78[1];
    iVar12 = FUN_00091564(iVar12,iVar8 + iVar7,auStack_9c);
    FUN_0009d99a(iVar12 + iVar9,pcVar6,iVar4);
    if (param_3 <= iVar15) {
      iVar8 = iVar9 + iVar3;
      local_b4 = (byte *)(param_2 + -1);
      uVar13 = 0;
      while( true ) {
        local_b4 = local_b4 + 1;
        bVar2 = *local_b4;
        uVar10 = (uint)bVar2;
        if (uVar10 == 0) break;
        *(byte *)(iVar12 + iVar8) = bVar2;
        iVar8 = iVar8 + 1;
        if (uVar10 == 0x5c) {
          uVar13 = uVar13 + 1;
        }
        else {
          if (uVar10 == 0x26) {
            uVar10 = 0;
            uVar14 = uVar13;
LAB_0002b36e:
            iVar8 = iVar8 - ((int)(uVar13 + 3) >> 1);
            if ((uVar14 & 1) == 0) {
              iVar9 = local_78[uVar10 * 2 + 1] - local_78[uVar10 * 2];
              iVar12 = FUN_00091564(iVar12,iVar7 + iVar8 + iVar9,auStack_9c);
              FUN_0009d99a(iVar12 + iVar8,pcVar6 + local_78[uVar10 * 2],iVar9);
              iVar8 = iVar8 + iVar9;
            }
            else {
              *(byte *)(iVar12 + iVar8) = bVar2;
              iVar8 = iVar8 + 1;
            }
          }
          else if ((param_6 != 0) && (uVar10 = uVar10 - 0x30, (uVar10 & 0xff) < 10)) {
            uVar14 = uVar13 + 1;
            goto LAB_0002b36e;
          }
          uVar13 = 0;
        }
      }
    }
    pcVar6 = pcVar6 + iVar4;
    if (iVar15 == param_3) goto LAB_0002b29c;
    if (iVar3 == iVar4) {
      cVar1 = *pcVar6;
      *(char *)(iVar12 + iVar8) = cVar1;
      if (cVar1 == '\0') goto LAB_0002b2b6;
      pcVar6 = pcVar6 + 1;
      iVar8 = iVar8 + 1;
    }
    uVar11 = 1;
    iVar9 = iVar8;
  }
  iVar8 = iVar9;
LAB_0002b29c:
  iVar9 = FUN_0008b934(pcVar6);
  iVar12 = FUN_00091564(iVar12,iVar9 + iVar8,auStack_9c);
  FUN_0008b908(iVar12 + iVar8,pcVar6);
LAB_0002b2b6:
  if (param_5 == 0) {
    param_5 = *(int *)(DAT_000d9a80 + 0x34);
  }
  FUN_0009191c(param_5,iVar12);
  if (puVar5 == auStack_98) {
    FUN_0009ade6(puVar5);
  }
  return iVar15;
}
