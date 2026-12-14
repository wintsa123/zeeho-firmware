// 功能：实现 BTPhone_dump：输出日志或调试信息；调用 BT_GL_MutexLock、__android_log_print、BTPhone_sm_getState、BTCall_dump、BT_GL_MutexUnlock，使用字符串 "pCtrl NULL "，根据条件分支处理，读写参数对象字段。
// 名称：BTPhone_dump
// 地址：0x3f398
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_dump(btphone_ctrl_t*) */

void BTPhone_dump(btphone_ctrl_t *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  BTCall_ *pBVar4;

  if (param_1 == (btphone_ctrl_t *)0x0) {
    pcVar2 = "pCtrl NULL\n";
  }
  else {
    if (*(int *)param_1 != 0) {
      BT_GL_MutexLock(*(undefined4 *)(param_1 + 0x18));
      puVar3 = *(undefined1 **)param_1;
      pBVar4 = *(BTCall_ **)(param_1 + 4);
      __android_log_print(3,0,"[====BTPhoneDump====]:%02X:%02X:%02X:%02X:%02X:%02X \n",*puVar3,
                          puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
      uVar1 = BTPhone_sm_getState(param_1);
      __android_log_print(3,0,"phone_state=%d\n",uVar1);
      __android_log_print(3,0,"callStateCurr=%d\n",*(undefined4 *)(param_1 + 0xc));
      __android_log_print(3,0,"callState3Pty=%d\n",*(undefined4 *)(param_1 + 0x10));
      __android_log_print(3,0,"clccFinished=%d\n",param_1[0x14]);
      BTCall_dump(pBVar4);
      BTCall_dump(pBVar4 + 0x98);
      BT_GL_MutexUnlock(*(undefined4 *)(param_1 + 0x18));
      return;
    }
    pcVar2 = "pDev NULL\n";
  }
  __android_log_print(6,0,pcVar2);
  return;
}
