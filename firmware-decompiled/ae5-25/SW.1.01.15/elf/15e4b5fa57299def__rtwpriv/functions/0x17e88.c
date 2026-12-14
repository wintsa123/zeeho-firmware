// 功能：实现 thunk_FUN_0000a2b6：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0000a0a2、FUN_0000e658，操作全局量 LAB_0000a318，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_0000a2b6
// 地址：0x17e88
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_0000a2b6(uint *param_1)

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
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar5 = *param_1;
      bVar2 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar2);
    *param_1 = uVar5 - 1;
    if (uVar5 != (uVar6 | 1)) {
      *param_1 = uVar6;
LAB_0000a318:
      FUN_0000a0a2(param_1,uVar6 != 0);
      return 0;
    }
  }
  else {
    iVar3 = FUN_0000e658();
    if (*(uint *)(iVar3 + 8) != uVar5 >> 0x10) {
      return 1;
    }
    if ((uVar5 & 0x1ffc) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar4 = *param_1;
        bVar2 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar2);
      *param_1 = uVar5 & 0xe000;
      if ((uVar4 & 3) == 2) goto LAB_0000a318;
    }
    else {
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
              *param_1 = uVar5 - 4;
            }
          }
        } while (bVar2);
        if (uVar6 == uVar5) break;
        uVar5 = *param_1;
      }
    }
  }
  return 0;
}
