// 功能：实现 CsrBtSdReadDeviceListReqAllState：查询、读取或获取所需数据；调用 block、CsrBtSdUtilDLGetCountFromSize、CsrBtSdBuildReadDeviceListInd、CsrBtSdBuildReadDeviceListCfm、CsrBtSdUtilDICopy2DIType，操作全局量 LAB_00193d3a、LAB_00193d66，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdReadDeviceListReqAllState
// 地址：0x18c238
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018c262) */

void CsrBtSdReadDeviceListReqAllState(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint uStack_30;
  int iStack_2c;

  iVar3 = *param_1;
  uVar1 = *(undefined2 *)(iVar3 + 2);
  uVar6 = *(uint *)(iVar3 + 8);
  uVar4 = *(undefined4 *)(iVar3 + 4);
  iVar3 = 0;
  puVar8 = (undefined4 *)param_1[5];
  iStack_2c = __stack_chk_guard;
LAB_00193d3a:
  iVar2 = CsrBtSdUtilDLGetCountFromSize(param_1,puVar8,uVar4,uVar6,&uStack_30);
  if (iVar2 == 0) {
    iVar2 = CsrBtSdBuildReadDeviceListInd();
    iVar11 = *(int *)(iVar2 + 8);
    iVar3 = iVar3 + uStack_30;
    bVar9 = 0;
    if (uStack_30 != 0) goto LAB_00193d66;
    bVar10 = true;
    goto LAB_00193dc6;
  }
  iVar2 = CsrBtSdBuildReadDeviceListCfm(uStack_30,iVar3 + uStack_30);
  iVar11 = *(int *)(iVar2 + 0xc);
  if (uStack_30 != 0) {
    bVar9 = 1;
LAB_00193d66:
    if (puVar8 != (undefined4 *)0x0) {
      uVar5 = uStack_30;
      uVar7 = 0;
      do {
        if ((uVar6 & 2) == 0) {
          if (((uVar6 & 1) != 0) && (-1 < (int)(puVar8[6] << 0x1e))) goto LAB_00193d74;
LAB_00193da2:
          uVar12 = uVar7 + 1;
          CsrBtSdUtilDICopy2DIType(puVar8,uVar7 * 0x18 + iVar11);
          puVar8 = (undefined4 *)*puVar8;
          uVar5 = uStack_30;
          if (uStack_30 <= uVar12) goto LAB_00193dbe;
        }
        else {
          if ((-1 < (int)(puVar8[6] << 0x1e)) && ((uVar6 & 1) == 0)) goto LAB_00193da2;
LAB_00193d74:
          puVar8 = (undefined4 *)*puVar8;
          uVar12 = uVar7;
          if (uVar5 <= uVar7) goto LAB_00193dbe;
        }
        uVar7 = uVar12;
        if (puVar8 == (undefined4 *)0x0) break;
      } while( true );
    }
  }
  CsrSchedMessagePut(uVar1,0x11e,iVar2);
LAB_00193d8a:
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00193dbe:
  bVar10 = (bool)(bVar9 ^ 1);
LAB_00193dc6:
  if (puVar8 == (undefined4 *)0x0) {
    bVar10 = false;
  }
  CsrSchedMessagePut(uVar1,0x11e,iVar2);
  if ((!bVar10) || (uStack_30 == 0)) goto LAB_00193d8a;
  goto LAB_00193d3a;
}
