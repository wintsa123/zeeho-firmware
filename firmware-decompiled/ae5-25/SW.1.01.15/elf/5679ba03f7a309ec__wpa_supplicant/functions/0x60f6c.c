// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060da8、FUN_00020f7a、FUN_00060e6e，读写参数对象字段。
// 名称：FUN_00060f6c
// 地址：0x60f6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060f6c(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  FUN_00060da8(param_1,0xc);
  uVar2 = *(undefined4 *)(param_2 + 4);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  *puVar1 = (char)uVar2;
  puVar1[1] = (char)((uint)uVar2 >> 8);
  FUN_00060e6e(param_1,param_2);
  return;
}
