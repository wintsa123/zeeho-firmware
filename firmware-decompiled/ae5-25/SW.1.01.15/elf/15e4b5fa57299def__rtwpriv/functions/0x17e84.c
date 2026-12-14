// 功能：实现 thunk_FUN_0000a172：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、FUN_00009ee0、DataMemoryBarrier、FUN_0000e658，操作全局量 LAB_0000a2a8、LAB_0000a2b2，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_0000a172
// 地址：0x17e84
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_0000a172(uint *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar6 = *param_1;
  uVar7 = uVar6 & 0x2000;
  if ((uVar6 & 0xc000) == 0) {
    do {
      ExclusiveAccess(param_1);
      uVar6 = *param_1;
      bVar2 = false;
      if (uVar6 == uVar7) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = uVar7 | 1;
        }
      }
    } while (bVar2);
    if (uVar6 != uVar7) {
      while( true ) {
        do {
          ExclusiveAccess(param_1);
          uVar6 = *param_1;
          bVar2 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar2);
        *param_1 = uVar7 | 2;
        if (uVar6 == uVar7) break;
        FUN_00009ee0(param_1,uVar7 != 0,uVar7 | 2);
      }
    }
LAB_0000a2a8:
    DataMemoryBarrier(0x1b);
    return 0;
  }
  iVar3 = FUN_0000e658();
  if (*(uint *)(iVar3 + 8) == uVar6 >> 0x10) {
    if ((uVar6 & 0xc000) == 0x8000) {
      return 0x23;
    }
    if ((uVar6 & 0x1ffc) == 0x1ffc) {
      return 0xb;
    }
    while( true ) {
      do {
        ExclusiveAccess(param_1);
        uVar7 = *param_1;
        bVar2 = false;
        if (uVar7 == uVar6) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          bVar2 = true;
          if (bVar1) {
            bVar2 = false;
            *param_1 = uVar6 + 4;
          }
        }
      } while (bVar2);
      if (uVar7 == uVar6) break;
      uVar6 = *param_1;
    }
    return 0;
  }
  uVar8 = uVar6 & 0xe000;
  uVar4 = *(uint *)(iVar3 + 8) << 0x10;
  if (uVar6 == uVar8) {
    do {
      ExclusiveAccess(param_1);
      uVar5 = *param_1;
      bVar2 = false;
      if (uVar5 == uVar6) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = uVar6 | 1 | uVar4;
        }
      }
    } while (bVar2);
    if (uVar5 == uVar6) goto LAB_0000a2a8;
    uVar6 = *param_1;
  }
  do {
    if (uVar6 == uVar8) {
      do {
        ExclusiveAccess(param_1);
        uVar6 = *param_1;
        bVar2 = false;
        if (uVar6 == uVar8) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          bVar2 = true;
          if (bVar1) {
            bVar2 = false;
            *param_1 = uVar4 | 2 | uVar8;
          }
        }
      } while (bVar2);
      if (uVar6 == uVar8) goto LAB_0000a2a8;
    }
    else {
      uVar5 = uVar6;
      if ((uVar6 & 3) == 1) {
        uVar5 = uVar6 ^ 3;
        do {
          ExclusiveAccess(param_1);
          uVar9 = *param_1;
          bVar2 = false;
          if (uVar9 == uVar6) {
            bVar1 = (bool)hasExclusiveAccess(param_1);
            bVar2 = true;
            if (bVar1) {
              bVar2 = false;
              *param_1 = uVar5;
            }
          }
        } while (bVar2);
        if (uVar9 != uVar6) goto LAB_0000a2b2;
      }
      FUN_00009ee0(param_1,uVar7 != 0,uVar5,0);
    }
LAB_0000a2b2:
    uVar6 = *param_1;
  } while( true );
}
