// 功能：ECAudioPlayManage：处理 Play 事件。
// 名称：onPlay
// 地址：0x42438
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayManage::onPlay(ECSDKFrameWork::ECAudioType, void const*, unsigned int)
    */

void __thiscall
ECSDKFrameWork::ECAudioPlayManage::onPlay
          (ECAudioPlayManage *this,int param_2,char *param_3,int param_4)

{
  ECAudioPlayManage *pEVar1;
  ECAudioPlayManage *pEVar2;
  ECAudioPlayManage *pEVar3;
  ECAudioPlayManage *pEVar4;
  ECAudioPlayManage *pEVar5;
  bool bVar6;
  int local_2c [2];
  int *local_24 [2];

  if (*(ECAudioPlayManage **)(this + 8) == (ECAudioPlayManage *)0x0) {
    return;
  }
  pEVar4 = this + 4;
  pEVar5 = *(ECAudioPlayManage **)(this + 8);
  pEVar1 = pEVar4;
  do {
    if (*(int *)(pEVar5 + 0x10) < param_2) {
      pEVar2 = *(ECAudioPlayManage **)(pEVar5 + 0xc);
    }
    else {
      pEVar2 = *(ECAudioPlayManage **)(pEVar5 + 8);
      pEVar1 = pEVar5;
    }
    pEVar5 = pEVar2;
  } while (pEVar2 != (ECAudioPlayManage *)0x0);
  if (pEVar4 == pEVar1) {
    return;
  }
  if (param_2 < *(int *)(pEVar1 + 0x10)) {
    return;
  }
  pEVar5 = this + 0x4c;
  pEVar1 = pEVar5;
  pEVar2 = *(ECAudioPlayManage **)(this + 0x50);
  local_2c[0] = param_2;
  if (*(ECAudioPlayManage **)(this + 0x50) == (ECAudioPlayManage *)0x0) {
LAB_0004248e:
    local_24[0] = local_2c;
    pEVar1 = (ECAudioPlayManage *)FUN_00042358(this + 0x48,pEVar1,local_24);
  }
  else {
    do {
      if (*(int *)(pEVar2 + 0x10) < param_2) {
        pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 0xc);
      }
      else {
        pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 8);
        pEVar1 = pEVar2;
      }
      pEVar2 = pEVar3;
    } while (pEVar3 != (ECAudioPlayManage *)0x0);
    if ((pEVar5 == pEVar1) || (param_2 < *(int *)(pEVar1 + 0x10))) goto LAB_0004248e;
  }
  ECAudioPlayBuffer::addCacheFrameCount(*(int *)(pEVar1 + 0x14));
  if (*(ECAudioPlayManage **)(this + 8) == (ECAudioPlayManage *)0x0) {
LAB_000424cc:
    local_24[0] = local_2c;
    pEVar1 = (ECAudioPlayManage *)FUN_00042278(this,pEVar4,local_24);
  }
  else {
    pEVar1 = pEVar4;
    pEVar2 = *(ECAudioPlayManage **)(this + 8);
    do {
      if (*(int *)(pEVar2 + 0x10) < local_2c[0]) {
        pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 0xc);
      }
      else {
        pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 8);
        pEVar1 = pEVar2;
      }
      pEVar2 = pEVar3;
    } while (pEVar3 != (ECAudioPlayManage *)0x0);
    bVar6 = pEVar4 == pEVar1;
    pEVar4 = pEVar1;
    if ((bVar6) || (local_2c[0] < *(int *)(pEVar1 + 0x10))) goto LAB_000424cc;
  }
  ECAudioDataArray::push(*(ECAudioDataArray **)(pEVar1 + 0x14),param_3,param_4);
  if (*(ECAudioPlayManage **)(this + 0x50) != (ECAudioPlayManage *)0x0) {
    pEVar1 = pEVar5;
    pEVar4 = *(ECAudioPlayManage **)(this + 0x50);
    do {
      if (*(int *)(pEVar4 + 0x10) < local_2c[0]) {
        pEVar2 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar2 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar1 = pEVar4;
      }
      pEVar4 = pEVar2;
    } while (pEVar2 != (ECAudioPlayManage *)0x0);
    bVar6 = pEVar1 != pEVar5;
    pEVar5 = pEVar1;
    if ((bVar6) && (*(int *)(pEVar1 + 0x10) <= local_2c[0])) goto LAB_0004251a;
  }
  local_24[0] = local_2c;
  pEVar1 = (ECAudioPlayManage *)FUN_00042358(this + 0x48,pEVar5,local_24);
LAB_0004251a:
  ECAudioPlayBuffer::notify(*(ECAudioPlayBuffer **)(pEVar1 + 0x14));
  return;
}
