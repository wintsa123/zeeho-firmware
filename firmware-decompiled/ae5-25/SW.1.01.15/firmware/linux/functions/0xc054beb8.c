// 功能：尝试应用一个 fb_videomode：把 param_3 模式的 xres/yres、时序、sync/vm/flags 填入 var，设置 bits_per_pixel=param_4、xres_virtual/yres_virtual 等于分辨率、xoffset/yoffset 清零，activate 置位 bit1（FB_ACTIVATE_TEST）；若 fbops->fb_set_par（+0x14）存在则调用它验证并返回其结果，回调缺失直接返回 0；返回前清除 activate bit1。
// 名称：fb_try_mode
// 地址：0xc054beb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_try_mode(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = param_1[0x15];
  *param_1 = *(undefined4 *)(param_3 + 8);
  param_1[1] = *(undefined4 *)(param_3 + 0xc);
  param_1[2] = *(undefined4 *)(param_3 + 8);
  uVar3 = *(undefined4 *)(param_3 + 0xc);
  param_1[6] = param_4;
  param_1[5] = 0;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[0x15] = uVar2 | 2;
  param_1[0x19] = *(undefined4 *)(param_3 + 0x10);
  param_1[0x1a] = *(undefined4 *)(param_3 + 0x14);
  param_1[0x1b] = *(undefined4 *)(param_3 + 0x18);
  param_1[0x1c] = *(undefined4 *)(param_3 + 0x1c);
  param_1[0x1d] = *(undefined4 *)(param_3 + 0x20);
  param_1[0x1e] = *(undefined4 *)(param_3 + 0x24);
  param_1[0x1f] = *(undefined4 *)(param_3 + 0x28);
  param_1[0x20] = *(undefined4 *)(param_3 + 0x2c);
  param_1[0x21] = *(undefined4 *)(param_3 + 0x30);
  pcVar1 = *(code **)(*(int *)(param_2 + 0x220) + 0x14);
  if (pcVar1 == (code *)0x0) {
    param_1[0x15] = uVar2 & 0xfffffffd;
    return 0;
  }
  uVar3 = (*pcVar1)();
  param_1[0x15] = param_1[0x15] & 0xfffffffd;
  return uVar3;
}
