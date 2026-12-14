// 功能：实现 rebalance：处理相关业务逻辑；调用 QMapDataBase::rebalance、rotateLeft、rotateRight，操作全局量 LAB_41504caa、LAB_41504cc2，根据条件分支处理，包含循环遍历。
// 名称：rebalance
// 地址：0x41504c2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::rebalance(QMapNodeBase*) */

void __thiscall QMapDataBase::rebalance(QMapDataBase *this,QMapNodeBase *param_1)

{
  uint *puVar1;
  QMapNodeBase *pQVar2;
  uint uVar3;
  QMapNodeBase *pQVar4;

  *(uint *)param_1 = *(uint *)param_1 & 0xfffffffe;
  do {
    if (*(QMapNodeBase **)(this + 0xc) == param_1) {
LAB_41504caa:
      *(uint *)param_1 = *(uint *)param_1 | 1;
      return;
    }
    pQVar4 = (QMapNodeBase *)(*(uint *)param_1 & 0xfffffffc);
    uVar3 = *(uint *)pQVar4;
    if ((int)(uVar3 << 0x1f) < 0) {
      param_1 = *(QMapNodeBase **)(this + 0xc);
      goto LAB_41504caa;
    }
    pQVar2 = *(QMapNodeBase **)((uVar3 & 0xfffffffc) + 4);
    if (pQVar2 == pQVar4) {
      puVar1 = *(uint **)((uVar3 & 0xfffffffc) + 8);
      if ((puVar1 == (uint *)0x0) || ((int)(*puVar1 << 0x1f) < 0)) {
        if (*(QMapNodeBase **)(pQVar4 + 8) == param_1) {
          rotateLeft(this,pQVar4);
          param_1 = pQVar4;
        }
        *(uint *)(*(uint *)param_1 & 0xfffffffc) = *(uint *)(*(uint *)param_1 & 0xfffffffc) | 1;
        puVar1 = (uint *)(*(uint *)(*(uint *)param_1 & 0xfffffffc) & 0xfffffffc);
        *puVar1 = *puVar1 & 0xfffffffe;
        rotateRight(this,(QMapNodeBase *)(*(uint *)(*(uint *)param_1 & 0xfffffffc) & 0xfffffffc));
      }
      else {
        *(uint *)pQVar2 = uVar3 | 1;
        *puVar1 = *puVar1 | 1;
LAB_41504cc2:
        puVar1 = (uint *)(*(uint *)(*(uint *)param_1 & 0xfffffffc) & 0xfffffffc);
        *puVar1 = *puVar1 & 0xfffffffe;
        param_1 = (QMapNodeBase *)(*(uint *)(*(uint *)param_1 & 0xfffffffc) & 0xfffffffc);
      }
    }
    else {
      if ((pQVar2 != (QMapNodeBase *)0x0) && (-1 < (int)(*(uint *)pQVar2 << 0x1f))) {
        *(uint *)pQVar4 = uVar3 | 1;
        *(uint *)pQVar2 = *(uint *)pQVar2 | 1;
        goto LAB_41504cc2;
      }
      if (*(QMapNodeBase **)(pQVar4 + 4) == param_1) {
        rotateRight(this,pQVar4);
        param_1 = pQVar4;
      }
      *(uint *)(*(uint *)param_1 & 0xfffffffc) = *(uint *)(*(uint *)param_1 & 0xfffffffc) | 1;
      puVar1 = (uint *)(*(uint *)(*(uint *)param_1 & 0xfffffffc) & 0xfffffffc);
      *puVar1 = *puVar1 & 0xfffffffe;
      rotateLeft(this,(QMapNodeBase *)(*(uint *)(*(uint *)param_1 & 0xfffffffc) & 0xfffffffc));
    }
  } while( true );
}
