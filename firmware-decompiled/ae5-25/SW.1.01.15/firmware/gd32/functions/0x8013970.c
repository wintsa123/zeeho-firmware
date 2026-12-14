// 功能：诊断事件上报入口。模块状态为 2 且结果值在 0 至 3 时把原编号与结果交给 0x8013584，其他路径返回 1。
// 名称：FUN_08013970
// 地址：0x8013970
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08013970(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_20000738 == '\x02') {
    if (param_2 < 4) {
      uVar1 = FUN_08013584(param_1,param_2);
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
