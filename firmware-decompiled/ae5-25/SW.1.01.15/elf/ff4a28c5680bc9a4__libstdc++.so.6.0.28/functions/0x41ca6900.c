// 功能：实现 _M_reclaim_block：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_reclaim_block
// 地址：0x41ca6900
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool<false>::_M_reclaim_block(char*, unsigned int) */

void __thiscall
__gnu_cxx::__pool<false>::_M_reclaim_block(__pool<false> *this,char *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)
            (*(int *)(this + 0x24) + (uint)*(ushort *)(*(int *)(this + 0x1c) + param_2 * 2) * 8);
  *(undefined4 *)(param_1 + -iVar1) = *puVar2;
  *puVar2 = param_1 + -iVar1;
  return;
}
