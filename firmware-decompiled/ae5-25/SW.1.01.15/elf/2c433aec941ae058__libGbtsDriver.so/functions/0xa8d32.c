// 功能：bcm4335C0 补丁 0xd143e，按 +0x14 的状态处理 3、4、5、6，状态 3 或 4 时置 +0x53 并保存 +0x56，状态 6 时检查阈值并按条件更新计数后尾跳 0x5ff78。
// 名称：FUN_000a8d32
// 地址：0xa8d32
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd143e。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8d32(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  cVar1 = *(char *)(param_1 + 0x14);
  if ((cVar1 == '\x03') || (cVar1 == '\x04')) {
    func_0x00060014(param_1);
    *(undefined1 *)(param_1 + 0x53) = 1;
    *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x14);
    *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) & 0xfe;
    *_DAT_000d1584 = 0;
    return;
  }
  if (cVar1 != '\x06') {
    if (cVar1 == '\x05') {
      *(undefined1 *)(param_1 + 0x56) = 5;
      return;
    }
    return;
  }
  uVar2 = func_0x00005618(*(undefined1 *)(param_1 + 0xe));
  uVar2 = func_0x00005544(uVar2 >> 1,*(undefined4 *)(param_1 + 0x18));
  if (uVar2 <= *(ushort *)(param_1 + 0x1e) - 2) {
    uVar3 = func_0x000d11c0(param_1);
    *_DAT_000d1570 = uVar3;
    *_DAT_000d1588 = uVar3;
    *_DAT_000d158c = 1;
    uVar3 = func_0x0000560e();
    *_DAT_000d1590 = uVar3;
  }
  if (*(char *)(param_1 + 0x53) == '\0') {
    if ((*(char *)(param_1 + 0x56) != '\x03') && (*(char *)(param_1 + 0x56) != '\x06')) {
      if (*(char *)(param_1 + 0x28) != '\x01') {
        if (*(char *)(param_1 + 0x29) == '\x01') {
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        goto LAB_000d151a;
      }
      goto LAB_000d1504;
    }
  }
  else {
    iVar4 = func_0x00005ae0(*_DAT_000d1594);
    if (((iVar4 == 1) && (iVar4 = func_0x0006b6f4(param_1), iVar4 != 0)) &&
       (*(char *)(param_1 + 0x6b) != '\0')) {
      *(undefined1 *)(param_1 + 0x6a) = 1;
      func_0x0006ff84(param_1);
    }
    *(undefined1 *)(param_1 + 0x53) = 0;
    if ((*(char *)(param_1 + 0x56) != '\x03') && (*(char *)(param_1 + 0x56) != '\x06')) {
LAB_000d1504:
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      goto LAB_000d151a;
    }
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
LAB_000d151a:
  *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x14);
  func_0x0005ff78(param_1);
  return;
}
