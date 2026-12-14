// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d92f4c、rawmemchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41d9308c
// 地址：0x41d9308c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41d9308c(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;

  uVar1 = FUN_41d92f4c(*(undefined4 *)(param_1 + 0x60));
  if (uVar1 < *(uint *)(param_1 + 100)) {
    pvVar2 = param_3;
    do {
      bVar3 = uVar1 == 0;
      uVar1 = uVar1 - 1;
      if (bVar3) {
        return pvVar2;
      }
      pvVar2 = rawmemchr(pvVar2,0);
      pvVar2 = (void *)((int)pvVar2 + 1);
    } while (pvVar2 < (void *)(param_4 + (int)param_3));
  }
  return param_3;
}
