// 功能：实现 dm_ble_advertising_set_parameters_req：设置、写入或发送数据；调用 CsrMemDup、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "%s min:0x%x max:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_ble_advertising_set_parameters_req
// 地址：0x2618b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_advertising_set_parameters_req(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrMemDup(param_1,0x18);
  if (*(char *)(puVar3 + 4) == '\x01') {
    puVar3[2] = 0xa0;
    puVar3[3] = 0xd2;
  }
  else if (*(char *)(puVar3 + 4) != '\x04') {
    iVar4 = ap_is_log_enable();
    goto joined_r0x002618e6;
  }
  *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)(dm_ble_advertising._4_4_ + 0x11);
  iVar4 = ap_is_log_enable();
joined_r0x002618e6:
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    iVar4 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s min:0x%x max:0x%x",
                        "dm_ble_advertising_set_parameters_req",puVar3[2],puVar3[3]);
    iVar4 = ap_is_log_enable();
  }
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"hci send le adv param");
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
  uVar1 = puVar3[2];
  dm_ble_advertising._0_4_ = puVar5;
  puVar5[1] = puVar3[3];
  *puVar5 = uVar1;
  *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar3 + 4);
  *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)((int)puVar3 + 9);
  *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(puVar3 + 5);
  uVar6 = *(undefined4 *)(puVar3 + 8);
  *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar3 + 6);
  *(undefined4 *)(puVar5 + 6) = uVar6;
  *(undefined1 *)(puVar5 + 8) = *(undefined1 *)(puVar3 + 10);
  *(undefined1 *)((int)puVar5 + 0x11) = *(undefined1 *)((int)puVar3 + 0x15);
  *(undefined1 *)(puVar3 + 1) = 1;
  iVar4 = __stack_chk_guard;
  *puVar3 = 0x2006;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar3);
  return;
}
