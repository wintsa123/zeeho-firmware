// 功能：初始化 tty 默认 file_operations 结构：清零后填入 owner、read、write、poll、ioctl、open、release、fasync 等函数指针
// 名称：tty_default_fops
// 地址：0xc05541ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_default_fops(void *param_1)

{
  mmioset(param_1,0,0x78);
  *(undefined4 *)((int)param_1 + 4) = 0xc0491925;
  *(undefined4 *)((int)param_1 + 8) = 0xc05521b5;
  *(undefined4 *)((int)param_1 + 0xc) = 0xc055224d;
  *(undefined4 *)((int)param_1 + 0x20) = 0xc0552165;
  *(undefined4 *)((int)param_1 + 0x24) = 0xc05530a5;
  *(undefined4 *)((int)param_1 + 0x30) = 0xc0553d79;
  *(undefined4 *)((int)param_1 + 0x38) = 0xc0552bb1;
  *(undefined4 *)((int)param_1 + 0x40) = 0xc0551e79;
  return;
}
