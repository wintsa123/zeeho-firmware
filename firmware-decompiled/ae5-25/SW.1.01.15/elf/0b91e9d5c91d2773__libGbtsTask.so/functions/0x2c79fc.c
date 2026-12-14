// 功能：实现 ancs_gattGetGattDb：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst、gattGetDbCount、ap_send_le_service_db、ap_send_le_charac_db、ap_send_le_descriptor_db，根据条件分支处理，包含循环遍历。
// 名称：ancs_gattGetGattDb
// 地址：0x2c79fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattGetGattDb(void)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = 0;
  iVar7 = 0;
  piVar3 = (int *)CsrCmnListElementGetFirst(ancs_gattDataInst + 0x44);
  uVar2 = gattGetDbCount(*(undefined4 *)(ancs_gattDataInst + 0x38));
  ap_send_le_service_db(*(undefined4 *)(ancs_gattDataInst + 0x38),0xff,0,0,0,0,uVar2);
  for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar7 = iVar7 + 1;
    ap_send_le_service_db
              (*(undefined4 *)(ancs_gattDataInst + 0x38),iVar7,0,(int)piVar3 + 0xb,
               *(undefined1 *)((int)piVar3 + 10),*(undefined2 *)(piVar3 + 7),
               *(undefined2 *)((int)piVar3 + 0x1e));
    for (piVar4 = (int *)CsrCmnListElementGetFirst(piVar3 + 8); piVar4 != (int *)0x0;
        piVar4 = (int *)*piVar4) {
      iVar6 = iVar6 + 1;
      ap_send_le_charac_db
                (*(undefined4 *)(ancs_gattDataInst + 0x38),iVar6,3,*(undefined2 *)(piVar4 + 2),
                 *(undefined1 *)((int)piVar4 + 10),piVar4 + 3,*(undefined1 *)((int)piVar4 + 0xb),
                 *(undefined2 *)(piVar4 + 7));
      for (piVar5 = (int *)CsrCmnListElementGetFirst(piVar4 + 9); piVar5 != (int *)0x0;
          piVar5 = (int *)*piVar5) {
        iVar6 = iVar6 + 1;
        ap_send_le_descriptor_db
                  (*(undefined4 *)(ancs_gattDataInst + 0x38),iVar6,4,
                   *(undefined2 *)((int)piVar5 + 0x1a),(int)piVar5 + 9,*(undefined1 *)(piVar5 + 2));
      }
    }
  }
  ap_send_le_service_db(*(undefined4 *)(ancs_gattDataInst + 0x38),0,0,0,0,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
