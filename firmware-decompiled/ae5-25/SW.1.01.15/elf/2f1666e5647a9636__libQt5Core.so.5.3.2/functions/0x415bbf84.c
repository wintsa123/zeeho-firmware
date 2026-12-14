// 功能：实现 codecForName：处理相关业务逻辑；调用 QTextCodec::codecForName、FUN_415bb868、FUN_414de02c、FUN_415b78b8、FUN_415bbd48，操作全局量 LAB_415bbfaa，根据条件分支处理，包含循环遍历。
// 名称：codecForName
// 地址：0x415bbf84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::codecForName(QByteArray const&) */

int * QTextCodec::codecForName(QByteArray *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *in_r2;
  int in_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2c [4];
  int *local_28;
  int local_24;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    return (int *)0x0;
  }
  local_28 = in_r2;
  local_24 = in_r3;
  uVar1 = FUN_415bb868();
  FUN_414de02c(auStack_2c,uVar1);
  iVar2 = FUN_415b78b8();
  if (iVar2 != 0) {
    FUN_415bbd48();
    iVar7 = iVar2 + 0x10;
    piVar3 = (int *)FUN_415bc8c2(iVar7,param_1);
    if (piVar3 != (int *)0x0) goto LAB_415bbfaa;
    iVar6 = 0;
    while( true ) {
      iVar4 = *(int *)(iVar2 + 8);
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar6) break;
      local_28 = *(int **)(iVar4 + (*(int *)(iVar4 + 8) + iVar6) * 4 + 0x10);
      (**(code **)*local_28)(&local_24);
      iVar4 = FUN_415bb966(*(int *)(local_24 + 0xc) + local_24,
                           *(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
      FUN_414d7bbc(&local_24);
      if (iVar4 != 0) {
        FUN_415bc8e4(iVar7,param_1,&local_28);
        piVar3 = local_28;
        goto LAB_415bbfaa;
      }
      (**(code **)(*local_28 + 4))(&local_24);
      for (iVar4 = 0; iVar4 < *(int *)(local_24 + 0xc) - *(int *)(local_24 + 8); iVar4 = iVar4 + 1)
      {
        iVar5 = *(int *)(local_24 + (*(int *)(local_24 + 8) + iVar4) * 4 + 0x10);
        iVar5 = FUN_415bb966(*(int *)(iVar5 + 0xc) + iVar5,
                             *(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
        if (iVar5 != 0) {
          FUN_415bc8e4(iVar7,param_1,&local_28);
          piVar3 = local_28;
          FUN_415155e0(&local_24);
          goto LAB_415bbfaa;
        }
      }
      iVar6 = iVar6 + 1;
      FUN_415155e0(&local_24);
    }
  }
  piVar3 = (int *)0x0;
LAB_415bbfaa:
  FUN_415bb854(auStack_2c);
  return piVar3;
}
