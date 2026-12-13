// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0003c50c
// 地址：0x3c50c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c50c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 1, param_2 != puVar1) {
      uVar2 = *puVar1;
      if (uVar2 < *param_1) {
        if (param_1 != puVar1) {
          memmove(param_1 + 1,param_1,(int)puVar1 - (int)param_1);
        }
        *param_1 = uVar2;
      }
      else {
        FUN_0003c22a();
      }
    }
  }
  return;
}
