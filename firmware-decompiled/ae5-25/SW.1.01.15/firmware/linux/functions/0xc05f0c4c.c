// 功能：cpufreq 属性写入包装：校验属性 store 回调存在且 policy 未离线，在写锁下调用回调。
// 名称：store
// 地址：0xc05f0c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0xc) == 0) {
    uVar1 = 0xfffffffb;
  }
  else if (*(int *)(param_1 + -0x70) == 0) {
    down_write(param_1 + 0x30);
    uVar1 = (**(code **)(param_2 + 0xc))(param_1 + -0x80,param_3,param_4);
    up_write(param_1 + 0x30);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
