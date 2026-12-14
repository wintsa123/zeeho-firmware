// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007aa22、FUN_00035054、FUN_000352e4、memcpy、FUN_00033cfc，操作全局量 LAB_000315e2、LAB_000315fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031502
// 地址：0x31502
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00031502(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  byte bVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [32];
  size_t local_2c;

  uVar3 = FUN_0007aa22();
  iVar6 = param_1[1];
  iVar7 = param_1[2];
  bVar11 = 0;
  if (*(int *)(iVar6 + 0x120) != 0) {
    bVar11 = *(byte *)(iVar7 + 0x2cc) ^ 1;
  }
  bVar12 = 0;
  if (*(int *)(iVar6 + 0x138) != 0) {
    bVar12 = *(byte *)(iVar7 + 0x2cd) ^ 1;
  }
  bVar8 = 0;
  if (*(int *)(iVar6 + 0x180) != 0) {
    bVar8 = *(byte *)(iVar7 + 0x2ce) ^ 1;
  }
  local_4d = 0;
  if (-1 < (int)((uint)*(byte *)(iVar7 + 0x4c4) << 0x1e)) {
    return;
  }
  if ((uVar3 & 0x100) == 0) {
    uVar9 = 0xf;
  }
  else {
    uVar9 = 0x1f;
  }
  if (*(int *)(iVar7 + 0x294) == 0) {
    uVar10 = uVar9 | 0x80;
  }
  else {
    uVar10 = uVar9 | 0xa0;
    if ((*(int *)(iVar7 + 0x298) != 0) && ((*(uint *)(*param_1 + 0x438) & 0x400000) != 0)) {
      uVar10 = uVar9 | 0xe0;
    }
  }
  if (bVar11 != 0) {
    if (bVar12 == 0) {
      uVar10 = uVar10 | 0x900;
    }
    else {
      uVar10 = uVar10 | 0x1900;
    }
    if (bVar8 != 0) {
      uVar10 = uVar10 | 0x4000;
    }
  }
  iVar6 = FUN_00035054(*(undefined4 *)(*param_1 + 0x474),*(undefined4 *)(iVar6 + 0x124),
                       *(undefined1 *)(iVar6 + 0x140),&local_4e,&local_4f);
  if (iVar6 == 5) {
    return;
  }
  iVar7 = param_1[1];
  iVar6 = 0;
  if ((bVar11 != 0 || bVar12 != 0) || bVar8 != 0) {
    cVar1 = *(char *)(iVar7 + 0x140);
    if (*(int *)(iVar7 + 0x124) == 0) {
      iVar6 = 0;
LAB_000315e2:
      if (bVar12 != 0) {
        local_4d = *(undefined1 *)(iVar7 + 0x141);
        if (iVar6 == 4) {
          uVar13 = *(undefined1 *)(iVar7 + 0x142);
          goto LAB_000315fc;
        }
        goto LAB_0003171e;
      }
      if (bVar11 == 0) {
        uVar13 = 0;
        goto LAB_000315fc;
      }
    }
    else {
      if (bVar12 != 0 || bVar8 != 0) {
        if (cVar1 == '\0') {
          iVar6 = 1;
        }
        else if (cVar1 == '\x01') {
          iVar6 = 2;
        }
        else if (cVar1 == '\x02') {
          iVar6 = 3;
        }
        else if (cVar1 == '\x03') {
          iVar6 = 4;
        }
        else {
          iVar6 = 0;
        }
        goto LAB_000315e2;
      }
      iVar6 = 1;
    }
    FUN_000352e4(*(int *)(iVar7 + 0x124) * 10 + *(int *)(*param_1 + 0x474),&local_4d);
  }
LAB_0003171e:
  uVar13 = 0;
LAB_000315fc:
  local_2c = *(size_t *)(param_1[2] + 0x100);
  memcpy(auStack_4c,(void *)(param_1[2] + 0xe0),local_2c);
  iVar7 = FUN_00033cfc(0x12);
  if (iVar7 != 0) {
    puVar4 = (undefined4 *)FUN_00033de6(iVar7,6);
    *puVar4 = *(undefined4 *)((int)param_1 + 0x11);
    *(undefined2 *)(puVar4 + 1) = *(undefined2 *)((int)param_1 + 0x15);
    puVar5 = (undefined1 *)FUN_00033de6(iVar7,4);
    puVar5[3] = 0;
    puVar5[2] = 0;
    puVar5[1] = (char)(uVar10 >> 8);
    *puVar5 = (char)uVar10;
    FUN_0003125e(iVar7,local_4e);
    FUN_0003125e(iVar7,local_4f);
    uVar2 = FUN_000359a0(*(undefined4 *)(*param_1 + 0x474),bVar11,bVar12);
    FUN_0003125e(iVar7,uVar2);
    FUN_0003125e(iVar7,6);
    FUN_0003125e(iVar7,3);
    FUN_0003125e(iVar7,iVar6);
    FUN_0003125e(iVar7,local_4d);
    FUN_0003125e(iVar7,uVar13);
    iVar6 = param_1[1];
    FUN_00031406(param_1,(undefined4 *)((int)param_1 + 0x11),auStack_4c,iVar7,
                 *(undefined4 *)(iVar6 + 0x174),*(undefined4 *)(iVar6 + 0x178),
                 *(undefined4 *)(iVar6 + 0x17c),0);
    FUN_00033dac(iVar7);
  }
  return;
}
