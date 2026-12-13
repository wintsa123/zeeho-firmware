// 功能：将通用设置缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_commonSet_Info
// 地址：0x414f8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_commonSet_Info() */

void MCUCOMModule::mcucom_get_commonSet_Info(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *in_r0;
  int in_r1;

  uVar2 = *(undefined2 *)(in_r1 + 0x1014d8);
  uVar1 = *(undefined1 *)(in_r1 + 0x1014da);
  *in_r0 = *(undefined4 *)(in_r1 + 0x1014d4);
  *(undefined2 *)(in_r0 + 1) = uVar2;
  *(undefined1 *)((int)in_r0 + 6) = uVar1;
  return;
}
