// 功能：校验设备 IPv4 link 属性：解析 AF_INET 嵌套属性并逐项检查 IPv4 sysctl 配置值是否在允许范围及对齐边界，属性非法返回 -EINVAL，设备无 IPv4 配置返回 -ENODEV。
// 名称：inet_validate_link_af
// 地址：0xc067833c
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_validate_link_af(int param_1,ushort *param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_10 [4];
  ushort *puStack_c;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x1bc) == 0)) {
    return -0x61;
  }
  iVar2 = nla_parse(auStack_10,1,param_2 + 2,*param_2 - 4,&DAT_c06f9dd0);
  if ((-1 < iVar2) && (iVar2 = 0, puStack_c != (ushort *)0x0)) {
    if (3 < (int)(*puStack_c - 4)) {
      puVar3 = puStack_c + 2;
      iVar2 = *puStack_c - 4;
      do {
        uVar5 = (uint)*puVar3;
        if (uVar5 < 4) break;
        uVar4 = uVar5 + 3 & 0xfffffffc;
        iVar6 = iVar2 - uVar4;
        if (iVar2 < (int)uVar5) break;
        puVar1 = puVar3 + 1;
        puVar3 = (ushort *)((int)puVar3 + uVar4);
        if (((int)(uVar5 - 4) < 4) || (0x1e < (*puVar1 & 0xffff3fff) - 1)) {
          return -0x16;
        }
        iVar2 = iVar6;
      } while (3 < iVar6);
    }
    iVar2 = 0;
  }
  return iVar2;
}
