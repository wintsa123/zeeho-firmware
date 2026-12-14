// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41507c94、FUN_415080f2、FUN_4150b018、FUN_415069cc、FUN_41506f24，操作全局量 LAB_415083e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41508288
// 地址：0x41508288
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508288(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_30;
  int local_2c [2];

  puVar6 = param_1 + 2;
  FUN_41507c94(*param_1,puVar6,param_2 + 4);
  FUN_415080f2(param_1,param_2);
  if (param_1[0xc] == 0) {
    FUN_4150b018(param_1 + 3,param_2 + 0xc);
    if (param_1[5] != 0) {
      for (iVar5 = 0; iVar1 = *(int *)(param_2 + 4), iVar5 < *(int *)(iVar1 + 4); iVar5 = iVar5 + 1)
      {
        local_2c[0] = 0;
        uVar2 = FUN_415069cc(param_1[3],*(int *)(iVar1 + 0xc) + iVar5 * 4 + iVar1,local_2c);
        local_30 = FUN_41506f24(*param_1,uVar2,param_1[5]);
        FUN_4150afbc(param_1 + 3,
                     *(int *)(*(int *)(param_2 + 4) + 0xc) + iVar5 * 4 + *(int *)(param_2 + 4),
                     &local_30);
      }
    }
    FUN_41506b92(param_1 + 1,param_2 + 4);
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    FUN_4150b018();
    if (*(int *)(param_2 + 0x14) != 0) {
      for (iVar5 = 0; iVar1 = param_1[2], iVar5 < *(int *)(iVar1 + 4); iVar5 = iVar5 + 1) {
        local_2c[0] = 0;
        uVar2 = FUN_415069cc(param_1[4],*(int *)(iVar1 + 0xc) + iVar5 * 4 + iVar1,local_2c);
        local_30 = FUN_41506f24(*param_1,uVar2,*(undefined4 *)(param_2 + 0x14));
        FUN_4150afbc(param_1 + 4,*(int *)(param_1[2] + 0xc) + iVar5 * 4 + param_1[2],&local_30);
      }
    }
    FUN_41506b92(puVar6,param_2 + 8);
  }
  else {
    FUN_4150af4a(param_1 + 4,param_2 + 0x10);
    FUN_4150a0d6(puVar6,param_2 + 8);
  }
  iVar5 = param_1[0xb];
  if (iVar5 != 0x7fffffff) {
    iVar7 = *(int *)(*(int *)(param_2 + 0x20) + 4);
    iVar4 = *(int *)(param_1[10] + 4);
    iVar1 = *(int *)(*(int *)(param_2 + 0x24) + 4) + iVar4;
    if (*(int *)(param_1[8] + 4) < iVar7) {
      if (iVar1 <= iVar7) {
        param_1[6] = *(int *)(param_2 + 0x18) + param_1[0xc];
        param_1[7] = *(int *)(param_2 + 0x1c) + iVar5;
        QString::operator=((QString *)(param_1 + 8),(QString *)(param_2 + 0x20));
        goto LAB_415083e4;
      }
    }
    else if (iVar1 <= *(int *)(param_1[8] + 4)) goto LAB_415083e4;
    param_1[6] = param_1[0xc] - iVar4;
    param_1[7] = iVar5 - iVar4;
    local_2c[0] = param_1[10];
    FUN_414d5462();
    QString::append((QString *)local_2c,(QString *)(param_2 + 0x24));
    iVar5 = param_1[8];
    param_1[8] = local_2c[0];
    local_2c[0] = iVar5;
    FUN_414d7bdc((QString *)local_2c);
  }
LAB_415083e4:
  if (param_1[0xb] == *(int *)(param_1[9] + 4)) {
    QString::append((QString *)(param_1 + 9),(QString *)(param_2 + 0x24));
  }
  if (*(int *)(param_2 + 0x2c) == *(int *)(*(int *)(param_2 + 0x28) + 4)) {
    QString::append((QString *)(param_1 + 10),(QString *)(param_2 + 0x28));
  }
  else {
    QString::operator=((QString *)(param_1 + 10),(QString *)(param_2 + 0x28));
  }
  iVar5 = param_1[0xb];
  if (iVar5 != 0x7fffffff) {
    if (*(int *)(param_2 + 0x2c) == 0x7fffffff) {
      iVar5 = 0x7fffffff;
    }
    else {
      iVar5 = iVar5 + *(int *)(param_2 + 0x2c);
    }
  }
  iVar1 = 0;
  param_1[0xb] = iVar5;
  do {
    iVar5 = *(int *)(*(int *)(param_2 + 0x34) + iVar1 * 4 + *(int *)(*(int *)(param_2 + 0x34) + 0xc)
                    );
    if ((iVar5 != 0x7fffffff) &&
       (iVar5 = iVar5 + param_1[0xc],
       iVar5 < *(int *)(param_1[0xd] + iVar1 * 4 + *(int *)(param_1[0xd] + 0xc)))) {
      piVar3 = (int *)FUN_4150a2ba(param_1 + 0xd,iVar1);
      *piVar3 = iVar5;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x40);
  iVar5 = param_1[0xc] + *(int *)(param_2 + 0x30);
  param_1[0xc] = iVar5;
  if (iVar5 == 0) {
    uVar2 = FUN_41506f24(*param_1,param_1[5],*(undefined4 *)(param_2 + 0x14));
    param_1[5] = uVar2;
  }
  else {
    param_1[5] = 0;
  }
  return;
}
