// 功能：实现 append：设置、写入或发送数据；调用 QJsonArray::append、QJsonValue::QJsonValue、FUN_4158f3f8、detach、FUN_4158ede2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：append
// 地址：0x41590e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::append(QJsonValue const&) */

void __thiscall QJsonArray::append(QJsonArray *this,QJsonValue *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bStack_31;
  QJsonValue aQStack_30 [12];
  uint uStack_24;

  uVar4 = 0;
  if (*(int *)(this + 4) != 0) {
    uVar4 = *(uint *)(*(int *)(this + 4) + 4) >> 1;
  }
  QJsonValue::QJsonValue(aQStack_30,param_1);
  iVar1 = FUN_4158f3f8(aQStack_30,&bStack_31);
  detach(this,iVar1 + 4);
  iVar2 = *(int *)(this + 4);
  if (*(uint *)(iVar2 + 4) >> 1 == 0) {
    *(undefined4 *)(iVar2 + 8) = 0xc;
  }
  iVar2 = FUN_4158ede2(iVar2,iVar1,uVar4,1,0);
  if (iVar2 != 0) {
    iVar6 = *(int *)(this + 4);
    iVar5 = *(int *)(iVar6 + 8) + uVar4 * 4;
    if (uStack_24 == 0x80) {
      uStack_24 = 0;
    }
    *(uint *)(iVar6 + iVar5) =
         ((uStack_24 | *(uint *)(iVar6 + iVar5) & 0xfffffff8) & 0xfffffff7 | (uint)bStack_31 << 3) &
         0xffffffef;
    iVar3 = FUN_4158f4d0(aQStack_30,iVar2);
    *(uint *)(iVar6 + iVar5) = *(uint *)(iVar6 + iVar5) & 0x1f | iVar3 << 5;
    if (iVar1 != 0) {
      FUN_4158f50a(aQStack_30,*(int *)(this + 4) + iVar2,bStack_31);
    }
  }
  QJsonValue::~QJsonValue(aQStack_30);
  return;
}
