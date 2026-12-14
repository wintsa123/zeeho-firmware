// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012cbc
// 地址：0x12cbc
// 组件：procrank
// 反编译器：Ghidra 12.2

undefined4 FUN_00012cbc(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free(*(void **)((int)param_1 + 0x24));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
