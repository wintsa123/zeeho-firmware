// 功能：实现 dfb_input_enumerate_devices：处理相关业务逻辑；操作全局量 DAT_000c0c54，根据条件分支处理，包含循环遍历。
// 名称：dfb_input_enumerate_devices
// 地址：0x4f870
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_input_enumerate_devices(code *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(DAT_000c0c54 + 0x10);
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    uVar2 = *(uint *)(*(int *)(iVar3 + 0x10) + 0x14);
    if (uVar2 == 0) {
      uVar2 = 7;
    }
    if (((uVar2 & param_3) != 0) && (iVar1 = (*param_1)(iVar3,param_2), iVar1 == 1)) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  return;
}
