// 功能：实现 CsrBtCmDmBnepModeSettingsReqHandler：处理相关业务逻辑；调用 FUN_001a3d60、CsrBtCmDmLocalQueueHandler、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_001a41a2，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmBnepModeSettingsReqHandler
// 地址：0x1a4170
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmBnepModeSettingsReqHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = *param_1;
  iVar3 = returnBnepIdIndex(param_1,*(undefined2 *)(iVar8 + 2));
  if ((iVar3 != 0xff) && (param_1[iVar3 * 0xc + 0x18b] == 0x25)) {
    *(undefined1 *)((int)param_1 + iVar3 * 0x30 + 0x657) = *(undefined1 *)(iVar8 + 0x19);
    puVar4 = *(undefined4 **)(iVar8 + 4);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = puVar4[1];
      *(undefined4 *)((int)param_1 + iVar3 * 0x30 + 0x63e) = *puVar4;
      *(undefined4 *)((int)param_1 + iVar3 * 0x30 + 0x642) = uVar5;
    }
    piVar6 = *(int **)(iVar8 + 0xc);
    if (piVar6 != (int *)0x0) {
      iVar7 = piVar6[1];
      param_1[iVar3 * 0xc + 0x192] = *piVar6;
      param_1[iVar3 * 0xc + 0x193] = iVar7;
    }
    if (*(byte *)(param_1 + 0x17) < 4) {
      *(undefined1 *)((int)param_1 + iVar3 * 0x30 + 0x656) = 0;
      *(undefined2 *)(param_1 + iVar3 * 0xc + 0x194) = 0;
      *(undefined2 *)((int)param_1 + iVar3 * 0x30 + 0x652) = 0;
      *(undefined2 *)(param_1 + iVar3 * 0xc + 0x195) = 0;
    }
    else {
      piVar6 = *(int **)(iVar8 + 0x14);
      if (piVar6 == (int *)0x0) {
        *(undefined1 *)((int)param_1 + iVar3 * 0x30 + 0x656) = 0;
        *(undefined2 *)(param_1 + iVar3 * 0xc + 0x194) = 0;
        *(undefined2 *)((int)param_1 + iVar3 * 0x30 + 0x652) = 0;
        *(undefined2 *)(param_1 + iVar3 * 0xc + 0x195) = 0;
      }
      else {
        param_1[iVar3 * 0xc + 0x194] = *piVar6;
        iVar7 = piVar6[1];
        cVar1 = *(char *)((int)param_1 + iVar3 * 0x30 + 0x63a);
        *(undefined1 *)((int)param_1 + iVar3 * 0x30 + 0x656) = 1;
        *(short *)(param_1 + iVar3 * 0xc + 0x195) = (short)iVar7;
        if (cVar1 == '\x02') {
          FUN_001a3d60(param_1,param_1[iVar3 * 0xc + 0x18c],param_1[iVar3 * 0xc + 0x18d]);
          goto LAB_001a41a2;
        }
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
LAB_001a41a2:
  CsrPmemFree(*(undefined4 *)(iVar8 + 0xc));
  CsrPmemFree(*(undefined4 *)(iVar8 + 4));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x14));
  return;
}
