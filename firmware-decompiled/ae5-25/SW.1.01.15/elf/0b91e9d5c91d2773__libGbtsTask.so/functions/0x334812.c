// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00334812
// 地址：0x334812
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00334812(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  FUN_003281cc(0x2cb482b);
  FUN_003281cc(0x2c94833);
  iVar1 = FUN_00327bc8(0x2c9483d,0);
  if (iVar1 != 0) {
    iVar1 = FUN_00327674(0x697484b,0x42);
    if (iVar1 == -1) {
      iVar2 = FUN_00327b48();
      if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_1903482e,0x164f486b,0x2ab4867);
      }
    }
    else {
      iVar2 = FUN_00327b48();
      if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_1903482e,0x58b4887,0x2b34883);
      }
    }
    local_1c[0] = FUN_003279a0();
    iVar2 = FUN_00327b9c(iVar1,local_1c,4);
    if ((iVar2 != 4) && (iVar3 = FUN_00327b44(), 0 < iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_092f4833,0x29d48c1,4,iVar2,0x29d48b7);
    }
    FUN_00327f38(iVar1);
    FUN_00327af0(10);
  }
  iVar1 = FUN_00327674(0x15df48d7,0);
  if (iVar1 == -1) {
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_1903482e,0x15b748f7,0x29748f3);
    }
  }
  else {
    iVar2 = FUN_00327b90(iVar1,local_1c,4);
    if (iVar2 == 4) {
      *param_1 = 0;
      param_1[1] = (char)local_1c[0];
      param_1[4] = (char)((uint)local_1c[0] >> 8);
      param_1[3] = (char)((uint)local_1c[0] >> 0x10);
      param_1[2] = (char)((uint)local_1c[0] >> 0x18);
      param_1[5] = 0;
      param_1[6] = 0xd;
      param_1[7] = 0;
      FUN_00327f38(iVar1);
    }
    else {
      iVar2 = FUN_00327b48();
      if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_1903482e,0xb5a3491f,0x28f491b);
      }
      FUN_00327f38(iVar1);
    }
  }
  return;
}
