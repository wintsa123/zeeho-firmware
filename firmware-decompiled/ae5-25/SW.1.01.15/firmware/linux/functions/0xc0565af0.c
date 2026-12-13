// 功能：功能未能确认；串口的注册路径（uart_register_driver），调用 software_udf、__kmalloc、__tty_alloc_driver。
// 名称：uart_register_driver
// 地址：0xc0565af0
// 组件：Linux
// 反编译器：Ghidra 12.2

int uart_register_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x1c) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0565bf8);
    (*pcVar1)();
  }
  iVar2 = __kmalloc(*(int *)(param_1 + 0x14) * 200,0x24080c0,param_3,*(int *)(param_1 + 0x14),
                    param_4);
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 == 0) {
    return -0xc;
  }
  uVar3 = __tty_alloc_driver(*(undefined4 *)(param_1 + 0x14),0,0);
  if (uVar3 != 0 && uVar3 < 0xfffff001) {
    *(uint *)(param_1 + 0x20) = uVar3;
    *(undefined4 *)(uVar3 + 0x10) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(uVar3 + 0x14) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(uVar3 + 0x28) = 0x10003;
    *(undefined4 *)(uVar3 + 0x20) = uVar4;
    *(undefined4 *)(uVar3 + 0x2c) = 0x500;
    *(undefined4 *)(uVar3 + 0x30) = 5;
    *(undefined4 *)(uVar3 + 0x34) = 0x4bf;
    *(undefined4 *)(uVar3 + 0x38) = 0x8a3b;
    *(undefined4 *)(uVar3 + 0x3c) = 0x7f1c0300;
    *(undefined4 *)(uVar3 + 0x40) = 0x1000415;
    *(undefined4 *)(uVar3 + 0x44) = 0x1a131100;
    *(undefined4 *)(uVar3 + 0x48) = 0x170f1200;
    *(undefined4 *)(uVar3 + 0x4c) = 0x16;
    *(undefined4 *)(uVar3 + 0x50) = 0x9600;
    *(undefined4 *)(uVar3 + 0x54) = 0x9600;
    *(undefined4 *)(uVar3 + 0x34) = 0xcbd;
    *(int *)(uVar3 + 0x70) = param_1;
    *(undefined4 *)(uVar3 + 0x50) = 0x2580;
    *(undefined4 *)(uVar3 + 0x54) = 0x2580;
    *(undefined4 *)(uVar3 + 0x58) = 0xc;
    tty_set_operations(uVar3,&DAT_c06ed738);
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar2 = 0;
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        iVar5 = *(int *)(param_1 + 0x1c) + iVar2;
        iVar2 = iVar2 + 200;
        tty_port_init(iVar5);
        *(undefined ***)(iVar5 + 0x54) = &PTR_uart_carrier_raised_1_c06ed7b4;
      } while (iVar6 < *(int *)(param_1 + 0x14));
    }
    iVar2 = tty_register_driver(uVar3);
    if (-1 < iVar2) {
      return iVar2;
    }
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar2 = 0;
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        iVar5 = *(int *)(param_1 + 0x1c) + iVar2;
        iVar2 = iVar2 + 200;
        tty_port_destroy(iVar5);
      } while (iVar6 < *(int *)(param_1 + 0x14));
    }
    put_tty_driver(uVar3);
  }
  kfree(*(undefined4 *)(param_1 + 0x1c));
  return -0xc;
}
