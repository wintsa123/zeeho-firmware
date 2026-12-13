// 功能：功能未能确认；可见对 __android_log_print、BTPhone_sm_do_sm 的调用。
// 名称：BTPhone_updateCievCallHeldStatusChange
// 地址：0x3f030
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_updateCievCallHeldStatusChange(BTAddr_*, BTCievCallHeld_e) */

bool BTPhone_updateCievCallHeldStatusChange(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  btphone_sm_msg_t abStackY_a0 [128];

  iVar1 = param_2;
  __android_log_print(3,0,"%s\n","BTPhone_updateCievCallHeldStatusChange",param_1,param_2);
  iVar2 = FUN_0003eb14(param_1);
  if (iVar2 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
    return true;
  }
  uVar6 = *(uint *)(iVar2 + 0xc);
  uVar3 = *(uint *)(iVar2 + 0x10);
  if (param_2 == 0) {
    if (2 < uVar6) {
      if (uVar6 == 3) {
        if (uVar3 != 4) goto LAB_0003f116;
      }
      else {
        if (uVar6 != 4) {
          return false;
        }
        *(undefined4 *)(iVar2 + 0xc) = 3;
        if (1 < uVar3 - 3) goto LAB_0003625c;
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
LAB_0003625c:
      (**(code **)(*spbt::BlueToothOperationFactory::oper + 0x368))
                (spbt::BlueToothOperationFactory::oper,param_1);
      __android_log_print(3,0,"%s\n","BTPhone_updateCallState");
      iVar1 = FUN_0003eb14(param_1);
      if (iVar1 != 0) {
        BTPhone_sm_do_sm(abStackY_a0 + 0x90);
      }
      else {
        __android_log_print(6,0,"pCtrl NULL\n");
      }
      return iVar1 == 0;
    }
    if (uVar3 == 4) {
LAB_0003f076:
      uVar5 = 3;
LAB_0003f078:
      *(undefined4 *)(iVar2 + 0x10) = uVar5;
      goto LAB_0003625c;
    }
  }
  else if (param_2 == 1) {
    if (uVar6 == 3) {
      if ((uVar3 & 0xfffffffb) == 0) {
        *(undefined4 *)(iVar2 + 0xc) = 4;
LAB_0003f0c4:
        *(uint *)(iVar2 + 0x10) = uVar6;
        goto LAB_0003625c;
      }
      if (uVar3 == 2) {
LAB_0003f0cc:
        *(undefined4 *)(iVar2 + 0xc) = 4;
        goto LAB_0003625c;
      }
    }
    else if (uVar6 == 4) {
      if (uVar3 == 0) goto LAB_0003f076;
      if (uVar3 == 3) {
        *(undefined4 *)(iVar2 + 0xc) = 3;
        goto LAB_0003f0c4;
      }
      if (uVar3 == 2) {
        uVar5 = 3;
        pcVar4 = "no status change\n";
        goto LAB_0003f11e;
      }
    }
  }
  else {
    if (param_2 != 2) {
      __android_log_print(6,0,"%s unexpect value:%d\n","BTPhone_updateCievCallHeldStatusChange",
                          param_2,iVar1);
      return true;
    }
    if (uVar6 < 3) {
      if (uVar3 == 3) {
        uVar5 = 4;
        goto LAB_0003f078;
      }
    }
    else if (uVar6 == 3) {
      if (uVar3 < 3) goto LAB_0003f0cc;
      if (uVar3 == 4) {
        *(undefined4 *)(iVar2 + 0xc) = 4;
        goto LAB_0003f10e;
      }
    }
    else if (uVar3 == 3) {
LAB_0003f10e:
      uVar5 = 0;
      goto LAB_0003f078;
    }
  }
LAB_0003f116:
  uVar5 = 5;
  pcVar4 = "unexpected case!!\n";
LAB_0003f11e:
  __android_log_print(uVar5,0,pcVar4);
  return false;
}
