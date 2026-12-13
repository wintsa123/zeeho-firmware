// 功能：功能未能确认；根据 *(undefined2 *)(iVar3 + -8) 分派处理分支。
// 名称：posix_acl_equiv_mode
// 地址：0xc04c1ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_acl_equiv_mode(int param_1,ushort *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;

  if (param_1 == 0) {
    return 0;
  }
  uVar2 = param_1 + 0x10U + *(int *)(param_1 + 0xc) * 8;
  if (param_1 + 0x10U < uVar2) {
    iVar3 = param_1 + 0x18;
    uVar1 = 0;
    uVar4 = 0;
    do {
      switch(*(undefined2 *)(iVar3 + -8)) {
      case 1:
        uVar4 = uVar4 | (*(ushort *)(iVar3 + -6) & 7) << 6;
        break;
      case 2:
      case 8:
        uVar1 = 1;
        break;
      default:
        return 0xffffffea;
      case 4:
        uVar4 = uVar4 | (*(ushort *)(iVar3 + -6) & 7) << 3;
        break;
      case 0x10:
        uVar1 = 1;
        uVar4 = (*(ushort *)(iVar3 + -6) & 7) << 3 | uVar4 & 0xffc7;
        break;
      case 0x20:
        uVar4 = uVar4 | *(ushort *)(iVar3 + -6) & 7;
      }
      iVar3 = iVar3 + 8;
    } while (iVar3 != ((uVar2 - param_1) - 0x11 & 0xfffffff8) + param_1 + 0x20);
  }
  else {
    uVar1 = 0;
    uVar4 = 0;
  }
  if (param_2 == (ushort *)0x0) {
    return uVar1;
  }
  *param_2 = uVar4 | *param_2 & 0xfe00;
  return uVar1;
}
