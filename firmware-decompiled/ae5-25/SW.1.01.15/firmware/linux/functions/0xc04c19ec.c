// 功能：校验 POSIX ACL 条目合法性：计算末尾 acl+0x10+a_count*8，检查长度溢出；逐条检查 8 字节条目 e_perm 高位（&0xfff8）须为 0；按状态机校验 e_tag 顺序：USER_OBJ(1)→NAMED_USER(2，id 非 -1)→GROUP_OBJ(4)→NAMED_GROUP(8，id 非 -1)→MASK(0x10)→OTHER(0x20)，只有含 GROUP_OBJ 才允许 MASK，NAMED_* 与 MASK 需按序，USER_OBJ/GROUP_OBJ 之外不能重复；遍历结束时状态须回到 0（已见 OTHER）否则返回 -EINVAL(0xffffffea)；成功返回 0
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
