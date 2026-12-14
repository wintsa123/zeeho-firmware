// 功能：实现 BTPhone_getIncomingCall：查询、读取或获取所需数据；调用 __android_log_print、FUN_0003eb14、BT_GL_MutexLock、BTCall_dump、BTCall_clone，使用字符串 "%s "，根据条件分支处理，返回处理结果。
// 名称：BTPhone_getIncomingCall
// 地址：0x3f5f4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_getIncomingCall(BTAddr_*, BTCall_*) */

int BTPhone_getIncomingCall(BTAddr_ *param_1,BTCall_ *param_2)

{
  bool bVar1;
  int iVar2;
  BTCall_ *pBVar3;
  uint uVar4;

  __android_log_print(3,0,"%s\n","BTPhone_getIncomingCall");
  iVar2 = FUN_0003eb14(param_1);
  if (iVar2 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
    iVar2 = 1;
  }
  else {
    BT_GL_MutexLock(*(undefined4 *)(iVar2 + 0x18));
    pBVar3 = *(BTCall_ **)(iVar2 + 4);
    bVar1 = *(int *)pBVar3 - 4U < 2;
    if (bVar1) {
      BTCall_dump(pBVar3);
      BTCall_clone(param_2,pBVar3);
    }
    uVar4 = (uint)bVar1;
    if (*(int *)(*(int *)(iVar2 + 4) + 0x98) - 4U < 2) {
      pBVar3 = (BTCall_ *)(*(int *)(iVar2 + 4) + 0x98);
      BTCall_dump(pBVar3);
      uVar4 = 1;
      BTCall_clone(param_2,pBVar3);
    }
    BT_GL_MutexUnlock(*(undefined4 *)(iVar2 + 0x18));
    iVar2 = 1 - uVar4;
  }
  return iVar2;
}
