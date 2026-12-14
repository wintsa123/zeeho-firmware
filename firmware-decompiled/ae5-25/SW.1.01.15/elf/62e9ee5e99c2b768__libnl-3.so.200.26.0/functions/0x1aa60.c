// 功能：实现 nl_cb_set_all：设置、写入或发送数据；调用 nl_cb_set，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：nl_cb_set_all
// 地址：0x1aa60
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cb_set_all(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    iVar1 = nl_cb_set(param_1,iVar1,param_2,param_3,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = iVar2;
  } while (iVar2 != 0xb);
  return 0;
}
