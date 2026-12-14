// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b31c、FUN_0001de44、FUN_0001cbe8，操作全局量 LAB_0001e7b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e7a4
// 地址：0x1e7a4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001e7a4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_24 [2];

  iVar2 = param_2 + param_3 * 4;
  if (*(int *)(iVar2 + 0x120) == 0) {
    if (*(int *)(*(int *)(param_2 + 0x1b4) + 0x44) == 2) {
      iVar1 = FUN_0001b31c();
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*(int *)(iVar2 + 0x120) != 0) goto LAB_0001e7b4;
    }
    iVar2 = FUN_0001de44(local_24,param_4,*(undefined1 *)(param_2 + 0x313),param_5);
    if (iVar2 == 0) {
      FUN_0001cbe8(param_1,param_2,param_3,local_24[0]);
    }
  }
  else {
LAB_0001e7b4:
    iVar2 = 0;
  }
  return iVar2;
}
