// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e140、FUN_000976be，操作全局量 LAB_0004e22c、LAB_0004e21e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e19c
// 地址：0x4e19c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e19c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar1 = FUN_0004e140();
  piVar5 = (int *)param_1[1];
  piVar5[9] = param_1[0xc];
  param_1[0xc] = 0;
  piVar5[10] = param_1[0xb];
  if ((param_2 == 3) && (piVar4 = (int *)*param_1, piVar5 != piVar4)) {
    do {
      if (1 < piVar4[8] - 1U) goto LAB_0004e22c;
      piVar4 = (int *)*piVar4;
    } while (piVar5 != piVar4);
    piVar5[8] = 0;
    iVar2 = FUN_000976be(0x2c);
    *(undefined4 *)(iVar2 + 0x20) = 3;
    *(undefined4 *)(iVar2 + 4) = 1;
    iVar3 = FUN_000976be(0x24);
    iVar6 = *param_1;
    *(int *)(iVar2 + 0x1c) = iVar3;
    *(int *)(iVar3 + 0x14) = iVar6;
    *param_1 = iVar2;
    param_1[1] = iVar2;
  }
  else {
LAB_0004e22c:
    piVar5[8] = param_2;
  }
  if ((iVar1 == 0) &&
     ((0x10 < (uint)param_1[0xb] || (-1 < (int)((0x10c60U >> (param_1[0xb] & 0xffU)) << 0x1f))))) {
    return;
  }
  iVar1 = FUN_000976be(0x2c);
  *(int *)param_1[1] = iVar1;
  iVar2 = param_1[0xb];
  param_1[1] = iVar1;
  if ((iVar2 == 6) || (iVar2 == 0xb)) {
    iVar1 = 0;
  }
  else if (iVar2 == 0xe) {
    iVar1 = 0xf;
  }
  else {
    if (iVar2 != 0xc) goto LAB_0004e21e;
    iVar1 = 0xd;
  }
  param_1[0xb] = iVar1;
LAB_0004e21e:
  param_1[2] = 0;
  FUN_0004e140(param_1);
  return;
}
