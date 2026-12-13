// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e0771a
// 地址：0x2e0771a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0771a(int param_1,uint param_2)

{
  int iVar1;

  *(uint *)(param_1 + 0x2c) = param_2 & 0xfffffe00;
  (**(code **)(param_1 + 0x20))
            (*(undefined4 *)(param_1 + 0x24),param_2 & 0xfffffe00,0,*(code **)(param_1 + 0x20));
  iVar1 = (**(code **)(param_1 + 0x1c))
                    (*(undefined4 *)(param_1 + 0x24),0x2800,*(undefined4 *)(param_1 + 4),
                     *(code **)(param_1 + 0x1c));
  *(uint *)(param_1 + 0x18) = iVar1 - (param_2 & 0x1ff);
  *(uint *)(param_1 + 0x14) = param_2 & 0x1ff;
  return 1;
}
