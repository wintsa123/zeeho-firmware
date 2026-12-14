// 功能：功能未能确认；按传输状态字段分派处理，部分路径转入 0x8014374，错误类型待核。
// 名称：FUN_080185b8
// 地址：0x80185b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080185b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  switch(*(undefined1 *)(param_2 + 0x10)) {
  case 6:
    if (*(uint *)(param_2 + 4) < *(uint *)*_DAT_20000bb0) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      iVar2 = *(uint *)(param_2 + 4) - *(uint *)*_DAT_20000bb0;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar2 != 0) {
        return;
      }
    }
    *(undefined1 *)(param_2 + 0x10) = 7;
    *(uint *)(param_2 + 4) = *(ushort *)(param_1 + 0xc) + 1;
  case 7:
    iVar2 = FUN_08017dda(param_1,param_2);
    if (iVar2 != 0) {
      if (iVar2 == 2) {
        if (*(uint *)(param_2 + 4) < *(uint *)*_DAT_20000bb0) {
          *(undefined4 *)(param_2 + 4) = 0;
        }
        else {
          iVar2 = *(uint *)(param_2 + 4) - *(uint *)*_DAT_20000bb0;
          *(int *)(param_2 + 4) = iVar2;
          if (iVar2 != 0) {
            return;
          }
        }
        *(undefined1 *)(param_2 + 0x10) = 1;
        *(undefined2 *)(param_2 + 0x28) = 0xffff;
        *(undefined1 *)(param_2 + 0x24) = 2;
        FUN_08014374(*(undefined2 *)(param_1 + 2));
      }
      else {
        *(undefined1 *)(param_2 + 0x10) = 1;
        *(undefined2 *)(param_2 + 0x28) = 0xffff;
        *(undefined1 *)(param_2 + 0x24) = 2;
        FUN_08014374(*(undefined2 *)(param_1 + 2));
      }
    }
    break;
  case 8:
    uVar1 = *(uint *)*_DAT_20000bb0;
    if (*(uint *)(param_2 + 4) < uVar1) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      iVar2 = *(uint *)(param_2 + 4) - uVar1;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar2 != 0) {
        return;
      }
    }
    *(undefined1 *)(param_2 + 0x10) = 1;
    *(undefined2 *)(param_2 + 0x28) = 0xffff;
    *(undefined1 *)(param_2 + 0x24) = 2;
    FUN_08014374(*(undefined2 *)(param_1 + 2),3,uVar1,2,param_4);
    break;
  case 9:
    if (*(uint *)(param_2 + 4) < *(uint *)*_DAT_20000bb0) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      iVar2 = *(uint *)(param_2 + 4) - *(uint *)*_DAT_20000bb0;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar2 != 0) {
        return;
      }
    }
    *(undefined1 *)(param_2 + 0x10) = 1;
    *(undefined2 *)(param_2 + 0x28) = 0xffff;
    *(undefined1 *)(param_2 + 0x24) = 2;
    FUN_08014374(*(undefined2 *)(param_1 + 2));
  }
  return;
}
