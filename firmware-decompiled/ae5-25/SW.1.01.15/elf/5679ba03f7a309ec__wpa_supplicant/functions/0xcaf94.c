// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0001d956、FUN_00020a34、FUN_000caed2，使用字符串 "Could not find cred"，并访问全局量 LAB_0014347a_1，根据条件分支处理。
// 名称：FUN_000caf94
// 地址：0xcaf94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000caf94(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  if (param_2 == 0) {
    FUN_000204c8(2,"Could not find cred");
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 4);
    iVar1 = FUN_0001d956(*(undefined4 *)(param_1 + 0xcc),uVar3,param_3,param_4,param_4);
    if (-1 < iVar1) {
      FUN_00020a34(param_1,3,"CRED-REMOVED %d",uVar3);
      piVar4 = (int *)**(int **)(param_1 + 0xcc);
      while (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        if (piVar4[0xb8] == param_2) {
          FUN_000204c8(2,"Remove network id %d since it used the removed credential",piVar4[2]);
          iVar2 = FUN_000caed2(param_1,piVar4[2]);
          if (iVar2 == -1) {
            FUN_000204c8(2,&LAB_0014347a_1,piVar4[2]);
          }
        }
        piVar4 = (int *)iVar1;
      }
      return 0;
    }
    FUN_000204c8(2,"Could not find cred %d",uVar3);
  }
  return 0xffffffff;
}
