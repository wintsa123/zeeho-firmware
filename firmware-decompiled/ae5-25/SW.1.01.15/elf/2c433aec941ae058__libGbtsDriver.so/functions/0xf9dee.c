// 功能：QCA6125 补丁 0x3476e，初始化 0x48 字节工作区，按 0x18 字节步长遍历输入记录，按结果更新累计量和记录数。
// 名称：FUN_000f9dee
// 地址：0xf9dee
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3476e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9dee(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_70 [24];
  undefined1 uStack_58;
  int iStack_48;
  undefined1 uStack_40;
  int iStack_30;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  uVar4 = 0;
  iStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  iStack_18 = param_4;
  func_0x00020c80(auStack_70,0x48);
  uVar5 = *(uint *)(param_2 + 4);
  iStack_28 = iStack_18 * 100;
  if (uVar5 != 0) {
    do {
      iVar2 = uVar4 * 0x18 + param_2;
      cVar1 = *(char *)(iVar2 + 0x18);
      if (cVar1 == '\0') {
        if (*(int *)(param_2 + 0xc) != 0) {
          uVar3 = func_0x00055404(*(int *)(iVar2 + 0x28) * *(int *)(param_2 + 8) * iStack_28,
                                  iStack_1c * *(int *)(param_2 + 0xc));
          iVar2 = func_0x00055404(uVar3,100);
          iStack_48 = iVar2 + iStack_48;
        }
      }
      else if (((cVar1 == '\x02') || (cVar1 == '\x03')) && (*(int *)(param_2 + 0xc) != 0)) {
        uVar3 = func_0x00055404(iStack_28 * *(int *)(iVar2 + 0x28) * *(int *)(param_2 + 8),
                                iStack_1c * *(int *)(param_2 + 0xc));
        iVar2 = func_0x00055404(uVar3,100);
        iStack_30 = iVar2 + iStack_30;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  uVar5 = *(uint *)(param_1 + 4);
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      iVar2 = uVar4 * 0x18 + param_1;
      cVar1 = *(char *)(iVar2 + 0x18);
      if (cVar1 == '\0') {
        if (*(int *)(param_1 + 0xc) != 0) {
          uVar3 = func_0x00055404(iStack_28 * *(int *)(iVar2 + 0x28) * *(int *)(param_1 + 8),
                                  iStack_1c * *(int *)(param_1 + 0xc));
          iVar2 = func_0x00055404(uVar3,100);
          iStack_48 = iVar2 + iStack_48;
        }
      }
      else if (((cVar1 == '\x02') || (cVar1 == '\x03')) && (*(int *)(param_1 + 0xc) != 0)) {
        uVar3 = func_0x00055404(iStack_28 * *(int *)(iVar2 + 0x28) * *(int *)(param_1 + 8),
                                iStack_1c * *(int *)(param_1 + 0xc));
        iVar2 = func_0x00055404(uVar3,100);
        iStack_30 = iVar2 + iStack_30;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  iVar2 = _DAT_00034a38;
  *(undefined4 *)(_DAT_00034a38 + 4) = 0;
  if (iStack_48 != 0) {
    *(undefined1 *)(iVar2 + 0x18) = uStack_58;
    *(int *)(iVar2 + 0x28) = iStack_48;
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + iStack_48;
    *(undefined4 *)(iVar2 + 4) = 1;
  }
  if (iStack_30 != 0) {
    *(undefined1 *)(_DAT_00034a3c + 0x10) = uStack_40;
    *(int *)(iVar2 + 0x40) = iStack_30;
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + iStack_30;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}
