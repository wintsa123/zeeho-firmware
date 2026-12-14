// 功能：实现 fetch：查询、读取或获取所需数据；调用 QSqlCachedResult::fetch、QSqlResult::isActive、QSqlResult::at、FUN_00024e84、__aeabi_idiv，操作全局量 LAB_00025118，根据条件分支处理，包含循环遍历。
// 名称：fetch
// 地址：0x25050
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::fetch(int) */

int QSqlCachedResult::fetch(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r1;
  int extraout_r2;
  code *pcVar4;

  iVar1 = QSqlResult::isActive((QSqlResult *)param_1);
  if ((iVar1 != 0) && (-1 < in_r1)) {
    iVar2 = QSqlResult::at((QSqlResult *)param_1);
    if (iVar2 == in_r1) {
      return iVar1;
    }
    if (*(char *)(*(int *)(param_1 + 8) + 0xc) == '\0') {
      iVar2 = FUN_00024e84(*(int *)(param_1 + 8));
      if (iVar2 != 0) {
        (**(code **)(*(int *)param_1 + 0xc))(param_1);
        return iVar2;
      }
      if (0 < *(int *)(extraout_r2 + 4)) {
        uVar3 = __aeabi_idiv(*(int *)(extraout_r2 + 4),*(undefined4 *)(extraout_r2 + 8));
        (**(code **)(*(int *)param_1 + 0xc))(param_1,uVar3);
      }
      do {
        iVar2 = QSqlResult::at((QSqlResult *)param_1);
        if (in_r1 < iVar2) goto LAB_00025118;
        iVar2 = cacheNext((QSqlCachedResult *)param_1);
      } while (iVar2 != 0);
      iVar2 = FUN_00024e84(*(undefined4 *)(param_1 + 8));
      if (iVar2 != 0) {
LAB_00025118:
        (**(code **)(*(int *)param_1 + 0xc))(param_1);
        return iVar1;
      }
    }
    else {
      iVar1 = QSqlResult::at((QSqlResult *)param_1);
      if ((iVar1 <= in_r1) && (iVar1 = QSqlResult::at((QSqlResult *)param_1), iVar1 != -2)) {
        while( true ) {
          iVar1 = QSqlResult::at((QSqlResult *)param_1);
          if (in_r1 + -1 <= iVar1) break;
          iVar1 = (**(code **)(*(int *)param_1 + 0x7c))
                            (param_1,*(undefined4 *)(param_1 + 8),0xffffffff);
          if (iVar1 == 0) {
            return 0;
          }
          pcVar4 = *(code **)(*(int *)param_1 + 0xc);
          iVar1 = QSqlResult::at((QSqlResult *)param_1);
          (*pcVar4)(param_1,iVar1 + 1);
        }
        iVar1 = (**(code **)(*(int *)param_1 + 0x7c))(param_1,*(undefined4 *)(param_1 + 8),0);
        if (iVar1 != 0) {
          pcVar4 = *(code **)(*(int *)param_1 + 0xc);
          iVar2 = QSqlResult::at((QSqlResult *)param_1);
          (*pcVar4)(param_1,iVar2 + 1);
          return iVar1;
        }
      }
    }
  }
  return 0;
}
