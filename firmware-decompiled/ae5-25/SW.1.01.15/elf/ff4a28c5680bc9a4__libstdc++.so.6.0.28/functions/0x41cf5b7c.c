// 功能：实现 __int_to_char<char,unsigned_long>：处理相关业务逻辑；调用 std::__int_to_char<char, unsigned long>、std::__int_to_char<char,unsigned_long>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__int_to_char<char,unsigned_long>
// 地址：0x41cf5b7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__int_to_char<char, unsigned long>(char*, unsigned long, char const*,
   std::_Ios_Fmtflags, bool) */

int std::__int_to_char<char,unsigned_long>
              (undefined1 *param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;

  puVar4 = param_1;
  if (param_5 == '\0') {
    if ((param_4 & 0x4a) == 0x40) {
      do {
        uVar3 = param_2 & 7;
        param_2 = param_2 >> 3;
        puVar4 = puVar4 + -1;
        *puVar4 = *(undefined1 *)(uVar3 + param_3 + 4);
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
        uVar3 = param_2 & 0xf;
        param_2 = param_2 >> 4;
        puVar4 = puVar4 + -1;
        *puVar4 = *(undefined1 *)(param_3 + iVar2 + uVar3);
      } while (param_2 != 0);
    }
  }
  else {
    do {
      puVar4 = puVar4 + -1;
      *puVar4 = *(undefined1 *)(param_3 + param_2 % 10 + 4);
      bVar1 = 9 < param_2;
      param_2 = param_2 / 10;
    } while (bVar1);
  }
  return (int)param_1 - (int)puVar4;
}
