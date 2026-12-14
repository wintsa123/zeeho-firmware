// 功能：实现 rtw_halmac_get_network_type：查询、读取或获取所需数据；调用 _rtw_read32，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_get_network_type
// 地址：0xb7c28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_network_type(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = *(undefined4 *)(param_1 + 0x104);
  switch(param_2) {
  case 0:
    uVar3 = _rtw_read32(uVar2,0x100);
    uVar3 = (uVar3 & 0x3ffff) >> 0x10;
    break;
  case 1:
    uVar3 = _rtw_read32(uVar2,0x100);
    uVar3 = (uVar3 & 0xfffff) >> 0x12;
    break;
  case 2:
    uVar3 = _rtw_read32(uVar2,0x1100);
    uVar3 = uVar3 & 3;
    break;
  case 3:
    uVar3 = _rtw_read32(uVar2,0x1100);
    uVar3 = (uVar3 & 0xf) >> 2;
    break;
  case 4:
    uVar3 = _rtw_read32(uVar2,0x1100);
    uVar3 = (uVar3 & 0x3f) >> 4;
    break;
  default:
    return 0xffffffff;
  }
  if (uVar3 == 2) {
    uVar1 = 2;
  }
  else if (uVar3 == 3) {
    uVar1 = 3;
  }
  else if (uVar3 == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  *param_3 = uVar1;
  return 0;
}
