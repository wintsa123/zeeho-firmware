// 功能：内部函数：作为内部辅助例程执行数据处理；调用 madvise，操作全局量 DAT_4178d5a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4152e6e6
// 地址：0x4152e6e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152e6e6(int param_1,uint param_2)

{
  undefined4 uVar1;
  void *__addr;
  void *pvVar2;

  if ((*(uint *)(param_1 + 0xc) < param_2) || (param_2 < *(uint *)(param_1 + 4))) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 < *(uint *)(param_1 + 8)) {
      __addr = (void *)(DAT_4178d5a4 + param_2 & ~DAT_4178d5a4);
      pvVar2 = (void *)(*(uint *)(param_1 + 8) + DAT_4178d5a4 & ~DAT_4178d5a4);
      if (__addr < pvVar2) {
        madvise(__addr,(int)pvVar2 - (int)__addr,4);
      }
    }
    uVar1 = 0;
    *(uint *)(param_1 + 8) = param_2;
  }
  return uVar1;
}
