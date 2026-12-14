// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00032dd8、FUN_000338a0、free、memcpy，使用字符串 "EAPOL-TX %02x:%02x:%02x:%02x:%02x:%02x %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002137c
// 地址：0x2137c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002137c(int param_1,undefined4 *param_2,uint param_3,void *param_4,size_t param_5)

{
  void *__ptr;
  undefined4 *__ptr_00;
  undefined4 uVar1;
  undefined4 uVar2;
  size_t __size;
  int iVar3;

  if (((int)((uint)*(byte *)(param_1 + 0x868) << 0x1e) < 0) && (param_3 == 0x888e)) {
    __size = param_5 * 2 + 1;
    __ptr = malloc(__size);
    if (__ptr != (void *)0x0) {
      FUN_00032dd8(__ptr,__size,param_4,param_5);
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"EAPOL-TX %02x:%02x:%02x:%02x:%02x:%02x %s",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),__ptr);
      free(__ptr);
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x598);
    if (iVar3 != 0) {
      __ptr_00 = malloc(param_5 + 0xe);
      if (__ptr_00 != (undefined4 *)0x0) {
        uVar1 = *param_2;
        *(undefined2 *)(__ptr_00 + 1) = *(undefined2 *)(param_2 + 1);
        uVar2 = *(undefined4 *)(param_1 + 0x11);
        *__ptr_00 = uVar1;
        *(undefined4 *)((int)__ptr_00 + 6) = uVar2;
        *(undefined2 *)((int)__ptr_00 + 10) = *(undefined2 *)(param_1 + 0x15);
        *(ushort *)(__ptr_00 + 3) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
        memcpy((void *)((int)__ptr_00 + 0xe),param_4,param_5);
        uVar1 = FUN_00058266(iVar3,param_2,param_3,__ptr_00,param_5 + 0xe);
        free(__ptr_00);
        return uVar1;
      }
    }
  }
  return 0xffffffff;
}
