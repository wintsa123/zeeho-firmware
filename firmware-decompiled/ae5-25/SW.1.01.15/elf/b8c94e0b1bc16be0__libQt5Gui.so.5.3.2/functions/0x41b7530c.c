// 功能：实现 qt_memrotate180：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate180
// 地址：0x41b7530c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate180(unsigned char const*, int, int, int, unsigned char*, int) */

void qt_memrotate180(uchar *param_1,int param_2,int param_3,int param_4,uchar *param_5,int param_6)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uchar *puVar5;

  iVar2 = param_3 + -1;
  iVar4 = 0;
  puVar1 = param_1 + iVar2 * param_4;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    puVar5 = param_5 + iVar4;
    iVar3 = param_2;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      *puVar5 = puVar1[iVar3];
      puVar5 = puVar5 + 1;
    }
    puVar1 = puVar1 + -param_4;
    iVar4 = iVar4 + param_6;
  }
  return;
}
