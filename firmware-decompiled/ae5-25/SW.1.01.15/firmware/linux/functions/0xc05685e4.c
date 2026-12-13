// 功能：初始化 std_data。
// 名称：init_std_data
// 地址：0xc05685e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_std_data(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];

  ktime_get_with_offset(auStack_20,0);
  param_1[8] = -30000;
  disableIRQinterrupts();
  _mix_pool_bytes(param_1,auStack_20);
  iVar2 = *(int *)(*param_1 + 8);
  if (0 < iVar2) {
    iVar3 = iVar2 + -4;
    iVar2 = iVar3 - (iVar2 - 1U & 0xfffffffc);
    do {
      iVar1 = read_current_timer(&uStack_24);
      uStack_28 = 0;
      if (iVar1 == 0) {
        uStack_28 = uStack_24;
      }
      disableIRQinterrupts();
      _mix_pool_bytes(param_1,&uStack_28,4);
      bVar4 = iVar3 != iVar2;
      iVar3 = iVar3 + -4;
    } while (bVar4);
  }
  disableIRQinterrupts();
  _mix_pool_bytes(param_1,*(int *)(*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x334)
                                  + 4) + 4,0x186);
  return;
}
