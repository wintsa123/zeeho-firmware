// 功能：按通道分派转向灯输出，部分故障状态下将对应输出请求置零。
// 名称：FUN_0804717c
// 地址：0x804717c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804717c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    FUN_0803bfb4(0);
    break;
  case 1:
    if (DAT_2000e655 == '\x02') {
      param_2 = 0;
    }
    FUN_0803bfb4(1,param_2,param_3,DAT_2000e655,param_4);
    break;
  case 2:
    if (DAT_2000e656 == '\x02') {
      param_2 = 0;
    }
    FUN_0803bfb4(2,param_2,param_3,DAT_2000e656,param_4);
    break;
  case 3:
    if (DAT_2000e657 == '\x02') {
      param_2 = 0;
    }
    FUN_0803bfb4(3,param_2,param_3,DAT_2000e657,param_4);
  }
  return;
}
