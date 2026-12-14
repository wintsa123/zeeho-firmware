// 功能：内部函数：作为内部辅助例程执行数据处理；调用 set、FUN_0021e33c、FUN_0021e4c4、FUN_0021e4e6、FUN_0021e538，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0021c914
// 地址：0x21c914
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021c914(int param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  int local_a0 [2];
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
  asStack_70 [24];
  ulonglong uStack_58;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  undefined4 local_3c;
  int *local_38;
  int local_34;
  undefined8 local_30;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;

  std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::set
            (asStack_70);
  if (*(char *)(param_1 + 4) != '\0') {
    local_34 = param_1 + 0x2c8;
    local_74 = FUN_0021e33c(local_34);
    local_78 = FUN_0021e4c4(local_34);
    while (iVar2 = FUN_0021e4e6(&local_74,&local_78), iVar2 != 0) {
      local_38 = (int *)FUN_0021e538(&local_74);
      local_50 = *local_38;
      iStack_4c = local_50 >> 0x1f;
      std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
      ::insert(&uStack_58);
      uVar4 = *(uint *)(param_1 + 0x58);
      uVar3 = local_38[4];
      iVar2 = local_38[5];
      *(uint *)(param_1 + 0x58) = uVar4 + uVar3;
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + iVar2 + (uint)CARRY4(uVar4,uVar3);
      FUN_0021e516(&local_74);
    }
  }
  local_18._0_4_ = 0;
  local_18._4_4_ = 0;
  local_20._0_4_ = *(int *)(param_1 + 0x50) + -1;
  local_20._4_4_ = *(int *)(param_1 + 0x54) + -1 + (uint)(*(int *)(param_1 + 0x50) != 0);
  iVar2 = AlibabaCloud::OSS::DownloadObjectRequest::RangeIsSet
                    ((DownloadObjectRequest *)(param_1 + 0x68));
  lVar6 = CONCAT44(local_20._4_4_,(uint)local_20);
  if (iVar2 != 0) {
    local_18 = AlibabaCloud::OSS::DownloadObjectRequest::RangeStart
                         ((DownloadObjectRequest *)(param_1 + 0x68));
    lVar6 = AlibabaCloud::OSS::DownloadObjectRequest::RangeEnd
                      ((DownloadObjectRequest *)(param_1 + 0x68));
    if (lVar6 == -1) {
      lVar6 = CONCAT44(*(int *)(param_1 + 0x54) + -1 + (uint)(*(int *)(param_1 + 0x50) != 0),
                       *(int *)(param_1 + 0x50) + -1);
    }
    *(longlong *)(param_1 + 0x308) = (lVar6 - local_18) + 1;
  }
  lVar1 = CONCAT44(local_98._4_4_,(undefined4)local_98);
  local_24 = 1;
  local_98 = local_18;
  while( true ) {
    local_30._4_4_ = (int)((ulonglong)local_98 >> 0x20);
    local_30._0_4_ = (uint)local_98;
    local_20._4_4_ = (int)((ulonglong)lVar6 >> 0x20);
    local_20._0_4_ = (uint)lVar6;
    local_20 = lVar6;
    local_30 = local_98;
    if ((int)((local_20._4_4_ - local_30._4_4_) - (uint)((uint)local_20 < (uint)local_30)) < 0 !=
        (SBORROW4(local_20._4_4_,local_30._4_4_) !=
        SBORROW4(local_20._4_4_ - local_30._4_4_,(uint)((uint)local_20 < (uint)local_30)))) break;
    local_a0[0] = local_24;
    lVar1 = local_98 + *(longlong *)(param_1 + 0x60);
    iVar2 = (int)((ulonglong)lVar1 >> 0x20);
    bVar5 = (uint)local_20 < (uint)lVar1;
    if ((int)((local_20._4_4_ - iVar2) - (uint)bVar5) < 0 ==
        (SBORROW4(local_20._4_4_,iVar2) != SBORROW4(local_20._4_4_ - iVar2,(uint)bVar5))) {
      local_90 = *(longlong *)(param_1 + 0x60);
    }
    else {
      local_90 = (lVar6 - local_98) + 1;
    }
    iStack_44 = local_24 >> 0x1f;
    local_48 = local_24;
    local_7c = std::
               set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
               ::find(asStack_70,(ulonglong *)&local_48);
    local_3c = std::
               set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
               ::end(asStack_70);
    iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_7c,
                            (_Rb_tree_const_iterator *)&local_3c);
    lVar6 = local_20;
    lVar1 = local_98;
    if (iVar2 != 0) {
      FUN_0021e42c(param_3,local_a0);
      lVar6 = local_20;
      lVar1 = local_98;
    }
    local_98 = local_30 + *(longlong *)(param_1 + 0x60);
    local_24 = local_24 + 1;
  }
  local_98 = lVar1;
  std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::
  ~set(asStack_70);
  return 0;
}
