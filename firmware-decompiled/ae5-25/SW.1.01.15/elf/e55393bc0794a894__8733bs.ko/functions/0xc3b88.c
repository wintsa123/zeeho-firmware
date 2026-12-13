// 功能：功能未能确认；通过 iVar1 + 0xcc 处的函数指针间接调用。
// 名称：cfg_ampdu_8733b
// 地址：0xc3b88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg_ampdu_8733b(int param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x104);
  (**(code **)(iVar1 + 0xcc))(param_1,0x4ca,*param_2);
  (**(code **)(iVar1 + 0xcc))(param_1,0x4cb,*param_2);
  if (param_2[1] == '\x01') {
    (**(code **)(iVar1 + 0xdc))(param_1,0x458,*(undefined2 *)(param_2 + 4));
  }
  return;
}
