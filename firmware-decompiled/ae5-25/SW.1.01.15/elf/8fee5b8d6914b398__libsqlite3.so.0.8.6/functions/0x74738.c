// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_step、sqlite3_column_int64、sqlite3_reset、FUN_000573b4、FUN_000731c8，操作全局量 LAB_000747cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00074738
// 地址：0x74738
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00074738(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  int local_24 [2];

  if (*(ushort *)(param_1 + 4) < 2) {
    iVar3 = sqlite3_step(*(undefined4 *)(param_1 + 8));
    if (iVar3 == 100) {
      uVar6 = sqlite3_column_int64(*(undefined4 *)(param_1 + 8),0);
      *(undefined8 *)(param_1 + 0x20) = uVar6;
      return 0;
    }
    *(undefined1 *)(param_1 + 6) = 1;
    iVar3 = sqlite3_reset(*(undefined4 *)(param_1 + 8));
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  local_24[0] = 0;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 6) = 1;
  }
  else {
    do {
      if (*(char *)(param_1 + 7) == '\0') {
        sqlite3_reset(*(undefined4 *)(param_1 + 8));
      }
      if (local_24[0] == 0) {
        FUN_000573b4(param_1,iVar3,local_24);
      }
      cVar1 = *(char *)(iVar3 + 0x20);
      *(undefined1 *)(param_1 + 7) = 1;
      *(undefined4 *)(param_1 + 0x58) = 1;
      *(char *)(param_1 + 6) = cVar1;
      uVar4 = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(param_1 + 0x24) = uVar4;
    } while ((cVar1 == '\0') && (iVar2 = FUN_000731c8(param_1,local_24), iVar2 != 0));
    if (local_24[0] != 0) {
      return local_24[0];
    }
  }
  if (*(char *)(param_1 + 0x34) == '\0') {
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x54);
    bVar5 = *(uint *)(param_1 + 0x50) < *(uint *)(param_1 + 0x20);
    if ((int)((iVar2 - iVar3) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar5))) {
LAB_000747cc:
      *(undefined1 *)(param_1 + 6) = 1;
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x4c);
    bVar5 = *(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x48);
    if ((int)((iVar3 - iVar2) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar5))) goto LAB_000747cc;
  }
  return 0;
}
