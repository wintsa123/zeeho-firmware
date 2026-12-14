// 功能：实现 rtw_halmac_set_aid：设置、写入或发送数据；调用 _rtw_read16、_rtw_write16，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_set_aid
// 地址：0xb831e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_set_aid(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  switch(param_2) {
  case 0:
    uVar1 = *(undefined4 *)(param_1 + 0x104);
    uVar2 = _rtw_read16(uVar1,0x6a8,param_3,param_4,param_4);
    _rtw_write16(uVar1,0x6a8,param_3 & 0x7ff | uVar2 & 0xf800);
    uVar1 = 0;
    break;
  case 1:
    uVar1 = *(undefined4 *)(param_1 + 0x104);
    uVar2 = _rtw_read16(uVar1,0x710,param_3,param_4,param_4);
    _rtw_write16(uVar1,0x710,param_3 & 0x7ff | uVar2 & 0xf800);
    uVar1 = 0;
    break;
  case 2:
    uVar1 = *(undefined4 *)(param_1 + 0x104);
    uVar2 = _rtw_read16(uVar1,0x1600,param_3,param_4,param_4);
    _rtw_write16(uVar1,0x1600,param_3 & 0x7ff | uVar2 & 0xf800);
    uVar1 = 0;
    break;
  case 3:
    uVar1 = *(undefined4 *)(param_1 + 0x104);
    uVar2 = _rtw_read16(uVar1,0x1604,param_3,param_4,param_4);
    _rtw_write16(uVar1,0x1604,param_3 & 0x7ff | uVar2 & 0xf800);
    uVar1 = 0;
    break;
  case 4:
    uVar1 = *(undefined4 *)(param_1 + 0x104);
    uVar2 = _rtw_read16(uVar1,0x1608,param_3,param_4,param_4);
    _rtw_write16(uVar1,0x1608,param_3 & 0x7ff | uVar2 & 0xf800);
    uVar1 = 0;
    break;
  default:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
