// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00196ee0、FUN_0019af08、FUN_001a90a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019b440
// 地址：0x19b440
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019b440(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int local_2c [2];

  iVar2 = 0;
  *param_5 = 0;
  local_2c[0] = 0;
  while( true ) {
    do {
      lVar3 = FUN_00196ee0(*param_1,0,1);
      if (lVar3 < 0) {
        return 0x1c;
      }
      iVar1 = FUN_0019af08(param_2,0xffffffff,0xffffffff,(int)lVar3);
      if (iVar1 < 1) {
        return -1;
      }
      iVar1 = FUN_001a90a4(param_2,param_3,param_4,local_2c);
    } while (iVar1 == 0x51);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_3 = param_3 + local_2c[0];
    if (local_2c[0] == param_4) break;
    if (local_2c[0] == 0) {
      return -1;
    }
    param_4 = param_4 - local_2c[0];
    iVar2 = iVar2 + local_2c[0];
  }
  *param_5 = param_4 + iVar2;
  return 0;
}
