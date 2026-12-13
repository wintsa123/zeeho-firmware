// 功能：处理 I²C 消息传输请求，交给 __i2c_transfer 执行。
// 名称：i2c_transfer
// 地址：0xc05ec2a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_transfer(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  if (**(int **)(param_1 + 8) == 0) {
    uVar2 = 0xffffffa1;
  }
  else {
    if (*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) == 0) {
      (*(code *)**(undefined4 **)(param_1 + 0x10))(param_1,2);
    }
    else {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 4))(param_1,2);
      if (iVar1 == 0) {
        return 0xfffffff5;
      }
    }
    uVar2 = __i2c_transfer(param_1,param_2,param_3);
    (**(code **)(*(int *)(param_1 + 0x10) + 8))(param_1,2);
  }
  return uVar2;
}
