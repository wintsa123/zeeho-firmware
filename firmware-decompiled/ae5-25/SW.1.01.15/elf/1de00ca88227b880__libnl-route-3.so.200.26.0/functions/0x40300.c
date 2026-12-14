// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump、FUN_0002d80c、rtnl_link_get_name、nl_dump_line，使用字符串 "link"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040300
// 地址：0x40300
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00040300(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x37c);
  iVar1 = puVar2[2];
  if (iVar1 << 0x1f < 0) {
    nl_dump(param_2,"      link ");
    iVar1 = FUN_0002d80c(*(undefined4 *)(param_1 + 8),*puVar2);
    if ((iVar1 == 0) || (iVar1 = rtnl_link_get_name(), iVar1 == 0)) {
      nl_dump_line(param_2,"%u\n",*puVar2);
      iVar1 = puVar2[2];
    }
    else {
      nl_dump_line(param_2,"%s\n",iVar1);
      iVar1 = puVar2[2];
    }
  }
  if (iVar1 << 0x1e < 0) {
    nl_dump(param_2,"      if_id   ");
    nl_dump_line(param_2,"%x\n",puVar2[1]);
    return;
  }
  return;
}
