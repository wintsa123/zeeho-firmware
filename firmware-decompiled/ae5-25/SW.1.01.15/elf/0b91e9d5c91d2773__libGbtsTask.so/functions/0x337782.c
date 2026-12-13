// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00337782
// 地址：0x337782
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00337782(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 *param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00327b48();
  if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*_DAT_7f6036a2,0xe31577d8,DAT_06978333,*param_2,param_3,param_4,param_5,param_6,
                 0xe31577c2);
  }
  if (DAT_17f58354 == '\0') {
    iVar1 = FUN_00336dae(*param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      DAT_d3dd8373 = 1;
      _DAT_d3dd8377 = 0;
      _DAT_d3dd837b = *param_2;
      DAT_d3dd8383 = (undefined1)param_3;
      DAT_d3dd8384 = (undefined1)param_4;
      DAT_d3dd8385 = param_5;
      DAT_d3dd783d = param_6;
      if (param_7 == (undefined1 *)0x0) {
        DAT_f5b18274 = 0;
      }
      else {
        DAT_f5c58260 = 1;
        DAT_f5c58261 = *param_7;
      }
      _DAT_d3dd837f = _DAT_d3dd837b;
      FUN_003276ac(0x179983d0,param_1,0x80);
      uVar2 = 0x179983bc;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
