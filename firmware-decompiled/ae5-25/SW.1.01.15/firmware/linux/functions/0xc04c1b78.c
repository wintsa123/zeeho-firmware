// 功能：创建 inode 时按 mode 调整 ACL 权限：遍历条目，USER_OBJ(1) 用 mode 高 3 位屏蔽 perm，OTHER(0x20) 用 mode 低 3 位屏蔽 perm，记录 GROUP_OBJ(4) 与 MASK(0x10) 条目指针，NAMED_USER/NAMED_GROUP(2/8) 置扩展标志；最后用 mode 的组位更新 MASK（存在时）或 GROUP_OBJ 的 perm；将调整后的权限合成回 mode 并保留高位；返回 1 表示 ACL 含扩展项需保留、0 表示可退化为最小 ACL，非法 tag 返回 -EINVAL(0xfffffffb)
// 名称：posix_acl_create_masq
// 地址：0xc04c1b78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * posix_acl_create_masq(int param_1,ushort *param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;

  puVar3 = (undefined2 *)(param_1 + 0x10);
  uVar5 = (uint)*param_2;
  puVar6 = puVar3 + *(int *)(param_1 + 0xc) * 4;
  if (puVar6 <= puVar3) {
switchD_c04c1b9c_caseD_3:
    return (undefined2 *)0xfffffffb;
  }
  puVar1 = (undefined2 *)0x0;
  puVar7 = puVar1;
  puVar8 = puVar1;
  do {
    switch(*puVar3) {
    case 1:
      uVar4 = (uVar5 >> 6 | 0xfff8) & (uint)(ushort)puVar3[1];
      puVar3[1] = (short)uVar4;
      uVar5 = uVar5 & (uVar4 << 6 | 0xfffffe3f);
      break;
    case 2:
    case 8:
      puVar1 = (undefined2 *)0x1;
      break;
    default:
      goto switchD_c04c1b9c_caseD_3;
    case 4:
      puVar8 = puVar3;
      break;
    case 0x10:
      puVar1 = (undefined2 *)0x1;
      puVar7 = puVar3;
      break;
    case 0x20:
      uVar2 = ((ushort)uVar5 | 0xfff8) & puVar3[1];
      puVar3[1] = uVar2;
      uVar5 = (uint)(ushort)((ushort)uVar5 & (uVar2 | 0xfff8));
    }
    puVar3 = puVar3 + 4;
    if (puVar6 <= puVar3) {
      if (puVar7 == (undefined2 *)0x0) {
        if (puVar8 == (undefined2 *)0x0) {
          return (undefined2 *)0xfffffffb;
        }
        uVar4 = (uVar5 >> 3 | 0xfffffff8) & (uint)(ushort)puVar8[1];
        puVar8[1] = (short)uVar4;
        uVar2 = (ushort)(uVar4 << 3);
      }
      else {
        uVar4 = (uVar5 >> 3 | 0xfffffff8) & (uint)(ushort)puVar7[1];
        puVar7[1] = (short)uVar4;
        uVar2 = (ushort)(uVar4 << 3);
      }
      *param_2 = (uVar2 | 0xffc7) & (ushort)uVar5 | *param_2 & 0xfe00;
      return puVar1;
    }
  } while( true );
}
