// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b928、nla_get_u32、nl_data_alloc_attr、nla_strlcpy，操作全局量 DAT_00070e78、LAB_0002bbf6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bbb8
// 地址：0x2bbb8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002bbb8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  iVar1 = FUN_0004b928(auStack_20,5,param_1,&DAT_00070e78);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_1c != 0) {
    uVar2 = nla_get_u32();
    param_2[8] = param_2[8] | 1;
    *param_2 = uVar2;
  }
  if (local_10 == 0) {
LAB_0002bbf6:
    if (local_18 != 0) {
      iVar1 = nl_data_alloc_attr();
      param_2[2] = iVar1;
      if (iVar1 == 0) goto LAB_0002bc3a;
      param_2[8] = param_2[8] | 4;
    }
    if (local_14 != 0) {
      nla_strlcpy(param_2 + 3,local_14,0x10);
      param_2[8] = param_2[8] | 8;
    }
    iVar1 = 0;
    if (local_c != 0) {
      uVar2 = nla_get_u32();
      param_2[8] = param_2[8] | 0x10;
      iVar1 = 0;
      param_2[7] = uVar2;
    }
  }
  else {
    iVar1 = nl_data_alloc_attr();
    param_2[1] = iVar1;
    if (iVar1 != 0) {
      param_2[8] = param_2[8] | 2;
      goto LAB_0002bbf6;
    }
LAB_0002bc3a:
    iVar1 = -5;
  }
  return iVar1;
}
