// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002cc10
// 地址：0x2cc10
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002cc10(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  (**(code **)(*(int *)(param_1 + 0x1c4) + 0xc))
            (param_1,param_2,*param_3,param_5 + *param_6 * 4,param_4);
  *param_6 = *param_6 + 1;
  *param_3 = *param_3 + 1;
  return;
}
