// 功能：实现 FTC_Manager_LookupFace：查询、读取或获取所需数据；调用 FUN_0004a9c0，操作全局量 LAB_0004b66a，根据条件分支处理，包含循环遍历。
// 名称：FTC_Manager_LookupFace
// 地址：0x4b630
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_Manager_LookupFace(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *local_14;

  if (param_3 == (int *)0x0) {
    return 6;
  }
  *param_3 = 0;
  if (param_1 == 0) {
    iVar2 = 0x27;
  }
  else {
    piVar5 = *(int **)(param_1 + 100);
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5;
      do {
        if (param_2 == piVar4[2]) {
          local_14 = piVar4;
          if (piVar4 != piVar5) {
            iVar2 = *piVar4;
            piVar1 = (int *)piVar4[1];
            *piVar1 = iVar2;
            *(int **)(iVar2 + 4) = piVar1;
            puVar3 = (undefined4 *)piVar5[1];
            *puVar3 = piVar4;
            piVar5[1] = (int)piVar4;
            *piVar4 = (int)piVar5;
            piVar4[1] = (int)puVar3;
            *(int **)(param_1 + 100) = piVar4;
          }
          goto LAB_0004b66a;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar5 != piVar4);
    }
    iVar2 = FUN_0004a9c0(param_1 + 0x5c,param_2,&local_14);
    if (iVar2 == 0) {
LAB_0004b66a:
      iVar2 = 0;
      *param_3 = local_14[3];
    }
  }
  return iVar2;
}
