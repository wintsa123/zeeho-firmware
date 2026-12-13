// 功能：由 InfoModuleImpl::qt_metacall（0x4209c238）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
// 名称：FUN_4209c064
// 地址：0x4209c064
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void FUN_4209c064(InfoModuleImpl *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *local_c;

  local_c = (int *)param_2;
  if (param_2 == 0) {
    switch(param_3) {
    // 从参数表取出多项参数传给 entryChangedSig。
    case 0:
      InfoModuleImpl::entryChangedSig(param_1,(QString *)param_4[1],(QVariant *)param_4[2]);
      break;
    // 分派至 checkBTPhoneCallSig。
    case 1:
      InfoModuleImpl::checkBTPhoneCallSig(param_1);
      break;
    // 分派至 checkCPPhoneCallSig。
    case 2:
      InfoModuleImpl::checkCPPhoneCallSig(param_1);
      break;
    // 分派至 exeSetupSettingStage2。
    case 3:
      InfoModuleImpl::exeSetupSettingStage2(param_1);
      break;
    // 从参数表取值并调用 moduleReady。
    case 4:
      InfoModuleImpl::moduleReady(param_1,(QString *)param_4[1]);
      break;
    // 分派至 stopAnimationLogo。
    case 5:
      InfoModuleImpl::stopAnimationLogo(param_1);
      break;
    // 分派至 disconnectAllBtProfile。
    case 6:
      InfoModuleImpl::disconnectAllBtProfile(param_1);
      break;
    // 从参数表取值并调用 btSignalChangedSlot。
    case 7:
      InfoModuleImpl::btSignalChangedSlot(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取出多项参数传给 btPhoneCallStatesChangedSlot。
    case 8:
      local_c = *(int **)param_4[1];
      if (1 < *local_c + 1U) {
        do {
          ExclusiveAccess(local_c);
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = *local_c + 1;
      }
      InfoModuleImpl::btPhoneCallStatesChangedSlot
                (param_1,(QByteArray *)&local_c,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)&local_c);
      break;
    // 从参数表取值并调用 btPhoneCallStatesChangedSlot。
    case 9:
      InfoModuleImpl::btPhoneCallStatesChangedSlot(param_1,*(bool *)param_4[1]);
      break;
    // 从参数表取值并调用 hcPhoneCallStatesChangedSlot。
    case 10:
      InfoModuleImpl::hcPhoneCallStatesChangedSlot(param_1,*(bool *)param_4[1]);
      break;
    // 从参数表取值并调用 cpPhoneCallStatesChangedSlot。
    case 0xb:
      InfoModuleImpl::cpPhoneCallStatesChangedSlot(param_1,*(bool *)param_4[1]);
      break;
    // 从参数表取值并调用 checkDiscIsInsidedSlot。
    case 0xc:
      InfoModuleImpl::checkDiscIsInsidedSlot(param_1,*(bool *)param_4[1]);
      break;
    // 模块状态变化，转交 moduleStateChanged。
    case 0xd:
      InfoModuleImpl::moduleStateChanged
                (param_1,param_4[1],*(undefined4 *)param_4[2],param_4,param_1);
      break;
    // 分派至 moduleFinalBeginhandle。
    case 0xe:
      InfoModuleImpl::moduleFinalBeginhandle(param_1);
    }
  }
  else if (param_2 == 0xc) {
    puVar4 = (undefined4 *)*param_4;
    if ((param_3 == 8) && (*(int *)param_4[1] == 1)) {
      uVar2 = QMetaTypeId<BtCallEvent>::qt_metatype_id();
      *puVar4 = uVar2;
    }
    else {
      *puVar4 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar4 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == InfoModuleImpl::entryChangedSig) && (puVar3[1] == 0)) {
      *puVar4 = 0;
    }
    if (((code *)*puVar3 == InfoModuleImpl::checkBTPhoneCallSig) && (puVar3[1] == 0)) {
      *puVar4 = 1;
    }
    if (((code *)*puVar3 == InfoModuleImpl::checkCPPhoneCallSig) && (puVar3[1] == 0)) {
      *puVar4 = 2;
    }
    if (((code *)*puVar3 == InfoModuleImpl::exeSetupSettingStage2) && (puVar3[1] == 0)) {
      *puVar4 = 3;
    }
    if (((code *)*puVar3 == InfoModuleImpl::moduleReady) && (puVar3[1] == 0)) {
      *puVar4 = 4;
    }
    if (((code *)*puVar3 == InfoModuleImpl::stopAnimationLogo) && (puVar3[1] == 0)) {
      *puVar4 = 5;
    }
    if (((code *)*puVar3 == InfoModuleImpl::disconnectAllBtProfile) && (puVar3[1] == 0)) {
      *puVar4 = 6;
    }
  }
  return;
}
