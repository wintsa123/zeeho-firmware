// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c494
// 地址：0x6c494
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c494(int param_1,void *param_2,int param_3)

{
  int iVar1;

  if (param_3 != 0xa0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x3c4);
  if (0x1e0 < iVar1 + 0xa0U) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x3c4) = 0;
  }
  memcpy((void *)(param_1 + iVar1 * 2 + 4),param_2,0x140);
  *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + 0xa0;
  return 0;
}
