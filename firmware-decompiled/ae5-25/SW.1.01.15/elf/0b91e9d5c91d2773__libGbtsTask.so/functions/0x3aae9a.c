// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003aae9a
// 地址：0x3aae9a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003aaf48) */
/* WARNING: Removing unreachable block (ram,0x003aaf88) */
/* WARNING: Removing unreachable block (ram,0x003aaf8e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003aae9a(int param_1,undefined4 param_2,undefined *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 in_cr14;

  *(undefined1 *)(param_1 + 0x45) = 0;
  piVar1 = (int *)&DAT_842006d1;
  puVar5 = param_3;
  iVar4 = 0;
  do {
    iVar3 = iVar4;
    if ((*piVar1 == 0) && (DAT_36f79c50 != '\0')) {
      uVar2 = 0;
      if (((_DAT_3ce6d2fa & 0xff) != 0) &&
         ((uVar2 = (uint)*(byte *)(param_1 + 0x3d), uVar2 < 6 &&
          (uVar2 = _DAT_3ce6d2fa << 0x1c, -1 < (int)uVar2)))) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0032800c();
      }
      *(short *)(uVar2 + 0x20) = (short)uVar2;
      iVar3 = (int)param_3 * 2;
      iVar4 = iVar4 * 2;
      param_1 = param_1 + 0xd5;
      *(short *)(iVar4 + 2) = (short)iVar4;
      *(int *)((param_4 >> 8) + 8) = iVar4;
      *(int *)(iVar3 + 0x10) = iVar4 + -0x70;
      puVar5 = &DAT_003ab28c;
    }
    *(int *)(puVar5 + 0xc) = (int)puVar5 << 0xb;
    param_4 = iVar3 << 1;
    coprocessor_loadlong(7,in_cr14,1);
    if (iVar3 * 0x1000 != 0) {
      if (iVar3 * 0x1000 == 2) {
        FUN_0033a972(2);
        uRam003186a8 = 0x47525f03;
        if (DAT_00000059 != '\0') {
          uRam003186a8 = 0x47525f83;
        }
      }
      return;
    }
    piVar1 = (int *)&DAT_0000001d;
    iVar4 = iVar3;
  } while( true );
}
