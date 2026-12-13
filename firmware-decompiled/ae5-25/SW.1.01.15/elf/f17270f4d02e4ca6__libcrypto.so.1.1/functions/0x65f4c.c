// 功能：功能未能确认；检查 DAT_001dc920 与掩码 2 按位与的结果是否为零。
// 名称：FUN_00065f4c
// 地址：0x65f4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00065f4c(void)

{
  if ((DAT_001dc920 & 2) == 0) {
    return;
  }
  FUN_00066006();
  return;
}
