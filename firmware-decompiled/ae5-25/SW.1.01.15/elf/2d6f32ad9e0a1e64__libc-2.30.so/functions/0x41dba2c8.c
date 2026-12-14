// 功能：实现 getwc：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dba2f8，根据条件分支处理，包含循环遍历。
// 名称：getwc
// 地址：0x41dba2c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t getwc(__FILE *__stream)

{
  int *piVar1;
  undefined4 *puVar2;
  wint_t *pwVar3;
  int iVar4;
  wint_t wVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar4 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar6 = *piVar1 == 0;
        if (!bVar6) goto LAB_41dba2f8;
        bVar6 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar6);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41dba2f8:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar4 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  puVar2 = __stream->__pad2;
  if ((puVar2 == (undefined4 *)0x0) || (pwVar3 = (wint_t *)*puVar2, (wint_t *)puVar2[1] <= pwVar3))
  {
    wVar5 = __wuflow(__stream);
  }
  else {
    wVar5 = *pwVar3;
    *puVar2 = pwVar3 + 1;
  }
  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar4 = piVar1[1];
    piVar1[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        bVar6 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar6);
      *piVar1 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return wVar5;
}
