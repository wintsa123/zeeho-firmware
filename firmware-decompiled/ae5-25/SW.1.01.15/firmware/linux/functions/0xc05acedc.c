// 功能：释放块设备映射结构：参数为空直接返回；若映射对象偏移 0x5c 处的缓存非空先 kfree 该缓存，再 kfree 映射对象本身。
// 名称：free_map
// 地址：0xc05acedc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_map(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    kfree();
  }
  kfree(param_1);
  return;
}
