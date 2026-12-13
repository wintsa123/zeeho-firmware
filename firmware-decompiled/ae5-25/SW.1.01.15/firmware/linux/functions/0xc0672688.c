// 功能：功能未能确认；可见对 __memzero、HintPreloadData 的调用。
// 名称：__udp_disconnect
// 地址：0xc0672688
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__udp_disconnect(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  *param_1 = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  uVar4 = (uint)(*(byte *)(param_1 + 0x38) >> 4);
  param_1[5] = 0;
  uVar3 = uVar4 & 4;
  *(undefined1 *)((int)param_1 + 0x12) = 7;
  if ((*(byte *)(param_1 + 0x38) >> 4 & 4) == 0) {
    param_1[0x73] = uVar3;
    param_1[1] = uVar3;
    if (*(short *)(param_1 + 4) == 10) {
      uVar2 = 0;
      if ((1 << (uint)*(byte *)((int)param_1 + 0x12) & 0xffffefbfU) != 0) {
        uVar2 = param_1[0x72];
      }
      __memzero(uVar2,0x10,uVar3,(uint)*(byte *)((int)param_1 + 0x12),param_4);
      __memzero(param_1 + 0xd,0x10);
      uVar4 = (uint)(*(byte *)(param_1 + 0x38) >> 4);
    }
  }
  if ((uVar4 & 8) == 0) {
    (**(code **)(param_1[8] + 0x44))(param_1);
    *(undefined2 *)(param_1 + 0x75) = 0;
  }
  param_1[0x17] = 0xffffffff;
  param_1 = param_1 + 0x31;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  dst_release(uVar2);
  return 0;
}
