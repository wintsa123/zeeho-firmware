// 功能：实现 phydm_ones_num_in_bitmap：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：phydm_ones_num_in_bitmap
// 地址：0xe87b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char phydm_ones_num_in_bitmap(uint param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint uVar2;

  if (param_3 == 0) {
    cVar1 = '\0';
  }
  else {
    uVar2 = 0;
    cVar1 = '\0';
    do {
      if ((param_1 & 1) != 0) {
        cVar1 = cVar1 + '\x01';
      }
      param_1 = param_1 >> 1 | param_2 << 0x1f;
      param_2 = param_2 >> 1;
      uVar2 = uVar2 + 1;
    } while ((uVar2 & 0xff) < param_3);
  }
  return cVar1;
}
