// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02dbec62、FUN_ram_02d1bb26、FUN_ram_02e46b16、FUN_ram_02e6869e，使用字符串 "[PE][PE DVD] cur LBA > end LBA. It is abnorma…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbf416
// 地址：0x2dbf416
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dbf416(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  uint local_1c;

  *(undefined4 *)(param_1 + 0x3e4) = 0;
  local_20 = 0x10;
  local_1c = *(uint *)(param_1 + 0x3e0);
  if (*(int *)(*(int *)(param_1 + 0x48c) + 0x4a64) == -1) {
    if (*(uint *)(param_1 + 0x3f0) <= local_1c) {
      return *(char *)(param_1 + 0x4a8) == '\0';
    }
  }
  else {
    uVar1 = FUN_ram_02d1bb36();
    iVar2 = FUN_ram_02dbec62(param_1,&local_1c,&local_20);
    FUN_ram_02d1bb26(uVar1);
    if (iVar2 != -10) {
      if (local_1c == 0x3fffffff) {
        iVar3 = *(int *)(param_1 + 0x400);
        iVar2 = FUN_ram_02e46b16(*(int *)(param_1 + 0x48c) + 0x4a68);
        local_1c = iVar2 + iVar3 + 1;
        if (*(uint *)(param_1 + 0x3f0) <= local_1c) {
          return true;
        }
      }
      else if (*(uint *)(param_1 + 0x3f0) < local_1c) {
        FUN_ram_02e6869e("[PE][PE DVD] cur LBA > end LBA. It is abnormal.\n");
        return true;
      }
      if (*(uint *)(param_1 + 0x3e0) != local_1c) {
        iVar2 = FUN_ram_02dc1028(*(undefined4 *)(param_1 + 0x39c),local_1c,0);
        if (iVar2 < 0) {
          FUN_ram_02dbebc0(param_1);
          return false;
        }
        *(uint *)(param_1 + 0x3e0) = local_1c;
      }
      *(undefined4 *)(param_1 + 0x3e4) = local_20;
    }
  }
  return false;
}
