// 功能：功能未能确认；可见调用方 blkid_evaluate_tag。
// 名称：FUN_00016ab0
// 地址：0x16ab0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00016ab0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x10));
  free(param_1);
  return;
}
