// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0010d57e
// 地址：0x10d57e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d57e(int param_1,int param_2,uint param_3,uint param_4)

{
  if (((param_2 != 0) || (*(byte *)(param_1 + 0x8a) != param_3)) ||
     (*(byte *)(param_1 + 0x1b4) != param_4)) {
    if (param_3 == 0) {
      (**(code **)(param_1 + 0x3f4))(param_1,0);
    }
    else {
      (**(code **)(param_1 + 0x3f4))(param_1,0,param_4);
    }
    *(char *)(param_1 + 0x8a) = (char)param_3;
    *(char *)(param_1 + 0x1b4) = (char)param_4;
  }
  return;
}
