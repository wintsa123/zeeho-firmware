// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0008f668，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f6ac
// 地址：0x8f6ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008f6ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                void *param_5)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = memset(param_5,0,0x9c);
  iVar2 = FUN_0008f668(param_1,param_2,(int)pvVar1 + 8);
  if (iVar2 == 2) {
    iVar2 = 0;
  }
  return iVar2;
}
