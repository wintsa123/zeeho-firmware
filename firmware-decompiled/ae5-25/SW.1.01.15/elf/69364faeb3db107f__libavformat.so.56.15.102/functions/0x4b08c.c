// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_000b74bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b08c
// 地址：0x4b08c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b08c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *__s1;

  __s1 = *(void **)(param_1 + 4);
  iVar1 = memcmp(__s1,&DAT_000b74bc,0x10);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = *(int *)((int)__s1 + 0x10);
  uVar2 = 0;
  if (iVar1 == 0x3000000 || iVar1 == 0x3d000000) {
    uVar2 = 0x5a;
  }
  return uVar2;
}
