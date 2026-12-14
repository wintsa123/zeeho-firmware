// 功能：configfs 写接口组 sub-compatible ID：去除末尾换行并截断至最多 8 字节，持锁复制到 interface_group 偏移 8 处。
// 名称：interf_grp_sub_compatible_id_store
// 地址：0xc05d0f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0fb0) */

size_t interf_grp_sub_compatible_id_store(int param_1,void *param_2,size_t param_3)

{
  size_t __n;

  __n = param_3;
  if (7 < (int)param_3) {
    __n = 8;
  }
  if (*(char *)((int)param_2 + (__n - 1)) == '\n') {
    __n = __n - 1;
  }
  if (*(int *)(param_1 + -4) != 0) {
    mutex_lock();
  }
  mmiocpy((void *)(*(int *)(param_1 + -0x18) + 8),param_2,__n);
  if (*(int *)(param_1 + -4) != 0) {
    mutex_unlock();
  }
  return param_3;
}
