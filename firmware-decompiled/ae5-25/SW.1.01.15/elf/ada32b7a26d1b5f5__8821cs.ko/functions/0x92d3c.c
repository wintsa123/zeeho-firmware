// 功能：实现 rtw_hal_init_opmode：初始化、分配或创建对象并建立所需关联；调用 rtw_setopmode_cmd，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_init_opmode
// 地址：0x92d3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_init_opmode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 & 0x20) == 0) {
    if ((uVar2 & 8) == 0) {
      if ((uVar2 & 0x10) == 0) {
        return;
      }
      uVar1 = 4;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  rtw_setopmode_cmd(param_1,uVar1,1,uVar2,param_4);
  return;
}
