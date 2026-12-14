// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_000b1e5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035860
// 地址：0x35860
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00035860(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__s1;

  if (0x2b < *(int *)(param_1 + 8)) {
    __s1 = *(void **)(param_1 + 4);
    iVar1 = memcmp(__s1,&DAT_000b1e5c,5);
    if (iVar1 == 0) {
      uVar2 = 0;
      if ((((*(ushort *)((int)__s1 + 0x18) & 0xff) != 0 || *(ushort *)((int)__s1 + 0x18) >> 8 != 0)
           && ((*(ushort *)((int)__s1 + 0x1a) & 0xff) != 0 ||
              *(ushort *)((int)__s1 + 0x1a) >> 8 != 0)) &&
         (uVar3 = *(uint *)((int)__s1 + 0x28),
         (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18)
         - 0x4d3 < 0x13)) {
        uVar2 = 100;
      }
      return uVar2;
    }
  }
  return 0;
}
