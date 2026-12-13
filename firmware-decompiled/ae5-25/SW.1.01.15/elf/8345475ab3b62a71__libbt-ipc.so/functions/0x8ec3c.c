// 功能：功能未能确认；可见对 WebRtcSpl_RandU 的调用。
// 名称：WebRtcSpl_RandUArray
// 地址：0x8ec3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandUArray(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;

  if (0 < param_2) {
    puVar2 = (undefined2 *)(param_1 + -2);
    puVar3 = puVar2 + param_2;
    do {
      uVar1 = WebRtcSpl_RandU(param_3);
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (puVar2 != puVar3);
  }
  return param_2;
}
