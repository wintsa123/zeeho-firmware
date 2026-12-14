// 功能：实现 __int_to_char<char,unsigned_long_long>：处理相关业务逻辑；调用 std::__int_to_char<char, unsigned long long>、std::__int_to_char<char,unsigned_long_long>、__aeabi_uldivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__int_to_char<char,unsigned_long_long>
// 地址：0x41cf6164
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__int_to_char<char, unsigned long long>(char*, unsigned long long, char const*,
   std::_Ios_Fmtflags, bool) */

int std::__int_to_char<char,unsigned_long_long>
              (undefined1 *param_1,undefined4 param_2,uint param_3_00,uint param_4,int param_3,
              uint param_6,char param_7)

{
  int extraout_r2;
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  uint local_28;
  uint local_24;

  uVar4 = CONCAT44(param_4,param_3_00);
  puVar3 = param_1;
  if (param_7 == '\0') {
    local_28 = param_3_00;
    local_24 = param_4;
    if ((param_6 & 0x4a) == 0x40) {
      do {
        uVar2 = local_28 & 7;
        local_28 = local_28 >> 3 | local_24 << 0x1d;
        local_24 = local_24 >> 3;
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined1 *)(uVar2 + param_3 + 4);
      } while (local_28 != 0 || local_24 != 0);
    }
    else {
      if ((param_6 & 0x4000) == 0) {
        iVar1 = 4;
      }
      else {
        iVar1 = 0x14;
      }
      do {
        uVar2 = local_28 & 0xf;
        local_28 = local_28 >> 4 | local_24 << 0x1c;
        local_24 = local_24 >> 4;
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined1 *)(param_3 + iVar1 + uVar2);
      } while (local_28 != 0 || local_24 != 0);
    }
  }
  else {
    do {
      local_24 = (uint)((ulonglong)uVar4 >> 0x20);
      local_28 = (uint)uVar4;
      __aeabi_uldivmod(local_28,local_24,10,0);
      puVar3 = puVar3 + -1;
      *puVar3 = *(undefined1 *)(param_3 + extraout_r2 + 4);
      uVar4 = __aeabi_uldivmod(local_28,local_24,10,0);
    } while (local_24 != 0 || 9 < local_28);
  }
  return (int)param_1 - (int)puVar3;
}
