// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00022014
// 地址：0x22014
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00022014(float param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;

  local_c = param_1;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp","setDpsUserGain",
               0x125,"gain %f\n",(double)param_1);
  iVar1 = (**(code **)(**(int **)(param_2 + 0xc) + 0x30))
                    (*(int **)(param_2 + 0xc),0x1013,&local_c,4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
