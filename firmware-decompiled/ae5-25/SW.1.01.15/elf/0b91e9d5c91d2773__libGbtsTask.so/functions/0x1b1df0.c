// 功能：实现 CsrBtCmDmSmAccessCfmHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmRfcStartInitiateConnection、FUN_001b13c0，操作全局量 DAT_002fd634、LAB_001b1e3e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSmAccessCfmHandler
// 地址：0x1b1df0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSmAccessCfmHandler(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,0x3183ac);
  }
  iVar4 = __stack_chk_guard;
  if (param_1[0x174] == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar3 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,0x3183c8);
        return;
      }
      goto LAB_001b1e3e;
    }
LAB_001b1ee2:
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    cVar1 = *(char *)(iVar6 + 0x1c);
    iVar7 = *(int *)(param_1[0x174] + 0xc);
    if (cVar1 == '\0') {
      if (*(char *)((int)param_1 + 0x5c9) == '\0') {
        *(undefined4 *)(iVar7 + 0x24) = 2;
joined_r0x001b1e88:
        if (iVar3 == iVar4) {
          CsrBtCmRfcStartInitiateConnection(param_1,iVar7);
          return;
        }
        goto LAB_001b1e3e;
      }
LAB_001b1e9a:
      *(undefined2 *)(param_1 + 0x68) = 3;
      *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
    }
    else {
      if (cVar1 != '\x02') {
        iVar5 = FUN_001b13c0(param_1,cVar1,*(undefined4 *)(iVar7 + 0x10),
                             *(undefined4 *)(iVar7 + 0x14),1);
        iVar4 = __stack_chk_guard;
        if (iVar5 == 0) {
          bVar2 = *(byte *)(iVar6 + 0x1c);
          *(undefined2 *)((int)param_1 + 0x1a2) = 0;
          *(ushort *)(param_1 + 0x68) = (ushort)bVar2;
          if (iVar3 != iVar4) goto LAB_001b1e3e;
          goto LAB_000dd7ec;
        }
        CsrBtCmSmSppRepairIndSend
                  (param_1,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
        param_1[0x173] = 3;
        goto LAB_001b1ee2;
      }
      if (*(char *)((int)param_1 + 0x5c9) != '\0') goto LAB_001b1e9a;
      if (*(int *)(iVar7 + 0x24) == 3) {
        *(undefined4 *)(iVar7 + 0x24) = 2;
        goto joined_r0x001b1e88;
      }
      *(undefined2 *)(param_1 + 0x68) = 2;
      *(undefined2 *)((int)param_1 + 0x1a2) = 0;
    }
    if (iVar3 == iVar4) {
LAB_000dd7ec:
      CsrBtCmRfcCommonErrorHandler(param_1,iVar7);
      return;
    }
  }
LAB_001b1e3e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
