// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 __aeabi_uidivmod、FUN_414de02c、FUN_415ae908、FUN_415ae708、FUN_415ae69a，操作全局量 DAT_4178dafc、LAB_415ab66a，根据条件分支处理，包含循环遍历。
// 名称：FUN_415ab5d4
// 地址：0x415ab5d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ab5d4(int *param_1,int param_2,QMetaObject *param_3,undefined4 param_4,undefined4 param_5
                ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint extraout_r1;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 auStack_34 [4];
  int local_30 [3];

  if (param_1 == (int *)0x0) {
    return 0;
  }
  __aeabi_uidivmod(param_1,0x20c);
  puVar5 = &DAT_4178dafc + (extraout_r1 & 0xfffffffc);
  FUN_414de02c(auStack_34,puVar5);
  piVar3 = *(int **)(param_1[1] + 0x24);
  if (piVar3 != (int *)0x0) {
    piVar3[2] = piVar3[2] + 1;
    if (param_2 < 0) {
      iVar4 = 0;
      for (iVar6 = -1; iVar6 < *(int *)(*piVar3 + 4); iVar6 = iVar6 + 1) {
        puVar1 = (undefined4 *)FUN_415ae908(piVar3,iVar6);
        iVar2 = FUN_415ae708(*puVar1,param_4,param_5,param_6,puVar5,param_7);
        if (iVar2 != 0) {
          *(undefined1 *)((int)piVar3 + 5) = 1;
          iVar4 = iVar2;
        }
      }
    }
    else {
      if (param_2 < *(int *)(*piVar3 + 4)) {
        puVar1 = (undefined4 *)FUN_415ae908(piVar3,param_2);
        iVar4 = FUN_415ae708(*puVar1,param_4,param_5,param_6,puVar5,param_7);
        if (iVar4 != 0) {
          *(undefined1 *)((int)piVar3 + 5) = 1;
          goto LAB_415ab66a;
        }
      }
      iVar4 = 0;
    }
LAB_415ab66a:
    iVar6 = piVar3[2];
    piVar3[2] = iVar6 + -1;
    if (((char)piVar3[1] != '\0') && (iVar6 + -1 == 0)) {
      FUN_415ae69a(piVar3);
      operator_delete(piVar3);
    }
    FUN_415a9e9e(auStack_34);
    if (iVar4 != 0) {
      QMetaObjectPrivate::signal((QMetaObjectPrivate *)local_30,param_3,param_2);
      if (local_30[0] != 0) {
        (**(code **)(*param_1 + 0x2c))(param_1,(QMetaObjectPrivate *)local_30);
      }
      goto LAB_415ab60e;
    }
  }
  iVar4 = 0;
LAB_415ab60e:
  FUN_415a9e9e(auStack_34);
  return iVar4;
}
