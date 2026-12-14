// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00270888、FUN_0027008c、FUN_0026fd14、L2CA_FreeConfigPtrs、__stack_chk_fail，操作全局量 LAB_00270a10、LAB_002709fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00270920
// 地址：0x270920
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00270920(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 auStack_6c [16];
  int local_5c;
  byte *local_58;
  undefined1 auStack_48 [20];
  sbyte *local_34;
  int local_24;

  local_24 = __stack_chk_guard;
  if (((int)((uint)*(ushort *)(param_1 + 4) << 0x1b) < 0) && (*(short *)(param_1 + 0x3a) != 0)) {
    if (((int)((uint)*(ushort *)(param_1 + 4) << 0x1f) < 0) &&
       (-1 < (int)((uint)*(ushort *)(param_1 + 0x1c) << 0x18))) {
LAB_00270a10:
      FUN_00270888(param_1,0x80a);
      uVar2 = 0;
      goto LAB_002709fa;
    }
    uVar4 = 0x1c;
    uVar5 = 1;
    do {
      FUN_0027008c(param_1,uVar5,1,auStack_6c,auStack_48);
      iVar1 = FUN_0026fd14(auStack_48,8);
      if (iVar1 == 0) {
        uVar4 = uVar4 & 0xffe7;
        iVar1 = FUN_0026fd14(auStack_48,4);
        if (iVar1 == 0) goto LAB_002709e6;
LAB_00270998:
        if (*(char *)(local_5c + 1) == '\x01') goto LAB_002709e6;
      }
      else {
        uVar3 = (uint)*local_58 | 1 << *local_34 & 0xffU;
        *local_58 = (byte)uVar3;
        if ((int)(uVar3 << 0x1f) < 0) {
          uVar4 = uVar4 & 0xffe7;
        }
        if (-1 < (int)(uVar3 << 0x1c)) {
          uVar4 = uVar4 & 0xfff7;
        }
        if (-1 < (int)(uVar3 << 0x1b)) {
          uVar4 = uVar4 & 0xffef;
        }
        iVar1 = FUN_0026fd14(auStack_48,4);
        if (iVar1 != 0) goto LAB_00270998;
LAB_002709e6:
        uVar4 = uVar4 & 0xfffb;
      }
      uVar5 = uVar5 + 1;
      L2CA_FreeConfigPtrs(auStack_6c);
      L2CA_FreeConfigPtrs(auStack_48);
      if (*(ushort *)(param_1 + 0x3a) < uVar5) {
        if ((uVar4 & ~*(ushort *)(param_1 + 0x1c)) != 0) goto LAB_00270a10;
        break;
      }
    } while (uVar4 != 0);
  }
  uVar2 = 1;
LAB_002709fa:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
