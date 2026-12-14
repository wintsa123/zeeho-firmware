// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::min<int>、memcpy、FUN_001aac4e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001aaa6c
// 地址：0x1aaa6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001aaa6c(int param_1,void *param_2,uint param_3)

{
  int *piVar1;
  size_t *psVar2;
  int iVar3;
  uint uVar4;
  uint local_5c;
  void *local_58;
  int local_54;
  undefined1 auStack_50 [32];
  int local_30;
  int local_2c;
  size_t local_28;
  int local_24;
  int local_20;
  size_t local_1c;
  uint local_18;
  int local_14;

  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  local_18 = param_3;
  if (*(char *)(param_1 + 0x99) != '\x01') {
    piVar1 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x28));
    (**(code **)(*piVar1 + 0x18))(piVar1,local_54 + 0x80,local_54 + 0x8c);
    *(undefined4 *)(local_54 + 0x78) = 0;
    *(undefined4 *)(local_54 + 0x7c) = 0;
    *(undefined1 *)(local_54 + 0x99) = 1;
  }
  if (0 < *(int *)(local_54 + 0x78)) {
    local_30 = 0x10 - *(int *)(local_54 + 0x78);
    psVar2 = (size_t *)std::min<int>((int *)&local_5c,&local_30);
    local_1c = *psVar2;
    memcpy((void *)(local_54 + 0x58 + *(int *)(local_54 + 0x7c)),local_58,local_1c);
    *(size_t *)(local_54 + 0x7c) = *(int *)(local_54 + 0x7c) + local_1c;
    *(size_t *)(local_54 + 0x78) = *(int *)(local_54 + 0x78) + local_1c;
    local_58 = (void *)(local_1c + (int)local_58);
    local_5c = local_5c - local_1c;
  }
  if (*(int *)(local_54 + 0x78) == 0x10) {
    piVar1 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(local_54 + 0x28));
    local_20 = (**(code **)(*piVar1 + 0x20))(piVar1,auStack_50,0x10,local_54 + 0x58,0x10);
    if (local_20 < 0) {
      return -1;
    }
    *(undefined4 *)(local_54 + 0x78) = 0;
    *(undefined4 *)(local_54 + 0x7c) = 0;
    local_1c = FUN_001aac4e(local_54,auStack_50,0x10);
    if (local_1c != 0x10) {
      return local_18 - local_5c;
    }
  }
  uVar4 = local_5c + 0xf;
  if (-1 < (int)local_5c) {
    uVar4 = local_5c;
  }
  local_24 = (int)uVar4 >> 4;
  local_28 = local_5c & 0xf;
  if (-1 < (int)-local_5c) {
    local_28 = -(-local_5c & 0xf);
  }
  local_14 = 0;
  while( true ) {
    if (local_24 <= local_14) {
      if (0 < (int)local_28) {
        memcpy((void *)(local_54 + 0x58),local_58,local_28);
        local_5c = local_5c - local_28;
        *(size_t *)(local_54 + 0x78) = local_28;
        *(size_t *)(local_54 + 0x7c) = local_28;
      }
      return local_18 - local_5c;
    }
    piVar1 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(local_54 + 0x28));
    local_2c = (**(code **)(*piVar1 + 0x20))(piVar1,auStack_50,0x10,local_58,0x10);
    if (local_2c < 0) break;
    local_58 = (void *)((int)local_58 + 0x10);
    local_5c = local_5c - 0x10;
    iVar3 = FUN_001aac4e(local_54,auStack_50,0x10);
    if (iVar3 != 0x10) {
      return local_18 - local_5c;
    }
    local_14 = local_14 + 1;
    local_1c = 0x10;
  }
  return -1;
}
