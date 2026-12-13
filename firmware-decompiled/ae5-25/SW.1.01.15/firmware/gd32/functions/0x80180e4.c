// 功能：功能未能确认；引用 0x20000bb0；检查 *(char *)(param_1 + 6) == '\x01'。
// 名称：FUN_080180e4
// 地址：0x80180e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080180e4(int param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1a [6];

  if ((*(char *)(param_1 + 6) != '\0') || ((uint)*(byte *)*param_3 == **(uint **)(param_1 + 0x1c)))
  {
    if ((*(char *)(param_2 + 8) != '\x01') && (1 < (byte)(*(char *)(param_2 + 8) - 4U))) {
      FUN_08014314(*(undefined2 *)
                    (*(int *)(_DAT_20000bb0 + 4) + (uint)(ushort)param_2[0x14] * 0x24 + 8),1);
    }
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0x13] = 0;
    *(undefined1 *)(param_2 + 0x12) = 0;
    param_2[0x14] = 0xffff;
    uVar1 = FUN_080179ac(param_1 + 6,2,param_3);
    param_2[10] = (short)uVar1;
    param_2[0x14] = param_4;
    if (*(char *)(param_1 + 6) == '\x01') {
      if (uVar1 < 8) {
        return;
      }
    }
    else if (uVar1 < 7) {
      return;
    }
    if (7 < *(ushort *)(param_3 + 1)) {
      param_2[1] = 1;
      *(undefined1 *)(param_2 + 8) = 2;
      *(undefined1 *)(param_2 + 0x12) = 1;
      *(uint *)(param_2 + 2) = (uint)*(ushort *)(param_1 + 10);
      if (*(char *)(param_1 + 6) == '\x01') {
        iVar2 = FUN_080179e8(param_1,param_2,*param_3 + 2,6,auStack_1a);
      }
      else {
        *(char *)(param_2 + 4) = (char)**(undefined4 **)(param_1 + 0x18);
        iVar2 = FUN_080179e8(param_1,param_2,*param_3 + 3,5,auStack_1a);
      }
      if (iVar2 == 0) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 3;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_08017b20(param_1,param_2,0);
      }
      else if (iVar2 == 2) {
        if (*(char *)(param_1 + 6) == '\x01') {
          uVar3 = 6;
          iVar2 = *param_3 + 2;
        }
        else {
          uVar3 = 5;
          iVar2 = *param_3 + 3;
        }
        FUN_08017a60(param_2,iVar2,uVar3);
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
        *(undefined1 *)(param_2 + 8) = 5;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_08017b20(param_1,param_2,2);
      }
      else if (iVar2 == 3) {
        FUN_08017b20(param_1,param_2,3);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = 0xffff;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
      else if (iVar2 == 1) {
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = 0xffff;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
    }
  }
  return;
}
