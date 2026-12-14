// 功能：内部函数：作为内部辅助例程执行数据处理；调用 att_conn_find、att_pkt_create、write_uint16、att_pkt_send、__stack_chk_fail，操作全局量 LAB_0027c770、LAB_0027c822，根据条件分支处理，包含循环遍历。
// 名称：FUN_0027c72c
// 地址：0x27c72c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027c72c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 ushort param_5,ushort param_6,uint *param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  uVar6 = (uint)param_5;
  uVar4 = 0xff7b;
  iVar3 = att_conn_find(param_1,param_3);
  if (iVar3 == 0) goto LAB_0027c770;
  uVar4 = *(ushort *)(iVar3 + 0x10) & 0x1f;
  if ((*(ushort *)(iVar3 + 0x10) & 0x1f) != 0) {
    uVar4 = 0xff75;
    goto LAB_0027c770;
  }
  if (uVar6 < param_4 || param_4 == 0) {
    uVar4 = 1;
    goto LAB_0027c770;
  }
  if (param_6 < 2) {
    att_pkt_create(iVar3,param_2);
    write_uint16(iVar3 + 0x30,param_4);
    write_uint16(iVar3 + 0x30,uVar6);
    if (param_6 == 1) {
LAB_0027c822:
      write_uint16(iVar3 + 0x30,(short)*param_7);
    }
  }
  else {
    if (param_6 != 2) {
      uVar4 = 0xff78;
      goto LAB_0027c770;
    }
    if (((((*param_7 & 0xffff0000) == 0) && (param_7[1] == 0x1000)) && (param_7[2] == 0x80000080))
       && (param_7[3] == 0x5f9b34fb)) {
      att_pkt_create(iVar3,param_2);
      write_uint16(iVar3 + 0x30,param_4);
      write_uint16(iVar3 + 0x30,uVar6);
      goto LAB_0027c822;
    }
    iVar7 = iVar3 + 0x30;
    att_pkt_create(iVar3,param_2);
    write_uint16(iVar7,param_4);
    write_uint16(iVar7,uVar6);
    puVar5 = param_7 + 4;
    do {
      puVar1 = puVar5 + -1;
      write_uint16(iVar7,*puVar1 & 0xffff);
      write_uint16(iVar7,*(undefined2 *)((int)puVar5 + -2));
      puVar5 = puVar1;
    } while (puVar1 != param_7);
  }
  att_pkt_send(iVar3);
LAB_0027c770:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
