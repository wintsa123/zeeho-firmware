// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,unsigned_int*,unsigned_int*>
// 地址：0x243344
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__copy_move_a2<true, unsigned int*, unsigned int*>(unsigned int*, unsigned
   int*, unsigned int*) */

uint * std::__copy_move_a2<true,unsigned_int*,unsigned_int*>
                 (uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *local_1c;
  uint *local_18;
  uint *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  puVar1 = __niter_base<unsigned_int*>(param_1);
  puVar2 = __niter_base<unsigned_int*>(local_18);
  puVar3 = __niter_base<unsigned_int*>(local_1c);
  puVar1 = __copy_move_a<true,unsigned_int*,unsigned_int*>(puVar1,puVar2,puVar3);
  puVar1 = __niter_wrap<unsigned_int*>(&local_1c,puVar1);
  return puVar1;
}
