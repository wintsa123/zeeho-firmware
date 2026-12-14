// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00149f24、SameDomainName、debugf_、GetRRDisplayString_rdb，使用字符串 "AreRecordMergeable zone mismatch current rr Z…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014a04c
// 地址：0x14a04c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0014a04c(int param_1,undefined4 *param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00149f24(param_1,param_4,param_5);
  if (iVar1 != 0) {
    iVar1 = SameDomainName(*param_2,*(undefined4 *)(param_4 + 0xf0));
    if (iVar1 == 0) {
      debugf_("AreRecordMergeable zone mismatch current rr Zone %##s, rr zone  %##s",*param_2,
              *(undefined4 *)(param_4 + 0xf0));
      return 0;
    }
    if ((*(int *)(*param_3 + 0x310) == *(int *)(*(int *)(param_4 + 0xf4) + 0x310)) &&
       (*(short *)(*param_3 + 0x30a) == *(short *)(*(int *)(param_4 + 0xf4) + 0x30a))) {
      uVar2 = GetRRDisplayString_rdb(param_4 + 4,*(int *)(param_4 + 0x24) + 4,param_1 + 0x37);
      debugf_("AreRecordsMergeable: Returning true for %s",uVar2);
      return 1;
    }
  }
  return 0;
}
