// 功能：实现 fetchNext：查询、读取或获取所需数据；调用 QSqlCachedResult::fetchNext、QSqlResult::at、FUN_00024e84、cacheNext，根据条件分支处理，返回处理结果。
// 名称：fetchNext
// 地址：0x2513c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::fetchNext() */

int __thiscall QSqlCachedResult::fetchNext(QSqlCachedResult *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  uVar3 = *(undefined4 *)(this + 8);
  iVar1 = QSqlResult::at((QSqlResult *)this);
  iVar1 = FUN_00024e84(uVar3,iVar1 + 1);
  if (iVar1 == 0) {
    iVar1 = cacheNext(this);
    return iVar1;
  }
  pcVar4 = *(code **)(*(int *)this + 0xc);
  iVar2 = QSqlResult::at((QSqlResult *)this);
  (*pcVar4)(this,iVar2 + 1);
  return iVar1;
}
