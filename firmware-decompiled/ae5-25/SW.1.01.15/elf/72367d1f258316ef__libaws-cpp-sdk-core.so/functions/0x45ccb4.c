// 功能：拷贝主机地址缓存条目，复制键和地址数组
// 名称：aws_host_address_cache_entry_copy
// 地址：0x45ccb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_host_address_cache_entry_copy(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_host_address_copy(param_1,param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
