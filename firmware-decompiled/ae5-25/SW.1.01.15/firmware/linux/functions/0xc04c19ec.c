// 功能：功能未能确认；根据 *(undefined2 *)(iVar5 + -8) 分派处理分支。
// 名称：posix_acl_valid
// 地址：0xc04c19ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_acl_valid(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = param_2 + 0x10U + *(int *)(param_2 + 0xc) * 8;
  if (uVar6 <= param_2 + 0x10U) {
    return 0xffffffea;
  }
  iVar5 = param_2 + 0x18;
  iVar3 = 1;
  bVar2 = 0;
  do {
    if ((*(ushort *)(iVar5 + -6) & 0xfff8) != 0) {
      return 0xffffffea;
    }
    switch(*(undefined2 *)(iVar5 + -8)) {
    case 1:
      if (iVar3 != 1) {
        return 0xffffffea;
      }
      iVar3 = 2;
      break;
    case 2:
      if (iVar3 != 2) {
        return 0xffffffea;
      }
      goto LAB_c04c1a8a;
    default:
      goto LAB_c04c1a50;
    case 4:
      if (iVar3 != 2) {
        return 0xffffffea;
      }
      iVar3 = 8;
      break;
    case 8:
      if (iVar3 != 8) {
        return 0xffffffea;
      }
LAB_c04c1a8a:
      if (*(int *)(iVar5 + -4) == -1) {
LAB_c04c1a50:
        return 0xffffffea;
      }
      bVar2 = 1;
      break;
    case 0x10:
      if (iVar3 != 8) {
        return 0xffffffea;
      }
      iVar3 = 0x20;
      break;
    case 0x20:
      if (iVar3 == 0x20) {
        iVar3 = 0;
      }
      else {
        bVar1 = (bool)(bVar2 ^ 1);
        if (iVar3 != 8) {
          bVar1 = false;
        }
        if (!bVar1) {
          return 0xffffffea;
        }
        bVar2 = 0;
        iVar3 = 0;
      }
    }
    iVar5 = iVar5 + 8;
    if (iVar5 == ((uVar6 - param_2) - 0x11 & 0xfffffff8) + param_2 + 0x20) {
      uVar4 = 0;
      if (iVar3 != 0) {
        uVar4 = 0xffffffea;
      }
      return uVar4;
    }
  } while( true );
}
