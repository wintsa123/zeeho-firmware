// 功能：功能未能确认；通过 param_1 + 0x3b8 处的函数指针间接调用。
// 名称：FUN_0010b6e2
// 地址：0x10b6e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010b6e2(int param_1,int param_2,uint param_3)

{
  char local_11;

  if ((param_2 != 0) || (*(byte *)(param_1 + 0x414) != param_3)) {
    local_11 = -(char)param_3;
    (**(code **)(param_1 + 0x3b8))(param_1,0x62,1,&local_11);
    *(char *)(param_1 + 0x414) = (char)param_3;
  }
  return;
}
