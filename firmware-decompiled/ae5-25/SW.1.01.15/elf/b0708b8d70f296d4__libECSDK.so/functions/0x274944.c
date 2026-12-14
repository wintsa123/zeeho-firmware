// 功能：实现 __int_to_char<wchar_t,unsigned_long>：处理相关业务逻辑；调用 std::__int_to_char<wchar_t, unsigned long>、std::__int_to_char<wchar_t,unsigned_long>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__int_to_char<wchar_t,unsigned_long>
// 地址：0x274944
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__int_to_char<wchar_t, unsigned long>(wchar_t*, unsigned long, wchar_t const*,
   std::_Ios_Fmtflags, bool) */

int std::__int_to_char<wchar_t,unsigned_long>
              (undefined4 *param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = param_1;
  if (param_5 == '\0') {
    if ((param_4 & 0x4a) == 0x40) {
      do {
        uVar1 = param_2 & 7;
        param_2 = param_2 >> 3;
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined4 *)(param_3 + (uVar1 + 4) * 4);
      } while (param_2 != 0);
    }
    else {
      if ((param_4 & 0x4000) == 0) {
        iVar2 = 4;
      }
      else {
        iVar2 = 0x14;
      }
      do {
        uVar1 = param_2 & 0xf;
        param_2 = param_2 >> 4;
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined4 *)(param_3 + (uVar1 + iVar2) * 4);
      } while (param_2 != 0);
    }
  }
  else {
    do {
      uVar1 = param_2 / 10;
      puVar3 = puVar3 + -1;
      *puVar3 = *(undefined4 *)(param_3 + (param_2 % 10 + 4) * 4);
      param_2 = uVar1;
    } while (uVar1 != 0);
  }
  return (int)param_1 - (int)puVar3 >> 2;
}
