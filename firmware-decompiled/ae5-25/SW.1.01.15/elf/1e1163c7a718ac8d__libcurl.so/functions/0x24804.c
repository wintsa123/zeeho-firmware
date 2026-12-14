// 功能：实现 curl_easy_reset：清理、释放相关资源或注销对象；调用 FUN_0004bd08、FUN_0004b8e8、memset、FUN_0004b98c、FUN_0002a908，读写参数对象字段。
// 名称：curl_easy_reset
// 地址：0x24804
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_easy_reset(int param_1)

{
  FUN_0004bd08();
  FUN_0004b8e8(param_1);
  memset((void *)(param_1 + 0x118),0,0x568);
  FUN_0004b98c(param_1);
  memset((void *)(param_1 + 0x690),0,0x128);
  FUN_0002a908(param_1);
  *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) | 0x10;
  *(undefined8 *)(param_1 + 0x7e0) = 0xff;
  *(undefined4 *)(param_1 + 0x7f4) = 0;
  *(undefined4 *)(param_1 + 0x894) = 0;
  *(undefined4 *)(param_1 + 0x898) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x89c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x8a0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x8a4) = 0;
  *(undefined4 *)(param_1 + 0x8a8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x8ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_000323f4(param_1);
  return;
}
