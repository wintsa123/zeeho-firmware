// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22e72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e243ce
// 地址：0x2e243ce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e243ce(undefined4 param_1,uint param_2,ushort *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int local_20 [2];

  local_20[0] = 0;
  local_20[1] = 0;
  iVar3 = *param_3 - 1;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,local_20);
  }
  uVar2 = (undefined1)iVar3;
  if (local_20[0] == 2) {
    bVar1 = (byte)param_3[0x21];
    if (bVar1 < 0xc) {
      *(undefined1 *)((int)param_3 + bVar1 + 10) = uVar2;
      if (*(char *)((int)param_3 + 0x3f) == -1) {
        *(byte *)((int)param_3 + 0x3f) = bVar1;
      }
      if (iVar3 != -1) {
        if (*(int *)(param_3 + iVar3 * 0x58 + 0x74) == 0) {
          (param_3 + iVar3 * 0x58 + 0x74)[0] = 8000;
          (param_3 + iVar3 * 0x58 + 0x74)[1] = 0;
        }
        if (*(int *)(param_3 + iVar3 * 0x58 + 0x78) == 0) {
          (param_3 + iVar3 * 0x58 + 0x78)[0] = 1;
          (param_3 + iVar3 * 0x58 + 0x78)[1] = 0;
        }
      }
      *(char *)(param_3 + 0x21) = (char)param_3[0x21] + '\x01';
    }
  }
  else if (local_20[0] == 0x11) {
    bVar1 = *(byte *)((int)param_3 + 0x43);
    if (bVar1 < 0x14) {
      *(undefined1 *)((int)param_3 + bVar1 + 0x16) = uVar2;
      if ((char)param_3[0x20] == -1) {
        *(byte *)(param_3 + 0x20) = bVar1;
      }
      *(byte *)((int)param_3 + 0x43) = bVar1 + 1;
    }
  }
  else if (local_20[0] == 1) {
    bVar1 = *(byte *)((int)param_3 + 0x41);
    if (bVar1 < 8) {
      *(undefined1 *)((int)param_3 + bVar1 + 2) = uVar2;
      if ((char)param_3[0x1f] == -1) {
        *(byte *)(param_3 + 0x1f) = bVar1;
      }
      *(byte *)((int)param_3 + 0x41) = bVar1 + 1;
    }
  }
  if (iVar3 != -1) {
    *(int *)(param_3 + iVar3 * 0x58 + 0x4e) = local_20[0];
  }
  return;
}
