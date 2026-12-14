// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0x37c、0x398。
// 名称：FUN_0010d848
// 地址：0x10d848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d848(int param_1,int param_2)

{
  if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x1e) == '\0') {
    if (param_2 == 1) {
      (**(code **)(param_1 + 0x37c))(param_1,0x73,0x10,1);
      (**(code **)(param_1 + 0x37c))(param_1,0x73,0x80,0);
    }
    else if (param_2 == 3) {
      (**(code **)(param_1 + 0x37c))(param_1,0x73,0x10,1);
      (**(code **)(param_1 + 0x37c))(param_1,0x73,0x80,1);
    }
    else if (param_2 == 0) {
      (**(code **)(param_1 + 0x37c))(param_1,0x73,0x10,0);
      (**(code **)(param_1 + 0x37c))(param_1,0x73,0x80,0);
    }
  }
  else {
    (**(code **)(param_1 + 0x398))(param_1,0x38,0x3000,param_2);
    (**(code **)(param_1 + 0x398))(param_1,0x38,0x300,param_2);
  }
  return;
}
