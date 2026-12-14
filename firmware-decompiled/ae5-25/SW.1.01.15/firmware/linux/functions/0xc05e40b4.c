// 功能：serport 底层写函数：将 serio 命令字节写入 tty 串口设备并返回传输结果。
// 名称：serport_serio_write
// 地址：0xc05e40b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serport_serio_write(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_9 [5];

  auStack_9[0] = param_2;
  iVar1 = (**(code **)(*(int *)(*(int *)*param_1 + 0x10) + 0x1c))(*(int *)*param_1,auStack_9,1);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
