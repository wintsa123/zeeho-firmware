// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<unsigned_int*>,unsigned_int*>
// 地址：0x23fa4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::copy<std::move_iterator<unsigned int*>, unsigned
   int*>(std::move_iterator<unsigned int*>, std::move_iterator<unsigned int*>, unsigned int*) */

uint * std::copy<std::move_iterator<unsigned_int*>,unsigned_int*>
                 (undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)__miter_base<unsigned_int*>(param_1);
  puVar2 = (uint *)__miter_base<unsigned_int*>(param_2);
  puVar1 = __copy_move_a2<true,unsigned_int*,unsigned_int*>(puVar1,puVar2,param_3);
  return puVar1;
}
