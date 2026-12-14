// 功能：实现 rtw_get_rateset_len：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_get_rateset_len
// 地址：0x23ab0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_rateset_len(char *param_1)

{
  uint uVar1;

  if (*param_1 == '\0') {
    return 0;
  }
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 1;
  } while (*param_1 != '\0' && uVar1 < 0xd);
  return uVar1;
}
