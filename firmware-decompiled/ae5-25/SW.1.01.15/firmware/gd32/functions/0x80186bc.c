// 功能：推进接收侧的分段计时，状态 4 转交 0x8018548。正常完成时通知结果 0，失败或超时路径按分支传递其他结果。
// 名称：FUN_080186bc
// 地址：0x80186bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080186bc(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined1 auStack_12 [6];

  cVar1 = *(char *)(param_2 + 0x10);
  if (cVar1 == '\x04') {
    FUN_08018548();
  }
  else if (cVar1 == '\x05') {
    if (*(uint *)(param_2 + 4) < *(uint *)*_DAT_20000bb0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(uint *)(param_2 + 4) - *(uint *)*_DAT_20000bb0;
    }
    *(int *)(param_2 + 4) = iVar3;
    iVar3 = FUN_080179e8(param_1,param_2,param_2 + 0x1a,*(undefined2 *)(param_2 + 0x22),auStack_12);
    sVar2 = *(short *)(param_2 + 0x16);
    if (iVar3 == 0) {
      if (*(short *)(param_2 + 0x14) == sVar2) {
        *(undefined1 *)(param_2 + 0x10) = 1;
        *(undefined2 *)(param_2 + 0x28) = 0xffff;
        *(undefined1 *)(param_2 + 0x24) = 0;
        FUN_08014314(*(undefined2 *)(param_1 + 4),0);
      }
      else {
        FUN_08017b20(param_1,param_2,0);
        *(uint *)(param_2 + 4) = (uint)*(ushort *)(param_1 + 0xc);
        *(undefined1 *)(param_2 + 0x10) = 3;
      }
    }
    else if (iVar3 == 2) {
      if (*(int *)(param_2 + 4) == 0) {
        if (*(ushort *)(param_2 + 0x26) < (ushort)*(byte *)(param_1 + 0x14)) {
          FUN_08017b20(param_1,param_2,2);
          *(uint *)(param_2 + 4) = (uint)*(ushort *)(param_1 + 10);
        }
        else {
          *(undefined1 *)(param_2 + 0x10) = 1;
          *(undefined2 *)(param_2 + 0x28) = 0xffff;
          *(undefined1 *)(param_2 + 0x24) = 0;
          *(undefined2 *)(param_2 + 0x26) = 0;
          if (sVar2 != 0) {
            FUN_08014314(*(undefined2 *)(param_1 + 4),1);
          }
        }
      }
      else if ((ushort)*(byte *)(param_1 + 0x14) <= *(ushort *)(param_2 + 0x26)) {
        *(undefined1 *)(param_2 + 0x10) = 1;
        *(undefined2 *)(param_2 + 0x28) = 0xffff;
        *(undefined1 *)(param_2 + 0x24) = 0;
        *(undefined2 *)(param_2 + 0x26) = 0;
        if (sVar2 != 0) {
          FUN_08014314(*(undefined2 *)(param_1 + 4),1);
        }
      }
    }
    else if (iVar3 == 1) {
      *(undefined1 *)(param_2 + 0x10) = 1;
      *(undefined2 *)(param_2 + 0x28) = 0xffff;
      *(undefined1 *)(param_2 + 0x24) = 0;
      *(undefined2 *)(param_2 + 0x26) = 0;
      if (sVar2 != 0) {
        FUN_08014314(*(undefined2 *)(param_1 + 4),1);
      }
    }
  }
  else if (cVar1 == '\x03') {
    if (*(uint *)(param_2 + 4) < *(uint *)*_DAT_20000bb0) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      iVar3 = *(uint *)(param_2 + 4) - *(uint *)*_DAT_20000bb0;
      *(int *)(param_2 + 4) = iVar3;
      if (iVar3 != 0) {
        return;
      }
    }
    FUN_08014314(*(undefined2 *)(param_1 + 4),4);
    *(undefined1 *)(param_2 + 0x10) = 1;
    *(undefined2 *)(param_2 + 0x28) = 0xffff;
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  return;
}
