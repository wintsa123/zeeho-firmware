// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 0x42c 处的操作。
// 名称：FUN_0010b722
// 地址：0x10b722
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010b722(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == 0) && (*(char *)(param_1 + 0x58c) == '\0')) {
    uVar1 = (**(code **)(param_1 + 900))(param_1,0x6c0);
    *(undefined4 *)(param_1 + 0x424) = uVar1;
    iVar2 = (**(code **)(param_1 + 900))(param_1,0x6c4);
    *(int *)(param_1 + 0x428) = iVar2;
    if (*(int *)(param_1 + 0x424) == param_3 && iVar2 == param_4) {
      return;
    }
  }
  (**(code **)(param_1 + 0x388))(param_1,0x6c0,param_3);
  (**(code **)(param_1 + 0x388))(param_1,0x6c4,param_4);
  (**(code **)(param_1 + 0x388))(param_1,0x6c8,param_5);
  (**(code **)(param_1 + 0x374))(param_1,0x6cc,param_6);
  *(undefined4 *)(param_1 + 0x42c) = param_5;
  *(undefined1 *)(param_1 + 0x430) = param_6;
  return;
}
