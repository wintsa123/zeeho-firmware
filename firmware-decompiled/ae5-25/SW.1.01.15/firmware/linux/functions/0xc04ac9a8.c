// 功能：功能未能确认；可见对 send_sig 的调用。
// 名称：splice_to_pipe
// 地址：0xc04ac9a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int splice_to_pipe(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_28 [4];
  uint uStack_24;

  uVar5 = param_2[2];
  iVar6 = 0;
  if (uVar5 != 0) {
    if (*(uint *)(param_1 + 0x20) == 0) {
      iVar6 = -0x20;
      uStack_24 = *(uint *)(param_1 + 0x20);
      send_sig(0xd,*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc));
      uVar3 = uStack_24;
    }
    else {
      uVar3 = 0;
      iVar6 = 0;
      do {
        iVar8 = uVar3 * 0xc;
        if (*(uint *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x14)) break;
        iVar2 = uVar3 * 4;
        uVar3 = uVar3 + 1;
        iVar1 = (*(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x14) &
                *(uint *)(param_1 + 0x1c) - 1) * 0x18;
        iVar7 = *(int *)(param_1 + 0x44) + iVar1;
        *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar1) = *(undefined4 *)(*param_2 + iVar2);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_2[1] + iVar8);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(param_2[1] + iVar8 + 4);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(param_2[1] + iVar8 + 8);
        *(int *)(iVar7 + 0xc) = param_2[5];
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        iVar2 = param_2[2];
        iVar8 = *(int *)(iVar7 + 8);
        param_2[2] = iVar2 + -1;
        iVar6 = iVar6 + iVar8;
      } while (iVar2 + -1 != 0);
      if (iVar6 == 0) {
        iVar6 = -0xb;
      }
      if (uVar5 <= uVar3) {
        return iVar6;
      }
    }
    do {
      uVar4 = uVar3 + 1;
      (*(code *)param_2[6])(param_2,uVar3);
      uVar3 = uVar4;
    } while (uVar4 < uVar5);
  }
  return iVar6;
}
