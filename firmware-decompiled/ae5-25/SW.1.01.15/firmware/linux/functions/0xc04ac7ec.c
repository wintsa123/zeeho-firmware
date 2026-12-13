// 功能：功能未能确认；可见函数指针操作。
// 名称：pipe_to_sendpage
// 地址：0xc04ac7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pipe_to_sendpage(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  uint uStack_20;
  uint uStack_1c;

  uStack_20 = param_3[4];
  uStack_1c = param_3[5];
  pcVar3 = *(code **)(*(int *)(param_3[3] + 0x14) + 0x48);
  if (pcVar3 == (code *)0x0) {
    return 0xffffffea;
  }
  uVar2 = (param_3[2] & 4) << 0xd;
  if ((param_3[1] < *param_3) && (1 < *(uint *)(param_1 + 0x14))) {
    uVar2 = uVar2 | 0x20000;
  }
  uVar1 = (*pcVar3)(param_3[3],*param_2,param_2[1],param_3[1],&uStack_20,uVar2);
  return uVar1;
}
