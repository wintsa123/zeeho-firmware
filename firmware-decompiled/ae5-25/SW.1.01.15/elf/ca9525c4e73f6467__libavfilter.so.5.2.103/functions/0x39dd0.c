// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_strerror、av_log、FUN_0003ff4c、FUN_000402b8、FUN_0003fff4，使用字符串 "Query format failed for \'%s\': %s "，并访问全局量 LAB_00039e1c，根据条件分支处理。
// 名称：FUN_00039dd0
// 地址：0x39dd0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00039dd0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (iVar3 = **(int **)(param_1 + 0x10), iVar3 == 0))
  {
    iVar3 = 0;
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      iVar1 = **(int **)(param_1 + 0x20);
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 0x10);
      }
    }
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x10);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1);
  if (iVar1 < 0) {
    if (iVar1 != -0xb) {
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar5 = *(undefined4 *)(param_1 + 8);
      local_60 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      uStack_4c = uStack_5c;
      uStack_44 = uStack_5c;
      uStack_3c = uStack_5c;
      uStack_34 = uStack_5c;
      uStack_2c = uStack_5c;
      uStack_24 = uStack_5c;
      av_strerror(iVar1,&local_60,0x40);
      av_log(param_1,0x10,"Query format failed for \'%s\': %s\n",uVar5,&local_60);
      return iVar1;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 != 0) {
      uVar4 = 0;
LAB_00039e1c:
      do {
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + uVar4 * 4) + 0x54);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 4) == 0) {
            if ((*(char *)(iVar1 + 9) != '\0') && (*(char *)(iVar1 + 8) == '\0')) {
              av_log(param_1,0x18,"All counts without all layouts\n");
              uVar2 = *(uint *)(param_1 + 0x18);
            }
            uVar4 = uVar4 + 1;
            *(undefined1 *)(iVar1 + 8) = 1;
            if (uVar2 <= uVar4) break;
            goto LAB_00039e1c;
          }
          if (*(short *)(iVar1 + 8) != 0) {
            av_log(param_1,0x18,"All layouts set on non-empty list\n");
            uVar2 = *(uint *)(param_1 + 0x18);
          }
          *(undefined2 *)(iVar1 + 8) = 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 != 0) {
      uVar4 = 0;
LAB_00039e6a:
      do {
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + uVar4 * 4) + 0x50);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 4) == 0) {
            if ((*(char *)(iVar1 + 9) != '\0') && (*(char *)(iVar1 + 8) == '\0')) {
              av_log(param_1,0x18,"All counts without all layouts\n");
              uVar2 = *(uint *)(param_1 + 0x28);
            }
            uVar4 = uVar4 + 1;
            *(undefined1 *)(iVar1 + 8) = 1;
            if (uVar2 <= uVar4) break;
            goto LAB_00039e6a;
          }
          if (*(short *)(iVar1 + 8) != 0) {
            av_log(param_1,0x18,"All layouts set on non-empty list\n");
            uVar2 = *(uint *)(param_1 + 0x28);
          }
          *(undefined2 *)(iVar1 + 8) = 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    iVar1 = FUN_0003ff4c(iVar3);
    if (iVar1 != 0) {
      FUN_000402b8(param_1,iVar1);
      if (iVar3 != 1) {
        return 0;
      }
      iVar3 = FUN_0003fff4();
      if (iVar3 != 0) {
        FUN_00040220(param_1,iVar3);
        iVar3 = FUN_0003fffc();
        if (iVar3 != 0) {
          FUN_00040188(param_1,iVar3);
          return 0;
        }
      }
    }
    iVar1 = -0xc;
  }
  return iVar1;
}
