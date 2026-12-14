// 功能：bcm43455 补丁 0xd82ca，参数为 1 时向 0x318094 写 0xc2，否则写 0xb0。缓存标志发生相应变化时调用 0x4b4d0 并转入对应尾段。
// 名称：FUN_0008c2dc
// 地址：0x8c2dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd82ca。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0008c2dc(int param_1)

{
  if (param_1 == 1) {
    uRam00318094 = 0xc2;
    if (*_DAT_000d833c == '\0') {
      *_DAT_000d833c = '\x01';
      func_0x0004b4d0();
      func_0x00082e68(1);
      return;
    }
  }
  else {
    uRam00318094 = 0xb0;
    if (*_DAT_000d833c == '\x01') {
      *_DAT_000d833c = '\0';
      func_0x0004b4d0();
      func_0x00082f0e();
      return;
    }
  }
  return;
}
