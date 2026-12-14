// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f5c0、FUN_0008b934、FUN_00097610、FUN_0008eacc，操作全局量 LAB_00095bb0、LAB_00095bb6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095b42
// 地址：0x95b42
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095b42(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;

  uVar10 = 0;
  iVar7 = 0;
  do {
    uVar3 = 0;
    uVar9 = 0;
    uVar4 = 0;
    uVar5 = 0;
    while (uVar4 < param_2) {
      uVar2 = (uint)*(byte *)(param_1 + uVar4);
      if ((uVar2 & 0xc0) == 0xc0) {
        if (param_2 < uVar4 + 2) {
          return 0;
        }
        if (uVar5 == 0) {
          uVar5 = uVar4 + 2;
        }
        uVar9 = uVar9 + 1;
        uVar6 = (uint)*(byte *)(param_1 + uVar4 + 1) | (uVar2 & 0x3f) << 8;
        uVar8 = uVar5;
LAB_00095bb0:
        uVar5 = uVar6;
        if (6 < uVar9) {
          return 0;
        }
LAB_00095bb6:
        if (0x1806 < uVar3) {
          return 0;
        }
      }
      else {
        uVar8 = uVar5;
        if (uVar2 != 0) {
          uVar6 = uVar4 + 1 + uVar2;
          if (param_2 < uVar6) {
            return 0;
          }
          if (iVar7 != 0) {
            puVar1 = (undefined1 *)FUN_0008f5c0(iVar7 + uVar3,param_1 + uVar4 + 1);
            *puVar1 = 0x2e;
          }
          uVar3 = uVar3 + 1 + uVar2;
          goto LAB_00095bb0;
        }
        if (uVar5 == 0) {
          uVar6 = uVar4 + 1;
          if (iVar7 != 0) {
            uVar5 = uVar6;
            if (uVar3 == 0) {
              if (6 < uVar9) {
                return 0;
              }
              uVar8 = uVar3;
              goto LAB_00095bc2;
            }
LAB_00095bf4:
            uVar8 = 0;
            *(undefined1 *)(iVar7 + uVar3 + -1) = 0x20;
            uVar6 = uVar5;
          }
          goto LAB_00095bb0;
        }
        if (iVar7 == 0) {
          uVar8 = 0;
          uVar9 = 0;
          goto LAB_00095bb6;
        }
        if (uVar3 != 0) {
          uVar9 = 0;
          goto LAB_00095bf4;
        }
        uVar9 = 0;
        uVar8 = uVar3;
      }
LAB_00095bc2:
      uVar4 = uVar5;
      uVar5 = uVar8;
    }
    if (uVar3 == 0) {
      return 0;
    }
    if (iVar7 != 0) {
      *(undefined1 *)(uVar3 + iVar7 + -1) = 0;
      return uVar10;
    }
    iVar7 = FUN_0008b934(param_3);
    uVar10 = FUN_00097610(iVar7 + uVar3);
    iVar7 = FUN_0008eacc(uVar10,param_3);
  } while( true );
}
