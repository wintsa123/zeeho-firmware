// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011513a
// 地址：0x11513a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011513a(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar2 = (*(code *)0x120a40)();
  param_1 = param_1 * 0xe8;
  cVar1 = *(char *)(param_1 + _DAT_00000188 + 0x45);
  if ((param_2 - *(int *)(param_1 + _DAT_00000188 + 0x24) & 0xfffffffU) < 0x8000000) {
    do {
      uVar3 = *(int *)(param_1 + _DAT_00000188 + 0x24) + uVar2 * 2 & 0xfffffff;
      *(uint *)(param_1 + _DAT_00000188 + 0x24) = uVar3;
    } while ((param_2 - uVar3 & 0xfffffff) < 0x8000000);
  }
  iVar5 = param_1 + _DAT_00000188;
  if ((*(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0xc0) & 0xfffffffU) < 0x8000000) {
    (*(code *)0x746163)(0x27,iVar5 + 0x47,iVar5 + 0x49);
    *(undefined1 *)(param_1 + _DAT_00000188 + 0x46) =
         *(undefined1 *)(param_1 + _DAT_00000188 + 0x47);
  }
  if (cVar1 != '\x01') {
    uVar3 = (*(code *)0x180)(0x10798);
    uVar4 = uVar3 & 0xf;
    if (8 < uVar4) {
      uVar4 = uVar3 & 7;
    }
    uVar3 = *(int *)(param_1 + _DAT_00000188 + 0x24) + uVar4 * 4 & 0xfffffff;
    *(uint *)(param_1 + _DAT_00000188 + 0x24) = uVar3;
    if (((0x4ff < uVar2) && (_DAT_000009f0 != 0)) && (DAT_00000a1c == '\x01')) {
      iVar5 = (*(code *)0x180)(0x10798);
      uVar3 = (iVar5 + 0x40U & 0xff) + uVar3 & 0xffffffc;
    }
    *(uint *)(param_1 + _DAT_00000188 + 0x24) = uVar3;
  }
  return;
}
