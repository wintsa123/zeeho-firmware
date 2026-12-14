// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "WPS: No RF Bands received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000764ec
// 地址：0x764ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000764ec(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;

  if (param_2 == (undefined1 *)0x0) {
    FUN_000204c8(2,"WPS: No RF Bands received",param_3,param_4,param_4);
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = *param_2;
    *(undefined1 *)(param_1 + 0x54) = uVar1;
    FUN_000204c8(2,"WPS: Enrollee RF Bands 0x%x",uVar1,param_4,param_4);
    uVar2 = 0;
  }
  return uVar2;
}
