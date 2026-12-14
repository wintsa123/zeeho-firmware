// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000250fc、memcmp、FUN_000b0b6e、memmove、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b0c14
// 地址：0xb0c14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b0c14(undefined1 param_1,void *param_2,uint param_3,undefined1 *param_4,void *param_5)

{
  int iVar1;
  size_t __n;
  undefined1 local_21 [5];
  uint local_1c [2];

  local_21[0] = param_1;
  iVar1 = FUN_000250fc(param_4,param_3);
  if (-1 < iVar1) {
    iVar1 = memcmp(param_4,param_2,param_3);
    if (0 < iVar1) {
      *param_4 = 0;
    }
    local_1c[0] = param_3;
    iVar1 = FUN_000b0b6e(local_21,1,param_4,param_3,param_2,param_3,param_5,local_1c);
    if (-1 < iVar1) {
      if (local_1c[0] < param_3) {
        __n = param_3 - local_1c[0];
        memmove((void *)((int)param_5 + __n),param_5,local_1c[0]);
        memset(param_5,0,__n);
      }
      return 0;
    }
  }
  return 0xffffffff;
}
