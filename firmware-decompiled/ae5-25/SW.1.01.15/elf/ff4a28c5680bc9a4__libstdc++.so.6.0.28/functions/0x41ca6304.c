// 功能：实现 _M_refill：处理相关业务逻辑；调用 __gnu_cxx::__pool_alloc_base::_M_refill、_M_allocate_chunk、_M_get_free_list，操作全局量 DAT_00000014，根据条件分支处理，包含循环遍历。
// 名称：_M_refill
// 地址：0x41ca6304
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool_alloc_base::_M_refill(unsigned int) */

int __thiscall __gnu_cxx::__pool_alloc_base::_M_refill(__pool_alloc_base *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_1c [2];

  local_1c[0] = (undefined4 *)&DAT_00000014;
  iVar2 = _M_allocate_chunk(this,param_1,(int *)local_1c);
  puVar1 = local_1c[0];
  if (local_1c[0] != (undefined4 *)0x1) {
    puVar3 = (undefined4 *)_M_get_free_list(this,param_1);
    puVar4 = (undefined4 *)(iVar2 + param_1);
    puVar5 = puVar1;
    if (puVar1 != (undefined4 *)0x2) {
      this = (__pool_alloc_base *)0x1;
      puVar5 = puVar4;
    }
    *puVar3 = puVar4;
    if (puVar1 != (undefined4 *)0x2) {
      do {
        puVar4 = (undefined4 *)((int)puVar4 + param_1);
        *puVar5 = puVar4;
        this = this + 1;
        puVar5 = (undefined4 *)((int)puVar5 + param_1);
      } while ((__pool_alloc_base *)((int)local_1c[0] + -1) != this);
    }
    *puVar4 = 0;
  }
  return iVar2;
}
