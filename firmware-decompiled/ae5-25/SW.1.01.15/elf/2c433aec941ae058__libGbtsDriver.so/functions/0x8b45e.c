// 功能：bcm43455 补丁 0xd74ca，检查状态字节，状态不为 2 时先用参数 4、2 调用 0xd743c，执行 0x8283c 后再以读取的状态恢复，最后尾跳 0x65868。
// 名称：FUN_0008b45e
// 地址：0x8b45e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd74ca。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0008b45e(void)

{
  int iVar1;
  bool bVar2;

  func_0x00065b7a();
  func_0x00075aea();
  iVar1 = _DAT_000d7504;
  bVar2 = *(char *)(_DAT_000d7504 + 3) != '\x02';
  if (bVar2) {
    func_0x000d743c(4,2);
  }
  func_0x0008283c();
  if (bVar2) {
    func_0x000d743c(4,*(undefined1 *)(iVar1 + 3));
  }
  func_0x00065868();
  return;
}
