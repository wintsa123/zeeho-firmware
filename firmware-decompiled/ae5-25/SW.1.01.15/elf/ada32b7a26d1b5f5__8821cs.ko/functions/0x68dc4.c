// 功能：实现 rtw_sptime_to_us：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：rtw_sptime_to_us
// 地址：0x68dc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

ulonglong rtw_sptime_to_us(uint param_1,uint param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar3 = (int)param_2 >> 0x1f;
  uVar4 = (uVar3 ^ param_1) - uVar3;
  uVar3 = ((uVar3 ^ param_2) - uVar3) - (uint)((uVar3 ^ param_1) < uVar3);
  lVar1 = (ulonglong)uVar4 * 0x8d4fdf3b;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar6 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)uVar4 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar6),
                   uVar5 + 0x83126e97 + (uint)bVar6);
  uVar4 = (uint)(uVar2 >> 0x20);
  uVar5 = (uint)((ulonglong)uVar3 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  uVar2 = (ulonglong)uVar3 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4) >>
          9;
  if ((int)param_2 < 0) {
    uVar2 = CONCAT44(-(int)(uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  return uVar2;
}
