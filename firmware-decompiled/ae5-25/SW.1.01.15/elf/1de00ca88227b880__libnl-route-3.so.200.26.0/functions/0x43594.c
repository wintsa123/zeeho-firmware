// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_addr_get_len、nl_addr_get_binary_addr、nla_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043594
// 地址：0x43594
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00043594(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char local_11;

  uVar1 = nl_addr_get_len(*param_2);
  uVar2 = nl_addr_get_binary_addr(*param_2);
  iVar3 = nla_put(param_1,1,uVar1,uVar2);
  if (iVar3 < 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    local_11 = *(char *)(param_2 + 1);
    uVar1 = 0;
    if (local_11 != '\0') {
      iVar3 = nla_put(param_1,2,1,&local_11);
      if (iVar3 < 0) {
        uVar1 = 0xfffffff7;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return uVar1;
}
