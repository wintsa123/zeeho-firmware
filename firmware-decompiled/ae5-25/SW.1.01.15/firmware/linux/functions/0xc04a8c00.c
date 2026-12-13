// 功能：功能未能确认；可见对 is_bad_inode 的调用。
// 名称：xattr_resolve_name
// 地址：0xc04a8c00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * xattr_resolve_name(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar4;
  char *pcVar3;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;

  if ((int)((uint)*(ushort *)(param_1 + 2) << 0x1c) < 0) {
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + 0x58);
    if ((puVar8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)*puVar8, puVar1 != (undefined4 *)0x0)) {
      do {
        puVar8 = puVar8 + 1;
        pcVar7 = (char *)puVar1[1];
        pcVar6 = pcVar7;
        if (pcVar7 == (char *)0x0) {
          pcVar6 = (char *)*puVar1;
        }
        cVar5 = *pcVar6;
        if (cVar5 == '\0') {
          pcVar3 = (char *)*param_2;
        }
        else {
          pcVar4 = (char *)*param_2;
          do {
            pcVar3 = pcVar4 + 1;
            if (*pcVar4 != cVar5) goto LAB_c04a8c36;
            pcVar6 = pcVar6 + 1;
            cVar5 = *pcVar6;
            pcVar4 = pcVar3;
          } while (cVar5 != '\0');
        }
        if (pcVar3 != (char *)0x0) {
          if ((pcVar7 == (char *)0x0) == (*pcVar3 == '\0')) {
            *param_2 = pcVar3;
            return puVar1;
          }
          if (*pcVar3 == '\0') {
            return (undefined4 *)&DAT_ffffffea;
          }
        }
LAB_c04a8c36:
        puVar1 = (undefined4 *)*puVar8;
      } while (puVar1 != (undefined4 *)0x0);
    }
  }
  else {
    iVar2 = is_bad_inode();
    if (iVar2 != 0) {
      return (undefined4 *)0xfffffffb;
    }
  }
  return (undefined4 *)0xffffffa1;
}
