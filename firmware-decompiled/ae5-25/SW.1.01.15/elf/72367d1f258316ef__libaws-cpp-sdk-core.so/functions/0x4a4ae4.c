// 功能：按连接模式与状态选曲 TLS 版本号字节并返回
// 名称：FUN_004a4ae4
// 地址：0x4a4ae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004a4ae4(int param_1)

{
  undefined1 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if (*(char *)(param_1 + 0xac) == '\0') {
    if (*(int *)(param_1 + 0x68) == 1) {
      uVar1 = *(undefined1 *)(param_1 + 0xaa);
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + 0xab);
    }
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0xac);
  }
  return uVar1;
}
