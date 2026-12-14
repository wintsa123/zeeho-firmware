// 功能：判断字节区间是否全部属于给定字符分类：长度为 0 时返回 1，任一字符不在分类表则返回 0
// 名称：FUN_00450bb0
// 地址：0x450bb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00450bb0(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint local_c;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
      if (*(char *)((uint)*(byte *)(local_c + param_2) + param_3) != '\x01') {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
