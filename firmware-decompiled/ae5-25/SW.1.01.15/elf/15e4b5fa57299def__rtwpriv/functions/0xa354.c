// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、FUN_0000e658、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000a354
// 地址：0xa354
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a354(uint *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = *param_1;
  uVar6 = uVar5 & 0x2000;
  if ((uVar5 & 0xc000) == 0) {
    do {
      ExclusiveAccess(param_1);
      uVar5 = *param_1;
      bVar2 = false;
      if (uVar5 == uVar6) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = uVar6 | 1;
        }
      }
    } while (bVar2);
  }
  else {
    iVar3 = FUN_0000e658();
    uVar4 = *(uint *)(iVar3 + 8);
    if (uVar4 == uVar5 >> 0x10) {
      if ((uVar5 & 0xc000) == 0x8000) {
        return 0x23;
      }
      if ((uVar5 & 0x1ffc) == 0x1ffc) {
        return 0xb;
      }
      while( true ) {
        do {
          ExclusiveAccess(param_1);
          uVar6 = *param_1;
          bVar2 = false;
          if (uVar6 == uVar5) {
            bVar1 = (bool)hasExclusiveAccess(param_1);
            bVar2 = true;
            if (bVar1) {
              bVar2 = false;
              *param_1 = uVar5 + 4;
            }
          }
        } while (bVar2);
        if (uVar6 == uVar5) break;
        uVar5 = *param_1;
      }
      return 0;
    }
    uVar6 = uVar5 & 0xe000;
    do {
      ExclusiveAccess(param_1);
      uVar5 = *param_1;
      bVar2 = false;
      if (uVar5 == uVar6) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = uVar6 | uVar4 << 0x10 | 1;
        }
      }
    } while (bVar2);
  }
  if (uVar5 == uVar6) {
    DataMemoryBarrier(0x1b);
    return 0;
  }
  return 0x10;
}
