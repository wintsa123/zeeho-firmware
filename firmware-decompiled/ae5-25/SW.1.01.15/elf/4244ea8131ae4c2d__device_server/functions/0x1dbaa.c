// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dabe，操作全局量 LAB_0001dc18，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dbaa
// 地址：0x1dbaa
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001dbaa(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = param_2 + 4;
  iVar4 = *(int *)(param_2 + 8);
  do {
    if (iVar4 == 0) {
      *param_1 = iVar3;
LAB_0001dc18:
      param_1[1] = iVar3;
      return param_1;
    }
    iVar1 = FUN_0001dabe(iVar4 + 0x10,param_3);
    if (iVar1 == 0) {
      iVar2 = FUN_0001dabe(param_3,iVar4 + 0x10);
      iVar1 = iVar4;
      iVar5 = *(int *)(iVar4 + 8);
      if (iVar2 == 0) {
        iVar5 = *(int *)(iVar4 + 0xc);
        iVar1 = *(int *)(iVar4 + 8);
        while (iVar1 != 0) {
          iVar2 = FUN_0001dabe(iVar1 + 0x10,param_3);
          if (iVar2 == 0) {
            iVar2 = *(int *)(iVar1 + 8);
            iVar4 = iVar1;
          }
          else {
            iVar2 = *(int *)(iVar1 + 0xc);
          }
          iVar1 = iVar2;
        }
        while (iVar5 != 0) {
          iVar1 = FUN_0001dabe(param_3,iVar5 + 0x10);
          if (iVar1 == 0) {
            iVar5 = *(int *)(iVar5 + 0xc);
          }
          else {
            iVar3 = iVar5;
            iVar5 = *(int *)(iVar5 + 8);
          }
        }
        *param_1 = iVar4;
        goto LAB_0001dc18;
      }
    }
    else {
      iVar1 = iVar3;
      iVar5 = *(int *)(iVar4 + 0xc);
    }
    iVar4 = iVar5;
    iVar3 = iVar1;
  } while( true );
}
