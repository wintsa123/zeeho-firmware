// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00019fd8，使用字符串 "overflow in omp_capture_affinity"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e650
// 地址：0x2e650
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e650(int param_1,uint param_2,uint *param_3,void *param_4,uint param_5)

{
  uint __n;
  uint uVar1;

  uVar1 = *param_3;
  if (param_2 == 0 || param_2 <= uVar1) {
    param_5 = uVar1 + param_5;
    *param_3 = param_5;
  }
  else {
    __n = param_2 - uVar1;
    if (param_5 <= param_2 - uVar1) {
      __n = param_5;
    }
    memcpy((void *)(param_1 + uVar1),param_4,__n);
    param_5 = *param_3 + param_5;
    *param_3 = param_5;
  }
  if (param_5 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("overflow in omp_capture_affinity");
  }
  return;
}
