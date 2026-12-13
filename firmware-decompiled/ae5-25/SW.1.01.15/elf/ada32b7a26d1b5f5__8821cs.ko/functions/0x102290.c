// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 0x580 处的操作。
// 名称：FUN_00102290
// 地址：0x102290
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00102290(int param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  char local_a;
  undefined1 local_9;

  local_9 = (undefined1)param_4;
  local_a = param_5;
  if (((param_2 != 0) || (*(byte *)(param_1 + 0x57f) != param_4)) ||
     (*(char *)(param_1 + 0x580) != param_5)) {
    *(undefined1 *)(param_1 + 0x57f) = local_9;
    *(char *)(param_1 + 0x580) = param_5;
    (**(code **)(param_1 + 0x3c4))(param_1,6,&local_9);
    (**(code **)(param_1 + 0x3c4))(param_1,0xd,&local_a);
    (**(code **)(param_1 + 0x3c4))(param_1,0xf,0);
  }
  return;
}
