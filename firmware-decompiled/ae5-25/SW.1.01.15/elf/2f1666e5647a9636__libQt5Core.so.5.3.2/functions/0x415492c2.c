// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_415492c2
// 地址：0x415492c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415492c2(size_t param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    pvVar1 = calloc(1,param_1);
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0xdead;
    }
    else {
      uVar2 = 0;
    }
  }
  *param_2 = uVar2;
  return;
}
