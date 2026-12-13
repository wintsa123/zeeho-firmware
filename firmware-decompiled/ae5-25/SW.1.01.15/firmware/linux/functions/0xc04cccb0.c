// 功能：功能未能确认；可见对 rb_insert_color、strcmp 的调用。
// 名称：kernfs_link_sibling
// 地址：0xc04cccb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_link_sibling(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *__s1;
  uint uVar4;
  uint uVar5;

  piVar1 = (int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
LAB_c04cccf8:
    *(int *)(param_1 + 0x10) = iVar3;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *piVar1 = param_1 + 0x10;
    rb_insert_color(param_1 + 0x10,*(int *)(param_1 + 8) + 0x2c);
    if ((*(ushort *)(param_1 + 0x44) & 0xf) == 1) {
      *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 1;
      return 0;
    }
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0x20);
  __s1 = *(char **)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x1c);
  do {
    if (uVar5 < *(uint *)(iVar3 + 0x10)) {
LAB_c04cccdc:
      iVar2 = *(int *)(iVar3 + 8);
      piVar1 = (int *)(iVar3 + 8);
    }
    else {
      if (uVar5 <= *(uint *)(iVar3 + 0x10)) {
        if (uVar4 < *(uint *)(iVar3 + 0xc)) goto LAB_c04cccdc;
        if (uVar4 <= *(uint *)(iVar3 + 0xc)) {
          iVar2 = strcmp(__s1,*(char **)(iVar3 + -4));
          if (iVar2 < 0) goto LAB_c04cccdc;
          if (iVar2 == 0) {
            return 0xffffffef;
          }
        }
      }
      iVar2 = *(int *)(iVar3 + 4);
      piVar1 = (int *)(iVar3 + 4);
    }
    if (iVar2 == 0) goto LAB_c04cccf8;
    iVar3 = iVar2;
  } while( true );
}
