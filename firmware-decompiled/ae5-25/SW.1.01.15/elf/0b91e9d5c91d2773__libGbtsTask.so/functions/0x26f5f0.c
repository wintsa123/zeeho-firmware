// 功能：实现 MCB_ConnectInd：初始化、分配或创建对象并建立所需关联；调用 MCB_FindProtocol、CIDME_GetCidcbRemoteWithHandle、CIDME_NewCidcb、CH_Connect、CIDME_InitCidcb，根据条件分支处理，读写参数对象字段。
// 名称：MCB_ConnectInd
// 地址：0x26f5f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_ConnectInd(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *local_24 [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_24[0] = param_1;
  iVar1 = MCB_FindProtocol(*(undefined2 *)(param_2 + 2));
  uVar2 = 2;
  if (iVar1 != 0) {
    if (*(ushort *)(param_2 + 4) < 0x40) {
      uVar2 = 6;
    }
    else {
      iVar3 = CIDME_GetCidcbRemoteWithHandle(local_24[0]);
      if (iVar3 == 0) {
        piVar4 = (int *)CIDME_NewCidcb();
        uVar2 = 4;
        if (piVar4 != (int *)0x0) {
          iVar3 = CH_Connect(local_24[0] + -0x14,*(undefined2 *)(param_2 + 2),local_24,0x8000);
          if (iVar3 == 0) {
            CIDME_InitCidcb(piVar4,local_24[0],*(undefined2 *)(param_2 + 4),iVar1,
                            *(undefined2 *)(param_2 + 2),0);
            *piVar4 = *local_24[0];
            *local_24[0] = (int)piVar4;
            CID_ConnectInd(piVar4,param_2);
            uVar2 = 0;
          }
          else {
            CIDME_FreeCidcb(piVar4);
            uVar2 = 4;
          }
        }
      }
      else {
        CID_ConnectIndRetry(iVar3,param_2);
        uVar2 = 0;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
