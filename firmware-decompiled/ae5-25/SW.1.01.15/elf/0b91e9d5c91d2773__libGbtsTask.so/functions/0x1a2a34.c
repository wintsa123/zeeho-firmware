// 功能：实现 CsrBtCmDmSyncConnectIndHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrPmemFree、CsrBtCmDmProvider、dm_sync_connect_rsp、__stack_chk_fail，操作全局量 LAB_001a2ae4，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSyncConnectIndHandler
// 地址：0x1a2a34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncConnectIndHandler(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;

  iVar3 = __stack_chk_guard;
  iVar7 = *param_1;
  uVar4 = returnNumberOfScoConnection();
  if (uVar4 < 3) {
    iVar5 = returnReserveScoIndexToThisAddress
                      (param_1,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc));
    if (iVar5 != 0) {
      uVar1 = *(undefined1 *)(iVar7 + 0x10);
      uVar2 = **(undefined2 **)(iVar5 + 0xc);
      uVar8 = *(undefined4 *)(*(undefined2 **)(iVar5 + 0xc) + 4);
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar6 = 0x48;
      puVar6[5] = 3;
      *(undefined1 *)(puVar6 + 4) = uVar1;
      puVar6[1] = uVar2;
      *(undefined4 *)(puVar6 + 2) = uVar8;
      CsrPmemFree(*param_1);
      iVar7 = __stack_chk_guard;
      *param_1 = (int)puVar6;
      if (iVar3 == iVar7) {
        CsrBtCmDmProvider(param_1);
        return;
      }
      goto LAB_001a2ae4;
    }
    dm_sync_connect_rsp((undefined4 *)(iVar7 + 8),0xf,0,0,0,0,0,0);
  }
  else {
    dm_sync_connect_rsp(iVar7 + 8,0xd,0,0,0,0,0,0);
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_001a2ae4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
