// 功能：将故障弹窗缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_fault_popup
// 地址：0x41628
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_fault_popup() */

void MCUCOMModule::mcucom_get_fault_popup(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(in_r1 + 0xb0);
  do {
    puVar3 = in_r0 + 2;
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *in_r0 = uVar1;
    in_r0[1] = uVar2;
    in_r0 = puVar3;
  } while (puVar4 != (undefined4 *)(in_r1 + 0xc0));
  *(undefined2 *)puVar3 = *(undefined2 *)puVar4;
  return;
}
