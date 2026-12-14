// 功能：判断给定 16 位标识是否出现在参数对象指向的偏好数组中：校验 param_1 非空后遍历 param_1[8] 指定的条目数，逐项比较每个数组元素偏移 +4 处的 16 位值，命中返回 1，否则返回 0。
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
