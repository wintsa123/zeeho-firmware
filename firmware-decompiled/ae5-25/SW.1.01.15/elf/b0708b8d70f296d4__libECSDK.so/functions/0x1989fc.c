// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af80c、FUN_001af854、FUN_001af7b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001989fc
// 地址：0x1989fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001989fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24 [2];

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 != 0) {
    if (param_2 != -1) {
      local_28 = param_2;
      iVar1 = FUN_001af80c(iVar2 + 0x60,&local_28,4);
      if (iVar1 != 0) {
        if (*(code **)(iVar2 + 0x34) != (code *)0x0) {
          (**(code **)(iVar2 + 0x34))
                    (param_1,param_2,4,*(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar1 + 0x1c));
        }
        local_24[0] = param_2;
        FUN_001af854(iVar1);
        FUN_001af7b8(iVar2 + 0x60,local_24,4);
      }
    }
  }
  return;
}
