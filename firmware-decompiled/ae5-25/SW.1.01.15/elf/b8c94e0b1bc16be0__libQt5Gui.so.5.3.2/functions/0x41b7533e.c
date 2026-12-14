// 功能：实现 qt_memrotate270：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate270
// 地址：0x41b7533e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate270(unsigned char const*, int, int, int, unsigned char*, int) */

void qt_memrotate270(uchar *param_1,int param_2,int param_3,int param_4,uchar *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uchar *puVar8;
  uchar *puVar9;
  uchar *puVar10;
  int iVar11;
  int iVar12;
  int local_60;
  uchar *local_5c;
  uchar *local_58;
  int local_54;

  iVar2 = param_2 + 0x1f;
  if (iVar2 < 0) {
    iVar2 = param_2 + 0x3e;
  }
  iVar3 = param_3 + 0x1f;
  if (iVar3 < 0) {
    iVar3 = param_3 + 0x3e;
  }
  iVar4 = 0;
  iVar1 = 0;
  for (iVar11 = 0; iVar11 < iVar2 >> 5; iVar11 = iVar11 + 1) {
    iVar5 = iVar1 + 0x20;
    iVar6 = iVar5;
    if (param_2 <= iVar5) {
      iVar6 = param_2;
    }
    local_58 = param_5 + iVar4;
    iVar7 = param_3 + -1;
    local_54 = param_4 * (param_3 + -1);
    for (local_60 = 0; local_60 < iVar3 >> 5; local_60 = local_60 + 1) {
      local_5c = param_1 + local_54 + iVar1;
      puVar8 = local_58;
      for (iVar12 = iVar1; iVar12 < iVar6; iVar12 = iVar12 + 1) {
        puVar10 = local_5c;
        for (puVar9 = puVar8; puVar10 = puVar10 + -param_4,
            (int)(iVar7 - 0x20U & ~((int)(iVar7 - 0x20U) >> 0x1f)) <=
            (int)(puVar8 + (iVar7 - (int)puVar9)); puVar9 = puVar9 + 1) {
          *puVar9 = puVar10[param_4];
        }
        puVar8 = puVar8 + param_6;
        local_5c = local_5c + 1;
      }
      iVar7 = iVar7 + -0x20;
      local_58 = local_58 + 0x20;
      local_54 = local_54 + param_4 * -0x20;
    }
    iVar4 = iVar4 + param_6 * 0x20;
    iVar1 = iVar5;
  }
  return;
}
