// 功能：功能未能确认；可见对 memcmp、SUB41 的调用。
// 名称：__lc<unsigned_char,unsigned_char>
// 地址：0x4544c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* bool std::__lexicographical_compare<true>::__lc<unsigned char, unsigned char>(unsigned char
   const*, unsigned char const*, unsigned char const*, unsigned char const*) */

bool std::__lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>
               (uchar *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar3 = (int)param_4 - (int)param_3;
  uVar2 = (int)param_2 - (int)param_1;
  __n = uVar2;
  if (uVar3 <= uVar2) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar1 = memcmp(param_1,param_3,__n), iVar1 == 0)) {
    bVar4 = uVar2 < uVar3;
  }
  else {
    bVar4 = SUB41((uint)iVar1 >> 0x1f,0);
  }
  return bVar4;
}
