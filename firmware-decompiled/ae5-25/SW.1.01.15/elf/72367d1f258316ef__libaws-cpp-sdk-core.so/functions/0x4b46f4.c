// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_004b46f4
// 地址：0x4b46f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b46f4(int param_1,short param_2)

{
  uint local_c;

  if (param_1 != 0) {
    for (local_c = 0; local_c < *(byte *)(param_1 + 8); local_c = local_c + 1) {
      if (param_2 == *(short *)(*(int *)(local_c * 4 + *(int *)(param_1 + 0xc)) + 4)) {
        return 1;
      }
    }
  }
  return 0;
}
