// 功能：实现 __int_to_char<wchar_t,unsigned_long_long>：处理相关业务逻辑；调用 std::__int_to_char<wchar_t, unsigned long long>、std::__int_to_char<wchar_t,unsigned_long_long>、__aeabi_uldivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__int_to_char<wchar_t,unsigned_long_long>
// 地址：0x41d10c18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__int_to_char<wchar_t, unsigned long long>(wchar_t*, unsigned long long, wchar_t const*,
   std::_Ios_Fmtflags, bool) */

int std::__int_to_char<wchar_t,unsigned_long_long>
              (undefined4 *param_1,undefined4 param_2,uint param_3_00,uint param_4,int param_3,
              uint param_6,char param_7)

{
  int extraout_r2;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_4,param_3_00);
  puVar3 = param_1;
  if (param_7 == '\0') {
    if ((param_6 & 0x4a) == 0x40) {
      do {
        uVar2 = param_3_00 & 7;
        param_3_00 = param_3_00 >> 3 | param_4 << 0x1d;
        param_4 = param_4 >> 3;
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined4 *)(param_3 + (uVar2 + 4) * 4);
      } while (param_3_00 != 0 || param_4 != 0);
    }
    else {
      if ((param_6 & 0x4000) == 0) {
        iVar1 = 4;
      }
      else {
        iVar1 = 0x14;
      }
      do {
        uVar2 = param_3_00 & 0xf;
        param_3_00 = param_3_00 >> 4 | param_4 << 0x1c;
        param_4 = param_4 >> 4;
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined4 *)(param_3 + (uVar2 + iVar1) * 4);
      } while (param_3_00 != 0 || param_4 != 0);
    }
  }
  else {
    do {
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      uVar2 = (uint)uVar4;
      __aeabi_uldivmod(uVar2,iVar1,10,0,param_4);
      puVar3 = puVar3 + -1;
      *puVar3 = *(undefined4 *)(param_3 + (extraout_r2 + 4) * 4);
      uVar4 = __aeabi_uldivmod(uVar2,iVar1,10,0);
    } while (iVar1 != 0 || 9 < uVar2);
  }
  return (int)param_1 - (int)puVar3 >> 2;
}
