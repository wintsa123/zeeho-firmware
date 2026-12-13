// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_RemoveProcessDB
// 地址：0xc0574f54
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_RemoveProcessDB(int param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_24;

  uStack_24 = 0;
  if (param_4 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff);
    if (-1 < iVar3) {
      iVar3 = *(int *)(param_1 + 0x30);
      uVar4 = param_2 & 0xf;
      piVar1 = (undefined4 *)0x0;
      piVar2 = (int *)*(int *)(iVar3 + uVar4 * 4);
      do {
        if (piVar2 == (int *)0x0) {
          iVar6 = -0x11;
LAB_c0575084:
          gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0x40));
          return iVar6;
        }
        if (param_2 == piVar2[2]) {
          if (piVar1 != (undefined4 *)0x0) {
            *piVar1 = *piVar2;
            *piVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + uVar4 * 4);
            *(int **)(*(int *)(param_1 + 0x30) + uVar4 * 4) = piVar2;
            iVar3 = *(int *)(param_1 + 0x30);
          }
          iVar6 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0x40));
          if (-1 < iVar6) {
            iVar3 = gckKERNEL_DeleteRecord(param_1,piVar2,param_3 & 0xff,param_4,&uStack_24);
            if (iVar3 < 0) {
              return iVar3;
            }
            gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),piVar2[0xe4],0xffffffff);
            switch(param_3 & 0xff) {
            case 1:
              uVar4 = piVar2[4];
              uVar5 = (param_3 & 0xffff) >> 8;
              piVar2[4] = uVar4 - uStack_24;
              piVar2[5] = piVar2[5] - (uint)(uVar4 < uStack_24);
              piVar2[0xb] = piVar2[0xb] + 1;
              uVar4 = piVar2[uVar5 * 8 + 0x34];
              uVar7 = (param_3 & 0xffffff) >> 0x10;
              piVar2[uVar5 * 8 + 0x34] = uVar4 - uStack_24;
              piVar2[uVar5 * 8 + 0x35] = piVar2[uVar5 * 8 + 0x35] - (uint)(uVar4 < uStack_24);
              piVar2[uVar5 * 8 + 0x3b] = piVar2[uVar5 * 8 + 0x3b] + 1;
              uVar4 = piVar2[uVar7 * 8 + 0x94];
              piVar2[uVar7 * 8 + 0x94] = uVar4 - uStack_24;
              piVar2[uVar7 * 8 + 0x95] = piVar2[uVar7 * 8 + 0x95] - (uint)(uVar4 < uStack_24);
              piVar2[uVar7 * 8 + 0x9b] = piVar2[uVar7 * 8 + 0x9b] + 1;
              break;
            case 2:
              uVar4 = piVar2[0x2c];
              piVar2[0x2c] = uVar4 - uStack_24;
              piVar2[0x2d] = piVar2[0x2d] - (uint)(uVar4 < uStack_24);
              piVar2[0x33] = piVar2[0x33] + 1;
              break;
            case 3:
              uVar4 = piVar2[0xc];
              piVar2[0xc] = uVar4 - uStack_24;
              piVar2[0xd] = piVar2[0xd] - (uint)(uVar4 < uStack_24);
              piVar2[0x13] = piVar2[0x13] + 1;
              break;
            case 4:
              uVar4 = piVar2[0x14];
              piVar2[0x14] = uVar4 - uStack_24;
              piVar2[0x15] = piVar2[0x15] - (uint)(uVar4 < uStack_24);
              piVar2[0x1b] = piVar2[0x1b] + 1;
              break;
            case 9:
              uVar4 = piVar2[0x24];
              piVar2[0x24] = uVar4 - uStack_24;
              piVar2[0x25] = piVar2[0x25] - (uint)(uVar4 < uStack_24);
              piVar2[0x2b] = piVar2[0x2b] + 1;
              break;
            case 10:
              uVar4 = piVar2[0x1c];
              piVar2[0x1c] = uVar4 - uStack_24;
              piVar2[0x1d] = piVar2[0x1d] - (uint)(uVar4 < uStack_24);
              piVar2[0x23] = piVar2[0x23] + 1;
            }
            gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),piVar2[0xe4]);
            return 0;
          }
          iVar3 = *(int *)(param_1 + 0x30);
          goto LAB_c0575084;
        }
        piVar1 = piVar2;
        piVar2 = (int *)*piVar2;
      } while( true );
    }
  }
  return iVar3;
}
