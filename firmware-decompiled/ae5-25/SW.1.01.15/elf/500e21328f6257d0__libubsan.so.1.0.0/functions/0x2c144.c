// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __asan_backtrace_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002c144
// 地址：0x2c144
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002c144(undefined4 param_1,uint *param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (*param_2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x18 + *param_3;
      uVar2 = uVar2 + 1;
      __asan_backtrace_free
                (param_1,*(undefined4 *)(iVar1 + 0x14),*(int *)(iVar1 + 0x10) << 3,param_4,param_5);
    } while (uVar2 < *param_2);
    iVar1 = *param_2 * 0x18;
  }
  __asan_backtrace_free(param_1,*param_3,iVar1,param_4,param_5);
  *param_2 = 0;
  *param_3 = 0;
  return;
}
