// 功能：按向量数量从分级 slab 缓存或 bvec mempool 分配 bvec 数组：按 1、4、16、64、128 等档位选择缓存并记录编码后的池编号，常规缓存失败且允许回收时回退 mempool。
// 名称：bvec_alloc
// 地址：0xc0517b00
// 组件：Linux
// 反编译器：Ghidra 12.2

int bvec_alloc(uint param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_2 < 0x41) {
    if (param_2 < 0x11) {
      if (param_2 < 5) {
        if (param_2 < 2) {
          if (param_2 != 1) {
            return 0;
          }
          puVar2 = &DAT_c0800a34;
          *param_3 = 0;
        }
        else {
          puVar2 = &DAT_c0800a40;
          *param_3 = 1;
        }
      }
      else {
        puVar2 = (undefined4 *)&DAT_c0800a4c;
        *param_3 = 2;
      }
    }
    else {
      puVar2 = (undefined4 *)&DAT_c0800a58;
      *param_3 = 3;
    }
LAB_c0517b26:
    iVar1 = kmem_cache_alloc(puVar2[2],param_1 & 0xffbfffbf | 0x11200);
    if ((iVar1 != 0) || (-1 < (int)(param_1 << 9))) goto LAB_c0517b36;
  }
  else {
    if (param_2 < 0x81) {
      puVar2 = (undefined4 *)&DAT_c0800a64;
      *param_3 = 4;
      goto LAB_c0517b26;
    }
    if (0x7f < param_2 - 0x81U) {
      return 0;
    }
  }
  *param_3 = 5;
  iVar1 = mempool_alloc(param_4,param_1);
LAB_c0517b36:
  *param_3 = *param_3 + 1;
  return iVar1;
}
