// 功能：写入最大延迟：校验不超过 class 的 max_delay、不小于当前 delay 或为 0，调用 max_latency 回调并保存到 class+0x4c。
// 名称：sensors_max_latency_store
// 地址：0xc0613658
// 组件：Linux
// 反编译器：Ghidra 12.2

int sensors_max_latency_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uStack_14;

  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = _kstrtoul(param_3,10,&uStack_14);
  if (iVar1 == 0) {
    if (*(uint *)(iVar2 + 0x38) < uStack_14) {
      dev_err(param_1,"max_latency(%lu) is greater than max_delay(%u)\n",uStack_14);
      iVar1 = -0x16;
    }
    else if (*(code **)(iVar2 + 0x78) == (code *)0x0) {
      dev_err(param_1,"Invalid sensor calss set latency handle\n");
      iVar1 = -0x16;
    }
    else if (uStack_14 == 0 || *(uint *)(iVar2 + 0x44) <= uStack_14) {
      iVar1 = (**(code **)(iVar2 + 0x78))(iVar2);
      if (iVar1 == 0) {
        *(uint *)(iVar2 + 0x4c) = uStack_14;
        iVar1 = param_4;
      }
    }
    else {
      dev_err(param_1,"max_latency is less than delay_msec\n");
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
