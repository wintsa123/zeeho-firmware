// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081d0a、FUN_000337a0、FUN_00081cf8、FUN_00081d26，使用字符串 "ANQP: No room for InfoID %u payload"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081f14
// 地址：0x81f14
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081f14(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = FUN_00081d0a(*(undefined4 *)(param_1 + 8),param_3);
  iVar1 = (int)uVar2;
  if (iVar1 == 0) {
    return;
  }
  if ((uint)(*param_2 - param_2[1]) < *(int *)(*(int *)(iVar1 + 0xc) + 4) + 4U) {
    FUN_000337a0(2,"ANQP: No room for InfoID %u payload",(int)((ulonglong)uVar2 >> 0x20),param_4);
    return;
  }
  FUN_00081cf8(param_2);
  FUN_00081cf8(param_2,*(undefined2 *)(*(int *)(iVar1 + 0xc) + 4));
  FUN_00081d26(param_2,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 8),
               *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4),param_4);
  return;
}
