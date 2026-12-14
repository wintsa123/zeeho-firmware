// 功能：实现 __int_to_char<char,unsigned_long_long>：处理相关业务逻辑；调用 std::__int_to_char<char, unsigned long long>、std::__int_to_char<char,unsigned_long_long>、__aeabi_uldivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__int_to_char<char,unsigned_long_long>
// 地址：0x240970
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__int_to_char<char, unsigned long long>(char*, unsigned long long, char const*,
   std::_Ios_Fmtflags, bool) */

int std::__int_to_char<char,unsigned_long_long>
              (undefined1 *param_1,undefined4 param_2,uint param_3_00,uint param_4,int param_3,
              uint param_6,char param_7)

{
  uint uVar1;
  int extraout_r2;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  longlong lVar6;

  lVar6 = CONCAT44(param_4,param_3_00);
  puVar5 = param_1;
  if (param_7 == '\0') {
    if ((param_6 & 0x4a) == 0x40) {
      do {
        uVar3 = param_3_00 & 7;
        uVar1 = param_4 >> 3;
        param_3_00 = param_3_00 >> 3 | param_4 << 0x1d;
        puVar5 = puVar5 + -1;
        *puVar5 = *(undefined1 *)(uVar3 + param_3 + 4);
        param_4 = uVar1;
      } while (param_3_00 != 0 || uVar1 != 0);
    }
    else {
      if ((param_6 & 0x4000) == 0) {
        iVar2 = 4;
      }
      else {
        iVar2 = 0x14;
      }
      do {
        uVar1 = param_4 >> 4;
        uVar3 = param_3_00 >> 4 | param_4 << 0x1c;
        puVar5 = puVar5 + -1;
        *puVar5 = *(undefined1 *)(param_3 + iVar2 + (param_3_00 & 0xf));
        param_3_00 = uVar3;
        param_4 = uVar1;
      } while (uVar3 != 0 || uVar1 != 0);
    }
  }
  else {
    do {
      uVar4 = (undefined4)((ulonglong)lVar6 >> 0x20);
      __aeabi_uldivmod((int)lVar6,uVar4,10,0);
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined1 *)(extraout_r2 + param_3 + 4);
      lVar6 = __aeabi_uldivmod((int)lVar6,uVar4,10,0);
    } while (lVar6 != 0);
  }
  return (int)param_1 - (int)puVar5;
}
