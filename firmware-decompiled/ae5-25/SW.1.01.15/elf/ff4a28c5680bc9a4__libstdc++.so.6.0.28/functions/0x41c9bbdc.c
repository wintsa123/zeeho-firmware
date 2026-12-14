// 功能：内部函数：中止执行流程或报告断言失败；调用 _Unwind_GetDataRelBase、_Unwind_GetTextRelBase、_Unwind_GetRegionStart、abort，根据条件分支处理，返回处理结果。
// 名称：FUN_41c9bbdc
// 地址：0x41c9bbdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9bbdc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == 0xff) {
    return 0;
  }
  uVar2 = param_1 & 0x70;
  if (uVar2 == 0x30) {
    uVar1 = _Unwind_GetDataRelBase(param_2,param_2,0x30,param_4);
    return uVar1;
  }
  if (uVar2 < 0x31) {
    if (uVar2 == 0x20) {
      uVar1 = _Unwind_GetTextRelBase();
      return uVar1;
    }
    if ((uVar2 < 0x21) && ((param_1 & 0x60) == 0)) {
      return 0;
    }
  }
  else {
    if (uVar2 == 0x40) {
      uVar1 = _Unwind_GetRegionStart();
      return uVar1;
    }
    if (uVar2 == 0x50) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
