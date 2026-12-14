// 功能：从 IFLA_LINKINFO 属性解析链路类型：nla_parse 嵌套属性，取 IFLA_INFO_KIND 字符串并调用 rtnl_link_ops_get 找到对应 ops；解析失败返回 NULL。
// 名称：linkinfo_to_kind_ops
// 地址：0xc0633a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 linkinfo_to_kind_ops(ushort *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_5c [4];
  int iStack_58;
  undefined1 auStack_44 [60];

  iVar1 = nla_parse(auStack_5c,5,param_1 + 2,*param_1 - 4,&DAT_c06f8894);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (iStack_58 != 0) {
      nla_strlcpy(auStack_44,iStack_58,0x3c);
      uVar2 = rtnl_link_ops_get(auStack_44);
    }
  }
  return uVar2;
}
