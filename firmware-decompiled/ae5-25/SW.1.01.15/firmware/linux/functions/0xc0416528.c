// 功能：chunk 分配核心：按池索引选择地址并切换 bank，调用 sp_get_devive_by_pool 获取设备后用 dlMalloc_cma 分配
// 名称：__chunk_malloc
// 地址：0xc0416528
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __chunk_malloc(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [128];

  if (param_1 < _DAT_c08362c0) {
    if (param_3 == 0 || _DAT_c08362c8 == 0) {
      return 0;
    }
  }
  else {
    printk(&DAT_c074ab74,param_1);
    if (param_3 == 0) {
      return 0;
    }
    if (_DAT_c08362c8 == 0) {
      return 0;
    }
    if (_DAT_c08362c0 == 0) {
      return 0;
    }
    param_1 = 0;
  }
  iVar1 = down_killable(_DAT_c08362c8 + 0x30);
  if (iVar1 != 0) {
    printk(&DAT_c074aae4,"__chunk_malloc");
    return 0;
  }
  dlRebase(*(undefined4 *)(_DAT_c08362c4 + param_1 * 0x10 + 8));
  uVar2 = sp_get_devive_by_pool(param_1);
  iVar1 = dlMalloc_cma(param_2,param_3,param_4,uVar2);
  if (iVar1 == 0) {
    printk(&DAT_c074aba4,"__chunk_malloc",
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x30c,param_3);
  }
  dlMalloc_Status(0);
  up(_DAT_c08362c8 + 0x30);
  return iVar1;
}
