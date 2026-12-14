// 功能：实现 gattGetGattDb_By_Gattid：查询、读取或获取所需数据；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetFirst，使用字符串 "gattGetGattDb_By_Gattid gatt not found inst g…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattGetGattDb_By_Gattid
// 地址：0x2cae00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattGetGattDb_By_Gattid(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;

  iVar1 = __stack_chk_guard;
  iVar3 = get_gatt_by_gattId();
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"gattGetGattDb_By_Gattid gatt not found inst gattid");
    }
    uVar8 = 0;
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"gattGetGattDb_By_Gattid:%d",param_1);
    }
    iVar4 = 0;
    iVar9 = 0;
    iVar3 = *(int *)(gattDataInst + iVar3 * 4);
    piVar5 = (int *)CsrCmnListElementGetFirst(iVar3 + 0x44);
    uVar2 = gattGetDbCount(*(undefined4 *)(iVar3 + 0x18));
    ap_send_le_service_db(*(undefined4 *)(iVar3 + 0x38),0xff,0,0,0,0,uVar2);
    for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      iVar9 = iVar9 + 1;
      ap_send_le_service_db
                (*(undefined4 *)(iVar3 + 0x18),iVar9,0,(int)piVar5 + 0xb,
                 *(undefined1 *)((int)piVar5 + 10),*(undefined2 *)(piVar5 + 7),
                 *(undefined2 *)((int)piVar5 + 0x1e));
      for (piVar6 = (int *)CsrCmnListElementGetFirst(piVar5 + 8); piVar6 != (int *)0x0;
          piVar6 = (int *)*piVar6) {
        iVar4 = iVar4 + 1;
        ap_send_le_charac_db
                  (*(undefined4 *)(iVar3 + 0x18),iVar4,3,*(undefined2 *)(piVar6 + 2),
                   *(undefined1 *)((int)piVar6 + 10),piVar6 + 3,*(undefined1 *)((int)piVar6 + 0xb),
                   *(undefined2 *)(piVar6 + 7));
        for (piVar7 = (int *)CsrCmnListElementGetFirst(piVar6 + 9); piVar7 != (int *)0x0;
            piVar7 = (int *)*piVar7) {
          iVar4 = iVar4 + 1;
          ap_send_le_descriptor_db
                    (*(undefined4 *)(iVar3 + 0x18),iVar4,4,*(undefined2 *)((int)piVar7 + 0x1a),
                     (int)piVar7 + 9,*(undefined1 *)(piVar7 + 2));
        }
      }
    }
    ap_send_le_service_db(*(undefined4 *)(iVar3 + 0x18),0,5,0,0,0,0);
    uVar8 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
