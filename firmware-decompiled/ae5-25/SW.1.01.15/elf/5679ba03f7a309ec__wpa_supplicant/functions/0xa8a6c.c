// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208a8、FUN_000ab00c，使用字符串 "RSN: Cache PMK from SAE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8a6c
// 地址：0xa8a6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a8a6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x84) == 0) {
    FUN_000208a8(2,"RSN: Cache PMK from SAE",param_3,0x20);
    iVar1 = FUN_000ab00c(*(undefined4 *)(param_1 + 0xf8),param_3,0x20,param_4,0,0,param_1 + 0xf0,
                         param_2,0,0,0x400);
    iVar1 = -(uint)(iVar1 == 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
