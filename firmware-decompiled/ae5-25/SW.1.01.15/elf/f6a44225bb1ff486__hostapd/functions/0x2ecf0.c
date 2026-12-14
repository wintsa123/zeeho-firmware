// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy、FUN_00033848、FUN_00033dac，使用字符串 "STA identity from PMKSA"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ecf0
// 地址：0x2ecf0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002ecf0(undefined4 param_1,int param_2,int param_3)

{
  void *__dest;
  undefined4 uVar1;
  void *__src;
  size_t __size;

  if ((param_2 != 0) && (param_3 != 0)) {
    if (*(int *)(param_2 + 0x6c) != 0) {
      free(*(void **)(param_3 + 0xf4));
      __size = *(size_t *)(param_2 + 0x70);
      __dest = malloc(__size);
      *(void **)(param_3 + 0xf4) = __dest;
      if (__dest != (void *)0x0) {
        __src = *(void **)(param_2 + 0x6c);
        *(size_t *)(param_3 + 0xf8) = __size;
        memcpy(__dest,__src,__size);
      }
      FUN_00033848(2,"STA identity from PMKSA",__dest,*(undefined4 *)(param_3 + 0xf8));
    }
    if (*(int *)(param_2 + 0x74) != 0) {
      FUN_00033dac(*(undefined4 *)(param_3 + 0x108));
      uVar1 = FUN_00033e2c(*(undefined4 *)(param_2 + 0x74));
      *(undefined4 *)(param_3 + 0x108) = uVar1;
    }
    FUN_0003ba3e(param_3 + 0x100);
    FUN_0003ba66(param_3 + 0x100,param_2 + 0x78);
    if (*(int *)(param_3 + 0x100) != 0) {
      FUN_000337a0(2,"Copied %lu Class attribute(s) from PMKSA",*(undefined4 *)(param_3 + 0x104));
    }
    *(undefined1 *)(param_3 + 0xfc) = *(undefined1 *)(param_2 + 0x80);
    FUN_00027ef4(param_1,*(undefined4 *)(param_3 + 0x118),*(undefined4 *)(param_2 + 0x84));
    uVar1 = *(undefined4 *)(param_2 + 0x94);
    *(undefined4 *)(param_3 + 0x120) = *(undefined4 *)(param_2 + 0x90);
    *(undefined4 *)(param_3 + 0x124) = uVar1;
  }
  return;
}
