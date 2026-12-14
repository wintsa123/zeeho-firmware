// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005ceae、FUN_00054846、FUN_0005cf7c，使用字符串 "Cancel pending SD query %p"，根据条件分支处理，返回处理结果。
// 名称：FUN_0005dcb6
// 地址：0x5dcb6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005dcb6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = FUN_0005ceae();
  if ((int)uVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00054846(param_1,"Cancel pending SD query %p",(int)((ulonglong)uVar2 >> 0x20));
    FUN_0005cf7c(param_2);
    uVar1 = 0;
  }
  return uVar1;
}
