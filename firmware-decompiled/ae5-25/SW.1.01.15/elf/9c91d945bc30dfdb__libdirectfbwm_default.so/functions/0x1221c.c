// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_warn，使用字符串 "get_keyboard_window"，并访问全局量 LAB_000122b2，根据条件分支处理。
// 名称：FUN_0001221c
// 地址：0x1221c
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

int FUN_0001221c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;

  iVar6 = *(int *)(param_1 + 0x228);
  if (iVar6 != 0) {
    do {
      if ((*(int *)(iVar6 + 0xc) == *(int *)(param_2 + 0x20)) &&
         (*(int *)(iVar6 + 0x10) == *(int *)(param_1 + 0x1ec))) {
        return *(int *)(iVar6 + 0x14);
      }
      iVar6 = *(int *)(iVar6 + 4);
    } while (iVar6 != 0);
  }
  iVar6 = *(int *)(param_2 + 0x18);
  if (iVar6 == -1) {
    iVar7 = *(int *)(param_1 + 0x218);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 0x21c);
    }
  }
  else {
    if (*(int *)(param_2 + 4) != 1) {
      iVar3 = 0;
      iVar7 = param_1;
      do {
        piVar1 = (int *)(iVar7 + 0x234);
        iVar7 = iVar7 + 0x10;
        if (iVar6 == *piVar1) {
          param_1 = param_1 + iVar3 * 0x10;
          *(undefined4 *)(param_1 + 0x234) = 0xffffffff;
          return *(int *)(param_1 + 0x238);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x10);
      return 0;
    }
    iVar3 = -1;
    iVar7 = 0;
    do {
      iVar2 = iVar7 + 0x23;
      iVar4 = *(int *)(param_1 + iVar2 * 0x10 + 4);
      if (iVar6 == iVar4) {
LAB_000122b2:
        return *(int *)(param_1 + iVar2 * 0x10 + 8);
      }
      iVar2 = iVar7;
      if (iVar3 == -1) {
        while (iVar7 = iVar2, iVar4 != -1) {
          iVar2 = iVar7 + 1;
          if (iVar2 == 0x10) goto LAB_000122e0;
          iVar4 = *(int *)(param_1 + 0x234 + iVar2 * 0x10);
          if (iVar4 == iVar6) {
            iVar2 = iVar7 + 0x24;
            goto LAB_000122b2;
          }
        }
        iVar3 = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x10);
LAB_000122e0:
    iVar2 = *(int *)(param_1 + 0x218);
    if ((iVar2 != 0) || (iVar2 = *(int *)(param_1 + 0x21c), iVar7 = 0, iVar2 != 0)) {
      if (*(int *)(iVar2 + 0xf4) != 1) {
        if (*(int *)(iVar2 + 0xf4) != 2) {
LAB_00012330:
          if (iVar3 != -1) {
            uVar5 = *(undefined4 *)(param_2 + 0x20);
            param_1 = param_1 + iVar3 * 0x10;
            uVar9 = *(undefined4 *)(param_2 + 0x1c);
            *(int *)(param_1 + 0x234) = iVar6;
            *(int *)(param_1 + 0x238) = iVar2;
            *(undefined4 *)(param_1 + 0x22c) = uVar5;
            *(undefined4 *)(param_1 + 0x230) = uVar9;
            return iVar2;
          }
          if ((*direct_config & 4) == 0) {
            direct_messages_warn
                      ("get_keyboard_window","default.c",0x1b7,
                       "maximum number of owned keys reached",param_4);
            return 0;
          }
          return 0;
        }
        uVar10 = 0;
        uVar11 = *(uint *)(iVar2 + 0xfc);
        while (uVar10 < uVar11) {
          while( true ) {
            uVar8 = uVar11 + uVar10 >> 1;
            iVar7 = *(int *)(*(int *)(iVar2 + 0xf8) + uVar8 * 4);
            if (*(int *)(param_2 + 0x20) - iVar7 < 0) break;
            if (*(int *)(param_2 + 0x20) == iVar7) goto LAB_00012330;
            uVar10 = uVar8 + 1;
            if (uVar11 <= uVar10) goto LAB_0001232a;
          }
          uVar11 = uVar8;
        }
      }
LAB_0001232a:
      iVar7 = *(int *)(param_1 + 0x224);
    }
  }
  return iVar7;
}
