// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 IsLocalDomain、GetRRDisplayString_rdb、debugf_、GetAuthInfoForName_internal，使用字符串 "IsRecordMergeable: Time %d not reached for %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00149f24
// 地址：0x149f24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00149f24(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  if (((*(int *)(param_2 + 0x1c) == 0) && (*(char *)(param_2 + 0x46) == '\0')) &&
     (iVar1 = IsLocalDomain(*(undefined4 *)(param_2 + 0x20)), iVar1 == 0)) {
    iVar1 = *(int *)(param_2 + 0xb8) + *(int *)(param_2 + 0xb4);
    if (0 < iVar1 - param_3) {
      iVar6 = *(int *)(param_1 + 0xdc);
      uVar2 = GetRRDisplayString_rdb
                        (param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37,iVar1,param_4);
      debugf_("IsRecordMergeable: Time %d not reached for %s",iVar1 - iVar6,uVar2);
      return 0;
    }
    if (*(int *)(param_2 + 0xf0) != 0) {
      iVar1 = GetAuthInfoForName_internal(param_1);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) &&
         (-1 < *(int *)(param_1 + 0xdc) - *(int *)(iVar1 + 4))) {
        debugf_("IsRecordMergeable: Domain %##s will be deleted soon",iVar1 + 0x1164);
        return 0;
      }
      uVar5 = *(uint *)(param_2 + 0xdc);
      uVar3 = uVar5 & 0xfffffffd;
      uVar4 = uVar5 - 1;
      bVar7 = 4 < uVar3;
      if (uVar3 != 5) {
        bVar7 = 1 < uVar4;
      }
      if (bVar7 && (uVar3 != 5 && uVar4 != 2)) {
        uVar2 = GetRRDisplayString_rdb
                          (param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37,uVar4,param_4);
        debugf_("IsRecordMergeable: state %d not right  %s",uVar5,uVar2);
        return 0;
      }
      if (((*(int *)(param_2 + 0xf4) != 0) && (*(int *)(*(int *)(param_2 + 0xf4) + 0x310) != 0)) &&
         (*(int *)(param_2 + 0xe0) != 0)) {
        iVar1 = *(int *)(param_2 + 0x24) + 4;
        if (*(int *)(param_2 + 0x13c) == 1) {
          uVar2 = GetRRDisplayString_rdb(param_2 + 4,iVar1,param_1 + 0x37,1,param_4);
          debugf_("IsRecordMergeable Dontmerge true %s",uVar2);
          return 0;
        }
        uVar2 = GetRRDisplayString_rdb
                          (param_2 + 4,iVar1,param_1 + 0x37,*(int *)(param_2 + 0x13c),param_4);
        debugf_("IsRecordMergeable: Returning true for %s",uVar2);
        return 1;
      }
    }
  }
  return 0;
}
