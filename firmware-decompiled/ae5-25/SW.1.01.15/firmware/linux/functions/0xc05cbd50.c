// 功能：初始化 USB PHY：配置 USB2/USB3 PHY 控制寄存器、等待时钟/PLL 稳定并设置 PHY 复位与电源位。
// 名称：uphy_init
// 地址：0xc05cbd50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uphy_init(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)DAT_c084a581;
  if ((int)(uVar1 << 0x1f) < 0) {
    _DAT_f080000c = 0x1000100;
    _DAT_f080005c = 0x1000100;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f080005c = 0x1000000;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804af0 = 0x87474102;
    _DAT_f0804af8 = 0x88;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804af8 = 0x80;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804af8 = 0x88;
    iVar2 = 0x14;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804af8 = 0x80;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804af8 = 0;
    do {
      (*DAT_c078d1b4)(0xccccb60);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    _DAT_f080005c = 0x400040;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f080005c = 0x400000;
    DataSynchronizationBarrier(0xf);
    _DAT_f0804acc = _DAT_f0804acc | 0xf;
    DataSynchronizationBarrier(0xe);
    uVar1 = _DAT_f080af18 & 0x1f;
    if (0x1d < uVar1 - 1) {
      uVar1 = 0xc;
    }
    _DAT_f0804a9c = uVar1 | _DAT_f0804a9c & 0xffffffe0;
    if ((_DAT_f080af18 & 0xe0) != 0) {
      _DAT_f0804ae4 = _DAT_f0804ae4 & 0xfffffff8 | (_DAT_f080af18 & 0xff) >> 5;
    }
    _DAT_f080018c = 0x70007;
    uVar1 = (uint)DAT_c084a581;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    _DAT_f080000c = 0x2000200;
    _DAT_f080005c = 0x2000200;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f080005c = 0x2000000;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804b70 = 0x87474004;
    _DAT_f0804b78 = 0x88;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804b78 = 0x80;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804b78 = 0x88;
    iVar2 = 0x14;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804b78 = 0x80;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f0804b78 = 0;
    do {
      (*DAT_c078d1b4)(0xccccb60);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    _DAT_f080005c = 0x800080;
    (*DAT_c078d1b4)(0xccccb60);
    _DAT_f080005c = 0x800000;
    DataSynchronizationBarrier(0xf);
    _DAT_f0804b4c = _DAT_f0804b4c | 0xf;
    DataSynchronizationBarrier(0xe);
    uVar1 = (_DAT_f080af18 & 0x1fff) >> 8;
    if (0x1d < uVar1 - 1) {
      uVar1 = 0xc;
    }
    _DAT_f0804b1c = uVar1 | _DAT_f0804b1c & 0xffffffe0;
    if ((_DAT_f080af18 & 0xe000) != 0) {
      _DAT_f0804b64 = _DAT_f0804b64 & 0xfffffff8 | (_DAT_f080af18 & 0xffff) >> 0xd;
    }
  }
  return;
}
