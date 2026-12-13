// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e67f54
// 地址：0x2e67f54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e67f54(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0xc);
  if (pcVar2 == (code *)0x0) {
    return 0xffffff36;
  }
  if ((param_3 == (int *)0x0) || (*param_3 != 0)) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0;
}
