// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_realloc、direct_messages_warn、read、__errno_location、errno2result，使用字符串 "pipe_peek"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bd2c
// 地址：0x1bd2c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bd2c(int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  void *pvVar2;
  ssize_t sVar3;
  int *piVar4;
  uint uVar5;
  size_t __size;

  if ((int)param_3 < 0) {
    return 0x192fa3ad;
  }
  __size = param_3 + param_2;
  if (*(uint *)(param_1 + 0x24) < __size) {
    pvVar2 = direct_realloc(*(void **)(param_1 + 0x20),__size);
    *(void **)(param_1 + 0x20) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      direct_messages_warn("pipe_peek","stream.c",0x705,"out of memory");
      return 0x192fa3b2;
    }
    sVar3 = read(*(int *)(param_1 + 8),(void *)((int)pvVar2 + *(int *)(param_1 + 0x24)),
                 __size - *(int *)(param_1 + 0x24));
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      if ((*piVar4 != 0xb) || (uVar5 = *(uint *)(param_1 + 0x24), uVar5 == 0)) {
        uVar1 = errno2result();
        return uVar1;
      }
    }
    else {
      uVar5 = sVar3 + *(int *)(param_1 + 0x24);
    }
    *(uint *)(param_1 + 0x24) = uVar5;
    if (uVar5 <= param_3) {
      return 0x192fa3b5;
    }
    param_2 = uVar5 - param_3;
  }
  (*direct_memcpy)(param_4,*(int *)(param_1 + 0x20) + param_3,param_2);
  if (param_5 != (int *)0x0) {
    *param_5 = param_2;
  }
  return 0;
}
