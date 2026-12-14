// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020ea6、FUN_00020f7a、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_00090e4c
// 地址：0x90e4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00090e4c(undefined4 *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00020ea6(param_1,param_3,param_3,param_4,param_4);
    if (iVar1 == 0) {
      __dest = (void *)FUN_00020f7a(*param_1,param_3);
      memcpy(__dest,param_2,param_3);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
