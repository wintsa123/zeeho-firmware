// 功能：Document::AsInt64(long long)：释放旧根，用 cJSON_CreateInt64 创建 64 位整数 JSON 并设为文档根。
// 名称：AsInt64
// 地址：0x346784
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsInt64(long long) */

Document * Aws::Utils::Document::AsInt64(longlong param_1)

{
  Document *this;
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  this = (Document *)param_1;
  Destroy(this);
  uVar1 = cJSON_AS4CPP_CreateInt64(in_r2,in_r3);
  *(undefined4 *)this = uVar1;
  return this;
}
