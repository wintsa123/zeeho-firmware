// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc、FUN_000dc970、nla_put_u64、nla_put_u32、nlmsg_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000dd230
// 地址：0xdd230
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dd230(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = nlmsg_alloc();
  if (iVar1 != 0) {
    iVar2 = FUN_000dc970(*param_1,iVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1a) < 0) {
        iVar2 = nla_put_u64(iVar1,0x99,param_1[4],param_1[5]);
      }
      else {
        iVar2 = nla_put_u32(iVar1,3,param_1[2]);
      }
      if (-1 < iVar2) {
        return iVar1;
      }
    }
    nlmsg_free(iVar1);
  }
  return 0;
}
