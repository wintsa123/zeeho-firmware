// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b928、nla_get_u32、rtnl_act_parse，操作全局量 DAT_00070ed0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bdd8
// 地址：0x2bdd8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002bdd8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [4];
  int local_14;
  int local_10;
  int local_c;

  iVar1 = FUN_0004b928(auStack_18,3,param_1,&DAT_00070ed0);
  if (-1 < iVar1) {
    if (local_14 != 0) {
      uVar2 = nla_get_u32();
      param_2[3] = param_2[3] | 1;
      *param_2 = uVar2;
    }
    if (local_c != 0) {
      uVar2 = nla_get_u32();
      param_2[3] = param_2[3] | 2;
      param_2[1] = uVar2;
    }
    iVar1 = 0;
    if (local_10 != 0) {
      param_2[3] = param_2[3] | 3;
      iVar1 = rtnl_act_parse(param_2 + 2);
    }
  }
  return iVar1;
}
