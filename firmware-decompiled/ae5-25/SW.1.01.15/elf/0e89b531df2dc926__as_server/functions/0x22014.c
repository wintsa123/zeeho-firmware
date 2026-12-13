// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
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
