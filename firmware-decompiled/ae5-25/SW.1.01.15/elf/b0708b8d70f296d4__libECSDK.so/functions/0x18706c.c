// 功能：实现 run：解析输入并执行相应处理流程；调用 CarbitECSDK::ECTimerManager::run、ecLog、_M_realloc_insert<CarbitECSDK::SockHandle>、SockUtil::close、_M_erase，使用字符串 "DEBUG"，并访问全局量 LAB_00185fcc_1，根据条件分支处理。
// 名称：run
// 地址：0x18706c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECTimerManager::run() */

void __thiscall CarbitECSDK::ECTimerManager::run(ECTimerManager *this)

{
  ECTimerManager EVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  void *pvVar7;
  void *local_48;
  void *pvStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  code *local_28;
  undefined1 *local_24;

  ecLog(1,1,"DEBUG","[ECTimerManager]run: start timerFD[%d][%d]",*(undefined4 *)(this + 0x34),
        *(undefined4 *)(this + 0x38));
  local_3c = *(undefined4 *)(this + 0x38);
  local_24 = &LAB_00185fcc_1;
  local_48 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  local_28 = FUN_00185e64 + 1;
  local_40 = 0;
  local_38 = 1;
  uStack_34 = 0;
  std::vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>>::
  _M_realloc_insert<CarbitECSDK::SockHandle>
            ((vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>> *)&local_48,0,
             &local_3c);
  if (local_28 != (code *)0x0) {
    (*local_28)(auStack_30,auStack_30,3);
  }
  do {
    EVar1 = this[0x3c];
    while( true ) {
      if (EVar1 == (ECTimerManager)0x0) {
        SockUtil::close((int *)(this + 0x34));
        SockUtil::close((int *)(this + 0x38));
        std::
        _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        ::_M_erase((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                    *)(this + 0x18),*(_Rb_tree_node **)(this + 0x20));
        *(undefined4 *)(this + 0x20) = 0;
        *(undefined4 *)(this + 0x2c) = 0;
        *(ECTimerManager **)(this + 0x24) = this + 0x1c;
        *(ECTimerManager **)(this + 0x28) = this + 0x1c;
        ecLog(1,1,"DEBUG","[ECTimerManager]run: end");
        pvVar7 = pvStack_44;
        pvVar6 = local_48;
        if (local_48 != pvStack_44) {
          do {
            if (*(code **)((int)pvVar6 + 0x14) != (code *)0x0) {
              (**(code **)((int)pvVar6 + 0x14))((int)pvVar6 + 0xc,(int)pvVar6 + 0xc,3);
            }
            pvVar6 = (void *)((int)pvVar6 + 0x1c);
          } while (pvVar7 != pvVar6);
          pvVar7 = local_48;
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
        return;
      }
      iVar2 = getMinTimeOut(this);
      iVar3 = SockUtil::select((vector *)&local_48,iVar2);
      if (-1 < iVar3) break;
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      if (iVar3 == 4) break;
      pcVar5 = strerror(iVar3);
      ecLog(1,2,"INFO","[ECTimerManager]run: select error, interval = %d, error:%d, error:%s",iVar2,
            iVar3,pcVar5);
      EVar1 = this[0x3c];
    }
  } while( true );
}
