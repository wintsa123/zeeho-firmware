// 功能：写入传感器 enable 状态：解析 0/1，校验并调用 enable 回调，成功后保存到 class+0x40 并返回写入长度。
// 名称：sensors_enable_store
// 地址：0xc0613548
// 组件：Linux
// 反编译器：Ghidra 12.2

int sensors_enable_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint auStack_1c [2];

  iVar2 = *(int *)(param_1 + 0x4c);
  auStack_1c[0] = 0;
  iVar1 = _kstrtoul(param_3,10,auStack_1c);
  if (iVar1 == 0) {
    if (auStack_1c[0] < 2) {
      if (*(code **)(iVar2 + 0x6c) == (code *)0x0) {
        dev_err(param_1,"Invalid sensor class enable handle\n");
        iVar1 = -0x16;
      }
      else {
        iVar1 = (**(code **)(iVar2 + 0x6c))(iVar2);
        if (iVar1 == 0) {
          *(uint *)(iVar2 + 0x40) = auStack_1c[0];
          iVar1 = param_4;
        }
      }
    }
    else {
      dev_err(param_1,"Invalid value of input, input=%ld\n",auStack_1c[0]);
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
