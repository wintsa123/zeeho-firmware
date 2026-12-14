// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、nla_put_u8，使用字符串 "nl802111: sae_pwe=%d"，根据条件分支处理，返回处理结果。
// 名称：FUN_000da618
// 地址：0xda618
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000da618(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_000204c8(2,"nl802111: sae_pwe=%d",param_2,param_4,param_4);
  if (param_2 == 0) {
    uVar2 = 1;
  }
  else if (param_2 == 1) {
    uVar2 = 2;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        return 0;
      }
      return -1;
    }
    uVar2 = 3;
  }
  iVar1 = nla_put_u8(param_1,0x12a,uVar2);
  return -(uint)(iVar1 != 0);
}
