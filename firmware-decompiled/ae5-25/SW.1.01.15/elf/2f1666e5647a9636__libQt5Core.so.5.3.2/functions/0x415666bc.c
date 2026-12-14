// 功能：实现 fromStringList：处理相关业务逻辑；调用 block、QUrl::fromStringList、FUN_415676aa、FUN_414e5ca0、QUrl，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fromStringList
// 地址：0x415666bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415666ec) */
/* QUrl::fromStringList(QStringList const&, QUrl::ParsingMode) */

QUrl * __thiscall QUrl::fromStringList(QUrl *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  QUrl aQStack_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  *(undefined1 **)this = QListData::shared_null;
  if ((int)0 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) {
    FUN_415676aa();
  }
  FUN_414e5ca0(&local_28,param_1);
  local_20 = local_28 + 0x10 + *(int *)(local_28 + 8) * 4;
  local_1c = local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4;
  while( true ) {
    iVar1 = local_20;
    local_24 = 1;
    iVar2 = 1;
    if (local_20 == local_1c) break;
    do {
      local_24 = iVar2;
      QUrl(aQStack_2c,iVar1,param_3);
      FUN_415677d2(this,aQStack_2c);
      ~QUrl(aQStack_2c);
      iVar2 = local_24 + -1;
    } while (local_24 + -1 != 0);
    local_20 = local_20 + 4;
  }
  FUN_414dac86(&local_28);
  return this;
}
