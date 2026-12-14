// 功能：实现 CsrBtPacConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute、CsrBtUtilSdrInsertLocalServerChannel、CsrMemDup、is_pts_test，使用字符串 "BD_ADDR_CFM_TDes"，并访问全局量 DAT_001e8480，根据条件分支处理。
// 名称：CsrBtPacConnectReqHandler
// 地址：0x151ecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacConnectReqHandler(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [3];
  char *pcStack_34;
  undefined4 uStack_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_48 = 0;
  local_40[1] = 0xf0356179;
  local_40[2] = 0xd811c5f0;
  pcStack_34 = "BD_ADDR_CFM_TDes";
  uStack_30 = 0x669a0c20;
  uVar4 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x112f,local_40);
  CsrBtUtilSdrCreateAndInsertAttribute(uVar4,local_40[0] & 0xffff,0x314,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(uVar4,local_40[0] & 0xffff,0x317,0,0);
  CsrBtUtilSdrInsertLocalServerChannel(uVar4,local_40[0] & 0xffff,0xff);
  CsrBtUtilSdrCreateAndInsertAttribute(uVar4,local_40[0] & 0xffff,0x200,0,0);
  local_44 = uVar4;
  local_40[0] = CsrMemDup(local_40 + 1,0x10);
  uVar4 = *(undefined4 *)(param_1 + 2);
  uVar1 = param_1[4];
  *param_1 = *(undefined2 *)(param_2 + 2);
  uVar3 = *(undefined2 *)(param_2 + 4);
  uVar2 = *(undefined2 *)(param_2 + 0x10);
  iVar5 = is_pts_test();
  ObexUtilConnectRequestEx
            (uVar4,&local_44,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),uVar1,uVar3
             ,0,local_40,0x10,0,0,&DAT_001e8480,&local_48,0,0,0,0,0,&DAT_0015167d,0x15163d,0x1515fd,
             &DAT_00151b25,uVar2,iVar5 == 1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
