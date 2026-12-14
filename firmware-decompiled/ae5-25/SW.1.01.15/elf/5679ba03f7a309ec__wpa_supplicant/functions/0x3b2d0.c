// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002c708、FUN_0002028a、FUN_0002cf3c、FUN_0002f00a、FUN_00039474，使用字符串 "curve="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b2d0
// 地址：0x3b2d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0003b2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__ptr;
  int iVar2;

  iVar1 = FUN_0002c708(*(undefined4 *)(param_1 + 0xf84),param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    __ptr = (void *)FUN_0002028a(param_2," curve=");
    iVar2 = FUN_0002cf3c(iVar1,param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_0002f00a(iVar1,__ptr,0), iVar2 == 0)) {
      iVar2 = FUN_00039474(param_1,iVar1,iVar1 + 0x3c0);
      if (iVar2 == 0) {
        FUN_00039a98(param_1,iVar1);
      }
    }
    else {
      iVar2 = -1;
    }
    FUN_0002d0bc(iVar1);
    free(__ptr);
  }
  return iVar2;
}
