// 功能：功能未能确认；可见复制指定字节数的内存的操作。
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
