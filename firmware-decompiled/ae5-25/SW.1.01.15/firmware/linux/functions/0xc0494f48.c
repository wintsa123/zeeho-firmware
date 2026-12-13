// 功能：注销 chrdev_region。
// 名称：unregister_chrdev_region
// 地址：0xc0494f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_chrdev_region(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 + param_2;
  if (param_1 < uVar2) {
    do {
      uVar1 = ((param_1 >> 0x14) + 1) * 0x100000;
      if (uVar2 <= uVar1) {
        uVar1 = uVar2;
      }
      __unregister_chrdev_region(param_1 >> 0x14,param_1 & 0xfffff,uVar1 - param_1);
      kfree();
      param_1 = uVar1;
    } while (uVar1 < uVar2);
  }
  return;
}
