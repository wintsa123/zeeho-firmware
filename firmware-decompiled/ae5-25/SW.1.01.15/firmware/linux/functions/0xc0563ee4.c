// 功能：功能未能确认；可见函数指针操作。
// 名称：__uart_start
// 地址：0xc0563ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __uart_start(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x168) + 0xc4);
  if ((iVar1 == 0) ||
     (((iVar2 = *(int *)(*(int *)(iVar1 + 0x58) + 0x4c), iVar2 != 0 &&
       ((int)((uint)*(byte *)(iVar2 + 0x124) << 0x1f) < 0)) || (*(int *)(iVar1 + 0x9c) != 0)))) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0563f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0xac) + 0x10))();
  return;
}
