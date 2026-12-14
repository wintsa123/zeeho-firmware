// 功能：实现 CsrBtSdUtilGenerateReadDLInd：查询、读取或获取所需数据；调用 CsrBtSdUtilDLGetCountFromSize、CsrBtSdBuildReadDeviceListInd、CsrBtSdBuildReadDeviceListCfm、CsrBtSdUtilDICopy2DIType、CsrSchedMessagePut，操作全局量 LAB_00193d3a、LAB_00193d66，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdUtilGenerateReadDLInd
// 地址：0x193d08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilGenerateReadDLInd(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint local_30;
  int local_2c;

  iVar8 = 0;
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  local_2c = __stack_chk_guard;
LAB_00193d3a:
  iVar1 = CsrBtSdUtilDLGetCountFromSize(param_1,puVar4,param_2,param_3,&local_30);
  if (iVar1 == 0) {
    iVar1 = CsrBtSdBuildReadDeviceListInd();
    iVar7 = *(int *)(iVar1 + 8);
    iVar8 = iVar8 + local_30;
    bVar5 = 0;
    if (local_30 != 0) goto LAB_00193d66;
    bVar6 = true;
    goto LAB_00193dc6;
  }
  iVar1 = CsrBtSdBuildReadDeviceListCfm(local_30,iVar8 + local_30);
  iVar7 = *(int *)(iVar1 + 0xc);
  if (local_30 != 0) {
    bVar5 = 1;
LAB_00193d66:
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = local_30;
      uVar3 = 0;
      do {
        if ((param_3 & 2) == 0) {
          if (((param_3 & 1) == 0) || ((int)(puVar4[6] << 0x1e) < 0)) goto LAB_00193da2;
LAB_00193d74:
          puVar4 = (undefined4 *)*puVar4;
          uVar9 = uVar3;
          if (uVar2 <= uVar3) goto LAB_00193dbe;
        }
        else {
          if (((int)(puVar4[6] << 0x1e) < 0) || ((param_3 & 1) != 0)) goto LAB_00193d74;
LAB_00193da2:
          uVar9 = uVar3 + 1;
          CsrBtSdUtilDICopy2DIType(puVar4,uVar3 * 0x18 + iVar7);
          puVar4 = (undefined4 *)*puVar4;
          uVar2 = local_30;
          if (local_30 <= uVar9) goto LAB_00193dbe;
        }
        uVar3 = uVar9;
        if (puVar4 == (undefined4 *)0x0) break;
      } while( true );
    }
  }
  CsrSchedMessagePut(param_4,0x11e,iVar1);
LAB_00193d8a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00193dbe:
  bVar6 = (bool)(bVar5 ^ 1);
LAB_00193dc6:
  if (puVar4 == (undefined4 *)0x0) {
    bVar6 = false;
  }
  CsrSchedMessagePut(param_4,0x11e,iVar1);
  if ((!bVar6) || (local_30 == 0)) goto LAB_00193d8a;
  goto LAB_00193d3a;
}
