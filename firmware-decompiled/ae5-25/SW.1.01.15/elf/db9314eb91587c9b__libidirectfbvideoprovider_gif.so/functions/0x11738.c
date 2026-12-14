// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_error、FUN_000116a8，使用字符串 "IDirectFBVideoProvider_GIF: "ran off the end …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011738
// 地址：0x11738
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

uint FUN_00011738(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar7 = *(int *)(param_1 + 0x4d0);
  iVar8 = iVar7 + param_2;
  if (*(int *)(param_1 + 0x4d4) <= iVar8) {
    if (*(int *)(param_1 + 0x4d8) != 0) {
      if ((iVar7 < *(int *)(param_1 + 0x4d4)) || (*direct_config << 0x1c < 0)) {
        return 0xffffffff;
      }
      direct_messages_error("IDirectFBVideoProvider_GIF: \"ran off the end of my bits\"!\n");
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 0x4dc) + param_1;
    uVar1 = *(undefined1 *)(iVar7 + 0x3b6);
    *(undefined1 *)(param_1 + 0x3b8) = uVar1;
    uVar2 = *(undefined1 *)(iVar7 + 0x3b7);
    *(undefined1 *)(param_1 + 0x3b9) = uVar2;
    uVar3 = FUN_000116a8(*(undefined4 *)(param_1 + 4),param_1 + 0x3ba,uVar1,uVar2,param_4);
    iVar7 = (uVar3 & 0xff) + 2;
    *(int *)(param_1 + 0x4dc) = iVar7;
    if ((uVar3 & 0xff) == 0) {
      *(undefined4 *)(param_1 + 0x4d8) = 1;
    }
    iVar8 = *(int *)(param_1 + 0x4d4);
    *(int *)(param_1 + 0x4d4) = iVar7 * 8;
    iVar7 = (*(int *)(param_1 + 0x4d0) - iVar8) + 0x10;
    iVar8 = param_2 + iVar7;
  }
  uVar3 = 0;
  if (0 < (int)param_2) {
    uVar4 = 0;
    do {
      uVar6 = uVar4 + iVar7;
      uVar9 = uVar6 & 7;
      uVar5 = uVar6 + 7 & (int)uVar6 >> 0x20;
      if (uVar6 < 0xfffffff9) {
        uVar5 = uVar6;
      }
      if (-1 < (int)-uVar6) {
        uVar9 = -(-uVar6 & 7);
      }
      uVar6 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      uVar3 = uVar3 | ((int)(uint)*(byte *)(param_1 + ((int)uVar5 >> 3) + 0x3b8) >> (uVar9 & 0xff) &
                      1U) << uVar6;
    } while (param_2 != uVar4);
  }
  *(int *)(param_1 + 0x4d0) = iVar8;
  return uVar3;
}
