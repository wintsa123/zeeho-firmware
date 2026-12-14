// 功能：实现 rtw_sptime_to_ms：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：rtw_sptime_to_ms
// 地址：0x67832
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

ulonglong rtw_sptime_to_ms(uint param_1,uint param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = (int)param_2 >> 0x1f;
  uVar3 = (uVar2 ^ param_1) - uVar2;
  uVar2 = ((uVar2 ^ param_2) - uVar2) - (uint)((uVar2 ^ param_1) < uVar2);
  uVar1 = (ulonglong)uVar3 * 0x431bde82 + ((ulonglong)uVar3 * 0xd7b634db >> 0x20);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)uVar2 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
  uVar1 = (ulonglong)uVar2 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3) >>
          0x12;
  if ((int)param_2 < 0) {
    uVar1 = CONCAT44(-(int)(uVar1 >> 0x20) - (uint)((int)uVar1 != 0),-(int)uVar1);
  }
  return uVar1;
}
