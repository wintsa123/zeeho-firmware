// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00027c80
// 地址：0x27c80
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00027c80(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  byte *pbVar4;

  iVar1 = FUN_00027b00(param_1,param_2,"print",param_4,param_1,param_2,param_3);
  if ((iVar1 == 0) && (piVar3 = (int *)FUN_00027a70(param_1), piVar3 != (int *)0x0)) {
    for (; param_1 <= param_2; param_1 = param_1 + 1) {
      iVar1 = piVar3[2];
      pbVar4 = (byte *)(piVar3 + 3);
      if (param_3 == 0) {
        FUN_0009f062(1,pbVar4,iVar1);
      }
      else {
        if ((0 < iVar1) && (pbVar4[iVar1 + -1] == 10)) {
          iVar1 = iVar1 + -1;
        }
        for (; 0 < iVar1; iVar1 = iVar1 + -1) {
          FUN_0001d688(*pbVar4 | 0x100);
          pbVar4 = pbVar4 + 1;
        }
        FUN_0009ca14(&LAB_000a7e1e_1);
      }
      FUN_00027ae4(param_1);
      piVar3 = (int *)*piVar3;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
