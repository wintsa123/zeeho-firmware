// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aaebe、FUN_0019306e、FUN_001aaeea、AlibabaCloud::OSS::SymmetricCipher::IncCTRCounter、FUN_001aaf62，操作全局量 LAB_001aa800、LAB_001aa7e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_001aa632
// 地址：0x1aa632
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001aa632(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  undefined8 uVar6;
  longlong lVar7;
  int local_a4;
  int local_a0;
  vector avStack_94 [12];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;
  int local_24;

  local_24 = param_3;
  if (*(char *)(param_1 + 0x98) == '\x01') goto LAB_001aa800;
  FUN_001aaebe(auStack_88,param_1,0,0,1,8);
  uVar6 = FUN_0019306e(param_1 + 0xa0);
  FUN_001aaeea(auStack_88,auStack_88,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  lVar7 = FUN_0019306e(auStack_88);
  lVar7 = lVar7 + (ulonglong)((uint)(lVar7 >> 0x3f) & 0xf);
  iStack_2c = (int)((ulonglong)lVar7 >> 0x20);
  local_30 = (uint)lVar7 >> 4 | iStack_2c * 0x10000000;
  iStack_2c = iStack_2c >> 4;
  uVar6 = FUN_0019306e(auStack_88);
  uVar5 = (uint)((longlong)uVar6 >> 0x3f);
  uVar2 = ((uint)uVar6 ^ uVar5) - uVar5 & 0xf ^ uVar5;
  local_38 = uVar2 - uVar5;
  iStack_34 = -(uint)(uVar2 < uVar5);
  AlibabaCloud::OSS::SymmetricCipher::IncCTRCounter(avStack_94,CONCAT44(iStack_2c,local_30));
  piVar3 = (int *)std::
                  __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(param_1 + 0x28));
  (**(code **)(*piVar3 + 8))(piVar3,param_1 + 0x80,avStack_94);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iStack_34 < (int)(uint)(local_38 == 0)) {
LAB_001aa7e8:
    *(undefined1 *)(param_1 + 0x98) = 1;
    bVar1 = true;
  }
  else {
    FUN_001aaf62(&local_58,&local_58,local_30 << 4,iStack_2c << 4 | local_30 >> 0x1c);
    FUN_001aaf1a(auStack_68,param_1,local_58,uStack_54,local_50,uStack_4c,8);
    local_3c = FUN_001aaf92(param_1,auStack_78,0x10);
    piVar3 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x28));
    local_40 = (**(code **)(*piVar3 + 0x10))(piVar3,param_1 + 0x30,local_3c,auStack_78,local_3c);
    if (-1 < local_40) {
      *(int *)(param_1 + 0x50) = local_40 - local_38;
      *(int *)(param_1 + 0x54) = local_38;
      goto LAB_001aa7e8;
    }
    unaff_r4 = -1;
    bVar1 = false;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_94);
  if (!bVar1) {
    return unaff_r4;
  }
LAB_001aa800:
  local_3c = FUN_001aa8fe(param_1,param_2,param_3);
  local_a4 = param_3;
  local_a0 = param_2;
  if (0 < local_3c) {
    local_a4 = param_3 - local_3c;
    local_a0 = local_3c + param_2;
  }
  while( true ) {
    if ((local_a4 < 1) || (local_3c = FUN_001aaf92(param_1,auStack_78,0x10), local_3c < 1))
    goto LAB_001aa8c8;
    if (local_a4 < local_3c) break;
    piVar3 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x28));
    local_44 = (**(code **)(*piVar3 + 0x10))(piVar3,local_a0,local_3c,auStack_78,local_3c);
    if (local_44 < 0) {
      return -1;
    }
    local_a4 = local_a4 - local_44;
    local_a0 = local_44 + local_a0;
  }
  piVar3 = (int *)std::
                  __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(param_1 + 0x28));
  local_48 = (**(code **)(*piVar3 + 0x10))(piVar3,param_1 + 0x30,local_3c,auStack_78,local_3c);
  if (local_48 < 0) {
    return -1;
  }
  *(int *)(param_1 + 0x50) = local_48;
  *(undefined4 *)(param_1 + 0x54) = 0;
LAB_001aa8c8:
  iVar4 = FUN_001aa8fe(param_1,local_a0,local_a4);
  if (0 < iVar4) {
    local_a4 = local_a4 - iVar4;
  }
  return local_24 - local_a4;
}
