// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e67ef4
// 地址：0x2e67ef4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e67ef4(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;

  if ((code *)**(undefined4 **)(param_1 + 8) == (code *)0x0) {
    return 0xffffff36;
  }
  if ((param_3 == (int *)0x0) || (*param_3 != 0)) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 8))();
    return uVar1;
  }
  return 0;
}
