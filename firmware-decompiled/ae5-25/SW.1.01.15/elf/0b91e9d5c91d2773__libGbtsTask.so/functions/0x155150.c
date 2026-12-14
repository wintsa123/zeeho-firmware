// 功能：实现 CsrBtMapcSelectMasInstanceResHandler：查询、读取或获取所需数据；调用 CsrPmemFree、CsrPmemAlloc、CsrBtMapcTagCopy、ObexUtilUpdateAppHeader、ObexUtilSetServiceHandleIndexListResponse，操作全局量 LAB_001551a4、DAT_0037ffff，根据条件分支处理，包含循环遍历。
// 名称：CsrBtMapcSelectMasInstanceResHandler
// 地址：0x155150
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSelectMasInstanceResHandler(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  short *local_30;
  undefined1 *local_2c;
  undefined *local_28;
  int local_24;

  local_30 = (short *)0x0;
  local_24 = __stack_chk_guard;
  psVar4 = *(short **)(param_1 + 0x10);
  if (*(char *)(param_2 + 2) == '\0') {
    CsrPmemFree();
    *(undefined4 *)(param_1 + 0x10) = 0;
    cVar7 = *(char *)(param_2 + 3);
    bVar8 = false;
  }
  else {
    cVar7 = *(char *)(param_2 + 3);
    if (psVar4 == (short *)0x0) {
      bVar8 = false;
    }
    else {
      if (*(short *)(param_1 + 0x14) == 0) {
LAB_001551a4:
        CsrPmemFree();
        bVar8 = false;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        if ((char)psVar4[1] != cVar7) {
          psVar5 = psVar4 + ((ushort)(*(short *)(param_1 + 0x14) - 1) + 1) * 4;
          psVar3 = psVar4;
          do {
            psVar4 = psVar3 + 4;
            if (psVar4 == psVar5) goto LAB_001551a4;
            psVar1 = psVar3 + 5;
            psVar3 = psVar4;
          } while ((char)*psVar1 != cVar7);
        }
        sVar2 = *psVar4;
        uVar6 = *(uint *)(psVar4 + 2);
        CsrPmemFree();
        bVar8 = sVar2 != -1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        if (bVar8) {
          local_30 = (short *)CsrPmemAlloc(2);
          *local_30 = sVar2;
        }
        if ((uVar6 & 0x80000) != 0) {
          local_2c = (undefined1 *)CsrPmemAlloc();
          local_2c[1] = 0;
          local_2c[2] = 0;
          local_2c[3] = 0;
          local_2c[4] = 0;
          local_2c[5] = 0;
          local_2c[6] = 0;
          local_2c[7] = 0;
          local_2c[8] = 0;
          *local_2c = 0x4c;
          local_2c[1] = 0;
          local_2c[2] = 9;
          local_2c[3] = 0x29;
          local_28 = &DAT_0037ffff;
          local_2c[4] = 4;
          CsrBtMapcTagCopy(local_2c + 5,&local_28,4);
          ObexUtilUpdateAppHeader(*(undefined4 *)(param_1 + 0x28),9,&local_2c);
        }
      }
      cVar7 = *(char *)(param_2 + 3);
    }
  }
  *(char *)(param_1 + 0x20) = cVar7;
  ObexUtilSetServiceHandleIndexListResponse(*(undefined4 *)(param_1 + 0x28),&local_30,bVar8);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
