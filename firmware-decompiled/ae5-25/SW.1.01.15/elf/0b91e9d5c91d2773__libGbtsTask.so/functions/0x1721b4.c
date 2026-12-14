// 功能：实现 CsrBtAvrcpCtUtilGetAvailableTLabel：查询、读取或获取所需数据；调用 CsrBtAvrcpCtUtilMsgGetTLabel、__stack_chk_fail，操作全局量 LAB_001721f8、LAB_0017223a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpCtUtilGetAvailableTLabel
// 地址：0x1721b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilGetAvailableTLabel(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  if (param_2 == param_1 + 0x18) {
    iVar7 = 0x17;
  }
  else {
    iVar7 = 0x1b;
  }
  bVar5 = *(byte *)(param_2 + 7);
  iVar6 = 0x10;
  while( true ) {
    bVar5 = bVar5 + 1 & 0xf;
    if ((iVar7 == 0x17) && (*(int *)(param_1 + 0x68) != 0)) {
      pbVar4 = (byte *)(param_1 + 0x7b);
      do {
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 == bVar5) goto LAB_001721f8;
      } while (pbVar4 != (byte *)(param_1 + 0x88));
      iVar2 = CsrBtAvrcpCtUtilMsgGetTLabel(param_1 + 0xb8,bVar5,0x17);
    }
    else {
      iVar2 = CsrBtAvrcpCtUtilMsgGetTLabel(param_1 + 0xb8,bVar5,iVar7);
    }
    if (iVar2 == 0) break;
LAB_001721f8:
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      uVar3 = 0;
LAB_0017223a:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  *(byte *)(param_2 + 7) = bVar5;
  uVar3 = 1;
  goto LAB_0017223a;
}
