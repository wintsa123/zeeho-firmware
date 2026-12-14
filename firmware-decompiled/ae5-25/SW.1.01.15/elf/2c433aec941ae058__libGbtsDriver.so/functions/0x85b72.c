// 功能：bcm43455 补丁 0xd1ee0，设置 0x20000000 标志，再按第二参数的 0、2、3、5 等状态及对象字段选择后续调用或尾跳。
// 名称：FUN_00085b72
// 地址：0x85b72
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd1ee0。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00085b72(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = _DAT_000d2010;
  iVar2 = 0x7f;
  if (*_DAT_000d2010 == '\x01') {
    iVar2 = func_0x00059a18(param_1 + 0x1c);
  }
  *_DAT_000d2014 = *_DAT_000d2014 | 0x20000000;
  if (param_2 != 0) {
    if (param_2 == 2) {
      iVar2 = func_0x00059854(param_1 + 0x1c);
      if (iVar2 != 0) {
        func_0x0001e1b4(4);
      }
      func_0x0001e0d2(*_DAT_000d201c);
      return;
    }
    if (param_2 == 3) {
      if ((*pcVar1 == '\x01') && (iVar2 != 0x7f)) {
        func_0x000d1ed4(*(uint *)(_DAT_000d2000 + -4) & 0xff);
        return;
      }
    }
    else if (((param_2 == 5) && (*(char *)(param_1 + 0x27) != '\x01')) &&
            (iVar2 = func_0x000612b2(param_1), iVar2 != 0)) {
      func_0x000461d8(param_1);
      return;
    }
    return;
  }
  if ((*pcVar1 == '\x01') && (iVar2 != 0x7f)) {
    func_0x000d1ed4(*(uint *)(_DAT_000d2018 + iVar2 * 4) & 0xff);
  }
  iVar2 = func_0x00061c30();
  if (((iVar2 == 0) || (iVar2 = func_0x0006052c(), iVar2 != param_1)) ||
     (iVar2 = func_0x00060844(), iVar2 == 0)) {
    func_0x000463ea(param_1);
    return;
  }
  func_0x0006018a();
  return;
}
