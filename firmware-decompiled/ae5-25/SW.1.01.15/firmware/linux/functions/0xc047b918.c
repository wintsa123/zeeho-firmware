// 功能：功能未能确认；可见对 unmap_single_vma 的调用。
// 名称：unmap_vmas
// 地址：0xc047b918
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_vmas(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  if (param_2 == (uint *)0x0) {
    return;
  }
  do {
    if (param_4 <= *param_2) {
      return;
    }
    unmap_single_vma(param_1,param_2,param_3,param_4,0);
    param_2 = (uint *)param_2[2];
  } while (param_2 != (uint *)0x0);
  return;
}
