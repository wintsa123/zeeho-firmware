// 功能：在扩展列表中查找指定的 16 位扩展标识
// 名称：FUN_004ab024
// 地址：0x4ab024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ab024(byte *param_1,short param_2)

{
  uint local_c;

  if (param_1 != (byte *)0x0) {
    for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
      if (param_2 == **(short **)(local_c * 4 + *(int *)(param_1 + 4))) {
        return 1;
      }
    }
  }
  return 0;
}
