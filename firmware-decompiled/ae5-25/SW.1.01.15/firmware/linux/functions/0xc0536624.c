// 功能：功能未能确认；可见对 div64_u64 的调用。
// 名称：div64_s64
// 地址：0xc0536624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 div64_s64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar2 = (int)param_4 >> 0x1f;
  uVar1 = (int)param_2 >> 0x1f;
  uVar3 = div64_u64((param_1 ^ uVar1) - uVar1,
                    ((uVar1 ^ param_2) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                    (param_3 ^ uVar2) - uVar2,
                    ((uVar2 ^ param_4) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2));
  uVar2 = (int)(param_2 ^ param_4) >> 0x1f;
  uVar1 = (uint)uVar3 ^ uVar2;
  return CONCAT44((((uint)((ulonglong)uVar3 >> 0x20) ^ uVar2) - uVar2) - (uint)(uVar1 < uVar2),
                  uVar1 - uVar2);
}
