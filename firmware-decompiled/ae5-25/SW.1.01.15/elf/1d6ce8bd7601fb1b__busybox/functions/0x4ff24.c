// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fec8、FUN_000950ae、FUN_00094fe4、FUN_00095058、FUN_0004e264，操作全局量 DAT_000d9a80、LAB_0004ff82，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ff24
// 地址：0x4ff24
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004ff24(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar5 = param_3 & 0x7f;
  *(undefined4 *)(DAT_000d9a80 + 0x44) = 1;
  while (uVar1 = FUN_0004fec8(param_2), uVar1 != 0xffffffff) {
    if ((uVar1 == uVar5) || (param_3 >> 8 == uVar1)) {
      if (-1 < (char)param_3) {
        return uVar1;
      }
      uVar2 = FUN_000950ae(param_2);
      if (uVar2 == uVar5) {
        FUN_0004fec8(param_2);
        return uVar1;
      }
    }
    FUN_00094fe4(param_1,uVar1);
    if (uVar1 == 0x28) {
      iVar4 = 0x29;
LAB_0004ff82:
      iVar3 = FUN_0004ff24(param_1,param_2,iVar4);
LAB_0004ff8c:
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_0005002c;
    }
    if (uVar1 == 0x7b) {
      iVar4 = 0x7d;
      goto LAB_0004ff82;
    }
    if (uVar1 == 0x27) {
      while( true ) {
        iVar4 = FUN_0004fec8(param_2);
        if (iVar4 == -1) {
          uVar5 = 0x27;
          goto LAB_0004ffaa;
        }
        if (iVar4 == 0x27) break;
        FUN_00094fe4(param_1);
      }
      goto LAB_0005002c;
    }
    if (uVar1 == 0x22) {
      while( true ) {
        iVar4 = FUN_0004fec8(param_2);
        if (iVar4 == -1) {
          uVar5 = 0x22;
          goto LAB_0004ffaa;
        }
        if (iVar4 == 0x22) break;
        if (iVar4 == 0x5c) {
          FUN_00094fe4(param_1,0x5c);
          iVar4 = FUN_0004fec8(param_2);
        }
        FUN_00094fe4(param_1,iVar4);
        if (iVar4 == 0x60) {
          iVar4 = FUN_00095058(param_1,param_2,1);
          if (iVar4 == 0) {
            return 0;
          }
          FUN_00094fe4(param_1,0x60);
        }
      }
      goto LAB_0005002c;
    }
    if (uVar1 == 0x60) {
      iVar3 = FUN_00095058(param_1,param_2,0);
      iVar4 = 0x60;
      goto LAB_0004ff8c;
    }
    if (uVar1 == 0x5c) {
      iVar4 = FUN_0004fec8(param_2);
      if (iVar4 == -1) break;
LAB_0005002c:
      FUN_00094fe4(param_1,iVar4);
    }
  }
LAB_0004ffaa:
  FUN_0004e264(uVar5);
  return 0;
}
