// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b928、rtnl_ematch_parse_attr，操作全局量 DAT_00070d30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a30c
// 地址：0x2a30c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002a30c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];
  int local_c;

  iVar1 = FUN_0004b928(auStack_18,3,param_1,&DAT_00070d30);
  if ((-1 < iVar1) && (iVar1 = 0, local_c != 0)) {
    iVar1 = rtnl_ematch_parse_attr(local_c,param_2);
    if (-1 < iVar1) {
      iVar1 = 0;
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1;
    }
  }
  return iVar1;
}
