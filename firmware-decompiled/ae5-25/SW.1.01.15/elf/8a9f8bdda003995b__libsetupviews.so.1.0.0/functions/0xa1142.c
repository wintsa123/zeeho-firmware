// 功能：QMapNode<SPhoneType,QSharedPointer<SPhoneInfo>>::copy：在目标 QMap 创建节点，复制键、共享指针值并增加其引用计数，复制子节点指针与颜色位。
// 名称：copy
// 地址：0xa1142
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<SmartPhoneManager::SPhoneType, QSharedPointer<SmartPhoneManager::SPhoneInfo>
   >::copy(QMapData<SmartPhoneManager::SPhoneType, QSharedPointer<SmartPhoneManager::SPhoneInfo> >*)
   const */

uint * __thiscall
QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::copy
          (QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
           *this,QMapData *param_1)

{
  uint *puVar1;
  QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *this_00;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  puVar1[3] = *(uint *)(this + 0xc);
  QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer
            ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)(puVar1 + 4),
             (QSharedPointer *)(this + 0x10));
  this_00 = *(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
              **)(this + 4);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_00 ==
      (QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)0x0)
  {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_00,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> **)
       (this + 8) ==
      (QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)0x0)
  {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                            **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
