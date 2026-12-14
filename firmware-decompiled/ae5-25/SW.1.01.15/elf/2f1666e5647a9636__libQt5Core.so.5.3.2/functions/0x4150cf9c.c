// 功能：实现 toUcs4_helper：处理相关业务逻辑；调用 QString::toUcs4_helper，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：toUcs4_helper
// 地址：0x4150cf9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toUcs4_helper(unsigned short const*, int, unsigned int*) */

void QString::toUcs4_helper(ushort *param_1,int param_2,uint *param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;

  puVar2 = param_1 + param_2;
  iVar1 = 0;
  while (param_1 < puVar2) {
    puVar4 = param_1 + 1;
    uVar3 = (uint)*param_1;
    if (uVar3 - 0xd800 < 0x800) {
      if ((((uVar3 & 0xfffffc00) == 0xd800) && (puVar4 < puVar2)) &&
         ((param_1[1] & 0xfffffc00) == 0xdc00)) {
        uVar3 = param_1[1] + 0xfca02400 + uVar3 * 0x400;
        puVar4 = param_1 + 2;
      }
      else {
        uVar3 = 0xfffd;
      }
    }
    param_1 = puVar4;
    param_3[iVar1] = uVar3;
    iVar1 = iVar1 + 1;
  }
  return;
}
