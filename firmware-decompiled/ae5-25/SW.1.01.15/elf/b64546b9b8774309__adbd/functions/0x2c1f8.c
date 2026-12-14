// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_000b84f4、DAT_000b84f8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002c1f8
// 地址：0x2c1f8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002c1f8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc) - *(int *)(&DAT_000b84f4 + *param_2 * 0x18);
  if (iVar2 == 0) {
    iVar2 = memcmp(*(void **)(iVar1 + 0x10),*(void **)(&DAT_000b84f8 + *param_2 * 0x18),
                   *(size_t *)(iVar1 + 0xc));
  }
  return iVar2;
}
