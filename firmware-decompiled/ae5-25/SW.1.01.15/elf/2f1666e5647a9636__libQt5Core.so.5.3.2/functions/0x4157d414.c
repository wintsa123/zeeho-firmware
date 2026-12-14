// 功能：实现 insertMultiAtEnd：设置、写入或发送数据；调用 QAbstractItemModelPrivate::Persistent::insertMultiAtEnd、FUN_4157fddc、QHashData::willGrow、FUN_4157ff8e、FUN_4157cad2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertMultiAtEnd
// 地址：0x4157d414
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::Persistent::insertMultiAtEnd(QModelIndex const&,
   QPersistentModelIndexData*) */

void __thiscall
QAbstractItemModelPrivate::Persistent::insertMultiAtEnd
          (Persistent *this,QModelIndex *param_1,QPersistentModelIndexData *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QPersistentModelIndexData *local_24 [2];
  int local_1c;

  local_24[0] = param_2;
  FUN_4157fddc();
  QHashData::willGrow(*(QHashData **)this);
  uVar2 = FUN_4157ff8e(this,param_1,&local_1c);
  iVar3 = FUN_4157cad2(this,local_1c,param_1,local_24,uVar2);
  local_1c = iVar3;
  FUN_4157fcf2(&local_1c);
  while( true ) {
    FUN_4157fddc(this);
    iVar1 = local_1c;
    if ((local_1c == *(int *)this) || (iVar4 = FUN_4157fc28(local_1c + 8,param_1), iVar4 == 0))
    break;
    uVar2 = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    FUN_4157fcf2(&local_1c);
    iVar3 = iVar1;
  }
  return;
}
