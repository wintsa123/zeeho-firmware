// 功能：功能未能确认；输入设备的释放路径（__input_release_device），调用 synchronize_sched。
// 名称：__input_release_device
// 地址：0xc05e4e78
// 组件：Linux
// 反编译器：Ghidra 12.2

void __input_release_device(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (param_1 == *(int *)(iVar2 + 0x16c)) {
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    synchronize_sched();
    piVar1 = *(int **)(iVar2 + 0x2c0);
    if ((int *)(iVar2 + 0x2c0) != piVar1) {
      do {
        if ((piVar1[-4] != 0) && (*(code **)(piVar1[-1] + 0x1c) != (code *)0x0)) {
          (**(code **)(piVar1[-1] + 0x1c))(piVar1 + -5);
        }
        piVar1 = (int *)*piVar1;
      } while ((int *)(iVar2 + 0x2c0) != piVar1);
      return;
    }
  }
  return;
}
