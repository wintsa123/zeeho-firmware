// 功能：实现 core_sha256_free：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_sha256_free
// 地址：0x33638
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256_free(undefined1 *param_1)

{
  undefined1 *puVar1;

  if (param_1 != (undefined1 *)0x0) {
    puVar1 = param_1 + 0x6c;
    for (; param_1 != puVar1; param_1 = param_1 + 1) {
      *param_1 = 0;
    }
  }
  return;
}
