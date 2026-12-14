// 功能：实现 execBatch：处理相关业务逻辑；调用 QSqlResult::execBatch、FUN_0001f3f2、QVariant::toList、FUN_00024068、FUN_000240f0，操作全局量 LAB_000235e6，根据条件分支处理，包含循环遍历。
// 名称：execBatch
// 地址：0x23562
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::execBatch(bool) */

undefined4 QSqlResult::execBatch(bool param_1)

{
  int *piVar1;
  int in_r1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int *local_28;
  int local_24 [2];

  piVar1 = (int *)(uint)param_1;
  local_28 = piVar1;
  local_24[0] = in_r1;
  FUN_0001f3f2(&local_28,piVar1[1] + 0x44);
  if (local_28[1] == 0) {
LAB_000235e6:
    uVar3 = 0;
  }
  else {
    iVar5 = 0;
    while( true ) {
      QVariant::toList();
      iVar2 = *(int *)(local_24[0] + 8);
      iVar4 = *(int *)(local_24[0] + 0xc);
      FUN_00024068(local_24);
      if (iVar4 - iVar2 <= iVar5) break;
      iVar2 = 0;
      while( true ) {
        if (local_28[1] <= iVar2) break;
        pcVar6 = *(code **)(*piVar1 + 0x30);
        QVariant::toList();
        (*pcVar6)(piVar1,iVar2,
                  *(undefined4 *)(local_24[0] + (*(int *)(local_24[0] + 8) + iVar5) * 4 + 0x10),1);
        FUN_00024068(local_24);
        iVar2 = iVar2 + 1;
      }
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
      if (iVar2 == 0) goto LAB_000235e6;
      iVar5 = iVar5 + 1;
    }
    uVar3 = 1;
  }
  FUN_000240f0(&local_28);
  return uVar3;
}
