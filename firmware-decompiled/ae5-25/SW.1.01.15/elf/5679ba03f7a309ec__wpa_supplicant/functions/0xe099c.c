// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000df4b4、nla_put、nla_put_u32、nla_put_u8、FUN_000db468，根据条件分支处理，返回处理结果。
// 名称：FUN_000e099c
// 地址：0xe099c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e099c(undefined4 *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_000df4b4(param_1,0,param_2 & 0xff,param_4,param_1,param_2,param_3);
  if ((((((iVar1 == 0) || ((param_3[4] != 0 && (iVar3 = nla_put(iVar1,0x55,0x10), iVar3 != 0)))) ||
        ((*param_3 != 0 && (iVar3 = nla_put(iVar1,6), iVar3 != 0)))) ||
       ((((param_3[2] != 0 && (iVar3 = nla_put(iVar1,0x34,param_3[2],param_3[1]), iVar3 != 0)) ||
         ((param_3[3] != 0 && (iVar3 = nla_put(iVar1,0xfd,2), iVar3 != 0)))) ||
        ((param_3[7] != 0 && (iVar3 = nla_put_u32(iVar1,0x11f), iVar3 != 0)))))) ||
      (((char)param_3[8] != '\0' && (iVar3 = nla_put_u8(iVar1,0x120), iVar3 != 0)))) ||
     (((param_2 != 0x35 && (param_3[6] - 1U < 0x30)) &&
      (iVar3 = nla_put(iVar1,0xfe,param_3[6],param_3[5]), iVar3 != 0)))) {
    FUN_000db468(iVar1);
    nlmsg_free(iVar1);
    uVar2 = 0xffffff97;
  }
  else {
    uVar2 = FUN_000dc892(*param_1,iVar1,0,0,0,0);
  }
  return uVar2;
}
