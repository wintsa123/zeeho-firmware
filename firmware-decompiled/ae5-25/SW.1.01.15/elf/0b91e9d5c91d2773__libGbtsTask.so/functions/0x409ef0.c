// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409ef0
// 地址：0x409ef0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00409ef0(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_1c;

  local_1c = 0;
  iVar6 = 0x7f7c0005;
  if (DAT_7f7c000f == '\0') {
    uVar2 = 0x548;
  }
  else {
    uVar2 = 0;
  }
  uVar1 = thunk_EXT_FUN_b403100a(uVar2,_DAT_7f300025);
  *(undefined1 *)(iVar6 + 8) = uVar1;
  uVar4 = 0;
  do {
    iVar5 = uVar4 * 0x14;
    iVar3 = *(int *)(iVar5 + 0x7f5c000d);
    if (iVar3 == 0) {
LAB_00409f34:
      iVar3 = (*_DAT_68090001)(uVar2);
      *(int *)(iVar5 + 0x7f5c000d) = iVar3;
      if (iVar3 == 0) {
        local_1c = 7;
        break;
      }
    }
    else if (_DAT_7f5c0031 < uVar2) {
      (*_DAT_18080001)();
      goto LAB_00409f34;
    }
    *(int *)(iVar5 + 0x7f5c0011) = iVar3;
    *(undefined1 *)(iVar5 + 0x7f5c0017) = 0;
    *(undefined1 *)(iVar5 + 0x7f5c0005) = 0;
    uVar4 = uVar4 + 1 & 0xff;
    *(undefined2 *)(iVar5 + 0x7f5c0015) = 0;
  } while (uVar4 < 2);
  _DAT_7f300001 = uVar2;
  _DAT_7f5c0031 = (ushort)_DAT_7f300001;
  DAT_7f7ce7db = 0;
  DAT_7f7ce7dc = 0;
  DAT_7f7ce7dd = 0;
  DAT_7f7ce7e1 = 0;
  DAT_7f7ce7e2 = 0;
  _DAT_7f300005 = (uint)_DAT_7f300021;
  _DAT_7f300009 = FUN_00408fec();
  _DAT_7f30000d = (uint)*(byte *)(iVar6 + 8);
  (*_DAT_18500000)(0x214,1,0,&DAT_7f300001,0x10,0x2bf0005,0);
  return local_1c;
}
