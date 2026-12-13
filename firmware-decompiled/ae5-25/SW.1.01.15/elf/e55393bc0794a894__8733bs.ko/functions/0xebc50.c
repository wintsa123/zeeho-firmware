// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：phydm_ones_num_in_bitmap
// 地址：0xebc50
// 组件：8733bs.ko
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
