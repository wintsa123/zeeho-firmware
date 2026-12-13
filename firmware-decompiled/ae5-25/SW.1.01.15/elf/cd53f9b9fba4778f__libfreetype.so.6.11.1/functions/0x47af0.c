// 功能：功能未能确认；可见将 99 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_00047af0
// 地址：0x47af0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00047af0(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x58);
  uVar2 = *(uint *)(param_1 + 0x28);
  iVar3 = uVar2 - *(int *)(iVar5 + 8);
  if (iVar3 < 0) {
    *(undefined4 *)(param_1 + 0x2c) = 99;
  }
  else {
    uVar4 = uVar2;
    if (iVar3 != 0) {
      *(int *)(iVar5 + 0x10) = iVar3 >> 2;
      if (param_2 != 0) {
        uVar4 = *(uint *)(iVar5 + 0xc);
        if ((int)(uVar4 << 0x1c) < 0) {
          uVar4 = uVar4 | 0x10;
        }
        else {
          uVar4 = uVar4 | 0x20;
        }
        *(uint *)(iVar5 + 0xc) = uVar4;
      }
      sVar1 = *(short *)(param_1 + 0x54);
      uVar4 = uVar2 + 0x20;
      *(uint *)(param_1 + 0x58) = uVar2;
      *(uint *)(param_1 + 0x28) = uVar4;
      *(uint *)(uVar2 + 8) = uVar4;
      *(undefined4 *)(uVar2 + 0x10) = 0;
      *(uint *)(iVar5 + 0x1c) = uVar2;
      *(short *)(param_1 + 0x54) = sVar1 + 1;
    }
    if (uVar4 < *(uint *)(param_1 + 0x24)) {
      *(undefined1 *)(param_1 + 0x57) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = 0x62;
    }
  }
  return;
}
