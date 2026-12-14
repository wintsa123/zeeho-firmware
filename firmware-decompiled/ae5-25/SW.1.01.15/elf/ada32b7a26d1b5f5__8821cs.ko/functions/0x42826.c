// 功能：实现 rtw_vht_mcsmap_to_nss：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_vht_mcsmap_to_nss
// 地址：0x42826
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtw_vht_mcsmap_to_nss(byte *param_1)

{
  char cVar1;
  uint uVar2;

  if (*param_1 == 0xff) {
    cVar1 = '\0';
  }
  else {
    uVar2 = 0;
    cVar1 = '\0';
    do {
      if (((int)(uint)*param_1 >> (uVar2 & 0xff) & 3U) != 3) {
        cVar1 = cVar1 + '\x01';
      }
      uVar2 = uVar2 + 2;
    } while (uVar2 != 8);
  }
  if (param_1[1] != 0xff) {
    uVar2 = 0;
    do {
      if (((int)(uint)param_1[1] >> (uVar2 & 0xff) & 3U) != 3) {
        cVar1 = cVar1 + '\x01';
      }
      uVar2 = uVar2 + 2;
    } while (uVar2 != 8);
  }
  return cVar1;
}
