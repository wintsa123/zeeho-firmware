// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_001af000，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a3bec
// 地址：0x1a3bec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001a3bec(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined4 extraout_r2;

  sVar2 = strlen(param_1);
  sVar3 = strlen(param_2);
  if (sVar2 <= sVar3) {
    iVar4 = FUN_001af000(param_1,param_2 + (sVar3 - sVar2),extraout_r2,sVar3 - sVar2,param_4);
    if (iVar4 != 0) {
      if (sVar2 == sVar3) {
        bVar1 = true;
      }
      else {
        bVar1 = (param_2 + (sVar3 - sVar2))[-1] == '.';
      }
      return bVar1;
    }
  }
  return false;
}
