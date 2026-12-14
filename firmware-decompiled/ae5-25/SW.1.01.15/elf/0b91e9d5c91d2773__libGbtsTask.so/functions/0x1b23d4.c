// 功能：实现 CsrBtCmRfcServerConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmWriteClassOfDevice，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcServerConnectCfmHandler
// 地址：0x1b23d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcServerConnectCfmHandler(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_20;
  int local_1c;

  iVar5 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar5 + 0xe) | 0x20000;
  iVar3 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,0x3184cc);
  }
  if (iVar3 != 0) {
    sVar1 = *(short *)(iVar5 + 0x10);
    iVar4 = *(int *)(iVar3 + 0xc);
    uVar2 = *(undefined2 *)(iVar5 + 0x14);
    param_1[0x174] = iVar3;
    *(undefined4 *)(iVar4 + 0x24) = 6;
    *(undefined2 *)(iVar4 + 0x18) = uVar2;
    if (sVar1 == 0) {
      *(undefined2 *)(param_1 + 0x68) = 0;
      *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
    }
    else {
      *(undefined4 *)(iVar4 + 8) = 0;
      *(short *)(param_1 + 0x68) = sVar1;
      *(undefined2 *)((int)param_1 + 0x1a2) = 10;
    }
    CsrBtCmWriteClassOfDevice(0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
