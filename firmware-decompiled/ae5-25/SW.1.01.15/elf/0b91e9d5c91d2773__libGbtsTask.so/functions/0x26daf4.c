// 功能：实现 CH_ConnectInd：初始化、分配或创建对象并建立所需关联；调用 CID_AclReady、dm_acl_is_ble、dm_amp_reserve_credit、CH_DataSendQueued、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CH_ConnectInd
// 地址：0x26daf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_ConnectInd(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;

  iVar3 = __stack_chk_guard;
  piVar10 = (int *)(param_1 + 0x58);
  if (param_2 == 0) {
    for (piVar8 = *(int **)(param_1 + 0x58); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      CID_AclReady(piVar8);
    }
    uVar9 = 0;
    iVar6 = dm_acl_is_ble(param_1);
    dm_amp_reserve_credit(param_1 + 0x8c,iVar6 != 0);
    do {
      uVar7 = uVar9 & 0xff;
      uVar9 = uVar9 + 1;
      CH_DataSendQueued(piVar10,param_1 + 0x8c,uVar7,0);
    } while (uVar9 != 3);
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  piVar8 = piVar10;
  piVar4 = (int *)*piVar10;
  while (piVar2 = piVar4, piVar2 != (int *)0x0) {
    CID_AclCloseInd(piVar2,param_2);
    piVar4 = (int *)*piVar8;
    if ((int *)*piVar8 == piVar2) {
      piVar8 = piVar2;
      piVar4 = (int *)*piVar2;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x8f);
  *(undefined1 *)(param_1 + 0x8f) = 0;
  sVar5 = CH_FlushChcb(piVar10,0x80c);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar5 + (ushort)bVar1);
  }
  return;
}
