// 功能：实现 RAND_poll：执行同步、等待或加解锁操作；调用 RAND_get_rand_method、RAND_OpenSSL、RAND_DRBG_get0_master、FUN_001329ec、FUN_001325d0，根据条件分支处理，返回处理结果。
// 名称：RAND_poll
// 地址：0x1336d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_poll(void)

{
  RAND_METHOD *pRVar1;
  RAND_METHOD *pRVar2;
  int iVar3;
  int iVar4;
  void *buf;
  int iVar5;
  undefined4 uVar6;
  _func_3915 *p_Var7;
  undefined4 extraout_s1;
  double entropy;

  pRVar1 = RAND_get_rand_method();
  pRVar2 = (RAND_METHOD *)RAND_OpenSSL();
  if (pRVar1 == pRVar2) {
    iVar3 = RAND_DRBG_get0_master();
    if (iVar3 != 0) {
      FUN_001329ec();
      iVar5 = FUN_001325d0(iVar3,0,0);
      FUN_001329f8(iVar3);
      return iVar5;
    }
  }
  else {
    iVar3 = FUN_001331c8(0x100,0x20,0x1000);
    if (iVar3 != 0) {
      iVar4 = FUN_00133b98();
      iVar5 = 0;
      if ((iVar4 != 0) && (p_Var7 = pRVar1->add, iVar5 = 0, p_Var7 != (_func_3915 *)0x0)) {
        buf = (void *)FUN_00133270(iVar3);
        iVar5 = FUN_00133278(iVar3);
        uVar6 = FUN_00133274(iVar3);
        entropy = (double)VectorFloatToUnsignedFixed(CONCAT44(extraout_s1,uVar6),0x20,3);
        iVar4 = (*p_Var7)(buf,iVar5,entropy);
        iVar5 = 0;
        if (iVar4 != 0) {
          iVar5 = 1;
        }
      }
      FUN_00133240(iVar3);
      return iVar5;
    }
  }
  return 0;
}
