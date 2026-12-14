// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000cbcb4、DAT_000cbcd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097f1c
// 地址：0x97f1c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00097f1c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;

  if (param_1[1] != 0x18) {
    return false;
  }
  iVar1 = *param_1;
  iVar2 = param_1[2];
  local_10 = 0;
  if (iVar1 < 0xd) {
    return false;
  }
  local_c = 0;
  while( true ) {
    if ((6 < local_c) ||
       ((local_c == 6 &&
        (((*(char *)(local_10 + iVar2) == 'Z' || (*(char *)(local_10 + iVar2) == '+')) ||
         (*(char *)(local_10 + iVar2) == '-')))))) {
      if (*(char *)(local_10 + iVar2) == '.') {
        iVar3 = local_10 + 1;
        local_10 = iVar3;
        if (iVar1 < iVar3) {
          return false;
        }
        for (; ((0x2f < *(byte *)(local_10 + iVar2) && (*(byte *)(local_10 + iVar2) < 0x3a)) &&
               (local_10 <= iVar1)); local_10 = local_10 + 1) {
        }
        if (iVar3 == local_10) {
          return false;
        }
      }
      if (*(char *)(local_10 + iVar2) == 'Z') {
        local_10 = local_10 + 1;
      }
      else {
        if (((*(char *)(local_10 + iVar2) != '+') && (*(char *)(local_10 + iVar2) != '-')) ||
           (iVar1 <= local_10 + 4)) {
          return false;
        }
        local_10 = local_10 + 1;
        for (local_c = 7; local_c < 9; local_c = local_c + 1) {
          if (*(byte *)(local_10 + iVar2) < 0x30) {
            return false;
          }
          if (0x39 < *(byte *)(local_10 + iVar2)) {
            return false;
          }
          iVar3 = local_10 + 1;
          if (*(byte *)(iVar3 + iVar2) < 0x30) {
            return false;
          }
          if (0x39 < *(byte *)(iVar3 + iVar2)) {
            return false;
          }
          iVar3 = (*(byte *)(local_10 + iVar2) - 0x30) * 10 + (uint)*(byte *)(iVar3 + iVar2) + -0x30
          ;
          if (iVar3 < *(int *)(&DAT_000cbcb4 + local_c * 4)) {
            return false;
          }
          if (*(int *)(&DAT_000cbcd8 + local_c * 4) < iVar3) {
            return false;
          }
          local_10 = local_10 + 2;
        }
      }
      return local_10 == iVar1;
    }
    if (*(byte *)(local_10 + iVar2) < 0x30) {
      return false;
    }
    if (0x39 < *(byte *)(local_10 + iVar2)) {
      return false;
    }
    iVar3 = local_10 + 1;
    if (iVar1 < iVar3) {
      return false;
    }
    if (*(byte *)(iVar3 + iVar2) < 0x30) {
      return false;
    }
    if (0x39 < *(byte *)(iVar3 + iVar2)) {
      return false;
    }
    iVar3 = (*(byte *)(local_10 + iVar2) - 0x30) * 10 + (uint)*(byte *)(iVar3 + iVar2) + -0x30;
    local_10 = local_10 + 2;
    if (iVar1 < local_10) {
      return false;
    }
    if (iVar3 < *(int *)(&DAT_000cbcb4 + local_c * 4)) {
      return false;
    }
    if (*(int *)(&DAT_000cbcd8 + local_c * 4) < iVar3) break;
    local_c = local_c + 1;
  }
  return false;
}
